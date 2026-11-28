/*
 * XREFs of NtfsAddNameToParent @ 0x1C00EF478
 * Callers:
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     TxfCheckName @ 0x1C002BA04 (TxfCheckName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     TxfCheckNamePair @ 0x1C013FC64 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0140484 (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01A762C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsAddNameToParent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        _BYTE *a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  char v16; // r15
  _BYTE *v17; // rbx
  unsigned int v18; // eax
  unsigned int *v19; // rbx
  int v20; // r9d
  __int64 v21; // r8
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v26; // [rsp+30h] [rbp-C8h]
  int v27; // [rsp+40h] [rbp-B8h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-88h] BYREF
  __int64 v29[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v29, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
LABEL_6:
    *v17 = 0;
    goto LABEL_7;
  }
  DestinationString.MaximumLength = 2 * *(unsigned __int8 *)(a7 + 64);
  DestinationString.Length = DestinationString.MaximumLength;
  DestinationString.Buffer = (PWCH)(a7 + 66);
  if ( v16 && a5 )
  {
    v17 = a9;
  }
  else
  {
    v17 = a9;
    *a9 = 1;
  }
  if ( !(unsigned __int8)NtfsIsFatNameValid(*(_QWORD *)(a3 + 88), &DestinationString) )
  {
LABEL_13:
    if ( !v16 )
      goto LABEL_14;
    goto LABEL_23;
  }
  if ( a5 || !v16 )
  {
    *v17 |= 2u;
    goto LABEL_13;
  }
LABEL_23:
  if ( *v17 == 2 )
  {
    if ( (unsigned __int8)TxfCheckNamePair(a1, a2, (int)a11 + 16, (unsigned int)&DestinationString, 0) )
    {
      if ( (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, a2, (__int64)a6) )
      {
        a12 = 0LL;
        RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
      }
      else
      {
        *v17 |= 1u;
      }
    }
    else
    {
      *v17 |= 1u;
    }
  }
LABEL_14:
  if ( *(_QWORD *)(a2 + 512) )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v18 = TxfCheckName(a1, a2, (__int64)&DestinationString, a8);
      if ( *v17 == 1 && v18 <= 1 )
        goto LABEL_6;
    }
  }
LABEL_7:
  *(_BYTE *)(a7 + 65) = *v17;
  if ( !*a6 && *(_BYTE *)(a7 + 64) > 0x64u )
  {
    v19 = (unsigned int *)(a3 + 8);
    if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219846, v20, a3 + 8, a3, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E00035AC6LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219846LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 219846LL);
    }
    if ( v29[6] )
      v21 = *(unsigned int *)(v29[4] + 16);
    else
      v21 = *v19;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      v21 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(a3 + 88) + 352LL),
      &v29[2]);
    v22 = v29[1];
    if ( v29[6] )
      v23 = *(unsigned int *)(v29[4] + 16);
    else
      v23 = *v19;
    *(_QWORD *)(v22 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                             v29[2],
                             2,
                             v29[1],
                             *(_DWORD *)(v29[1] + 24),
                             0,
                             0LL,
                             0,
                             v23 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
                             0,
                             0,
                             *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
    *a6 = 1;
    NtfsCleanupAttributeContext(v24, v29);
    memset(v29, 0, 0x58uLL);
  }
  LOBYTE(v27) = *a6;
  LOWORD(v26) = 0;
  NtfsCreateAttributeWithValue(a1, a3, 48LL, 0LL, a7, 2 * *(unsigned __int8 *)(a7 + 64) + 66, v26, a7, v27, v29);
  NtfsAddIndexEntry(a1, a2, a7, a3 + 8, a12, a10);
  if ( v29[2] )
  {
    CcUnpinData((PVOID)v29[2]);
    v29[2] = 0LL;
  }
  if ( v29[5] )
  {
    CcUnpinData((PVOID)v29[5]);
    v29[5] = 0LL;
  }
  if ( v29[9] )
    CcUnpinData((PVOID)v29[9]);
}
