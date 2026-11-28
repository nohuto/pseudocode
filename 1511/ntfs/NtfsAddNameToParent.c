/*
 * XREFs of NtfsAddNameToParent @ 0x1C00BAB0C
 * Callers:
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfCheckName @ 0x1C0027878 (TxfCheckName.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     TxfCheckNamePair @ 0x1C0101F50 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0102694 (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C017E0A4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsAddNameToParent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        char *a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9,
        __int64 a10,
        _WORD *a11,
        _QWORD *a12)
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
  char v25; // al
  __int64 v26; // rcx
  size_t v27; // [rsp+28h] [rbp-D0h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-88h] BYREF
  __int64 v29[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v29, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
LABEL_13:
    *v17 = 0;
    goto LABEL_9;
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
LABEL_7:
    if ( !v16 )
      goto LABEL_8;
    goto LABEL_19;
  }
  if ( a5 || !v16 )
  {
    *v17 |= 2u;
    goto LABEL_7;
  }
LABEL_19:
  if ( *v17 == 2 )
  {
    v25 = TxfCheckNamePair(a1, a2, (int)a11 + 16, (unsigned int)&DestinationString, 0);
    if ( v25 && (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, (__int64)a6) )
    {
      a12 = 0LL;
      RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
    }
    else
    {
      *v17 |= 1u;
    }
  }
LABEL_8:
  if ( *(_QWORD *)(a2 + 512) )
  {
    if ( *(_QWORD *)(a1 + 360) )
    {
      v18 = TxfCheckName(a1, a2, &DestinationString.Length, a8);
      if ( *v17 == 1 && v18 <= 1 )
        goto LABEL_13;
    }
  }
LABEL_9:
  *(_BYTE *)(a7 + 65) = *v17;
  if ( !*a6 && *(_BYTE *)(a7 + 64) > 0x64u )
  {
    v19 = (unsigned int *)(a3 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v29) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 218726, v20, a3 + 8, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E00035666LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 218726);
      NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 218726LL);
    }
    if ( v29[6] )
      v21 = *(unsigned int *)(v29[4] + 16);
    else
      v21 = *v19;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      (LARGE_INTEGER)(v21 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL)),
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL),
      (PVOID *)&v29[2]);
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
                             v23 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 476LL),
                             0,
                             0,
                             *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL));
    *a6 = 1;
    NtfsCleanupAttributeContext(v24, v29);
    memset(v29, 0, 0x58uLL);
  }
  LODWORD(v27) = 2 * *(unsigned __int8 *)(a7 + 64) + 66;
  NtfsCreateAttributeWithValue(a1, a3, 48, 0LL, (char *)a7, v27, 0, a7, *a6, v29);
  NtfsAddIndexEntry(a1, a2, a7, 2 * (unsigned int)*(unsigned __int8 *)(a7 + 64) + 66, a3 + 8, a12, a10);
  NtfsCleanupAttributeContext(v26, v29);
}
