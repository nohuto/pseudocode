/*
 * XREFs of NtfsAddNameToParent @ 0x1C00E1584
 * Callers:
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfCheckName @ 0x1C0028F40 (TxfCheckName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsAddIndexEntry @ 0x1C00E0560 (NtfsAddIndexEntry.c)
 *     TxfCheckNamePair @ 0x1C011095C (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0114930 (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0192C3C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
        __int64 *a12)
{
  char v16; // r15
  _BYTE *v17; // rbx
  unsigned int v18; // eax
  unsigned int *v19; // rbx
  int v20; // r9d
  __int64 v21; // r8
  LARGE_INTEGER *v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  __int64 v26; // rcx
  size_t v27; // [rsp+28h] [rbp-D0h]
  size_t v28; // [rsp+40h] [rbp-B8h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-88h] BYREF
  PVOID v30[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v30, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
LABEL_17:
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
    goto LABEL_14;
  }
  if ( a5 || !v16 )
  {
    *v17 |= 2u;
    goto LABEL_7;
  }
LABEL_14:
  if ( *v17 == 2 )
  {
    v25 = TxfCheckNamePair(a1, a2, (int)a11 + 16, (unsigned int)&DestinationString, 0);
    if ( v25 && (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, a2, a3, (__int64)a6) )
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
        goto LABEL_17;
    }
  }
LABEL_9:
  *(_BYTE *)(a7 + 65) = *v17;
  if ( !*a6 && *(_BYTE *)(a7 + 64) > 0x64u )
  {
    v19 = (unsigned int *)(a3 + 8);
    LODWORD(v28) = 0;
    if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 16, 0LL, 0LL, 0, 0LL, v28, (__int64)v30) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 219227, v20, a3 + 8, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E0003585BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 219227LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 219227LL);
    }
    if ( v30[6] )
      v21 = *((unsigned int *)v30[4] + 4);
    else
      v21 = *v19;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      (LARGE_INTEGER)(v21 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL)),
      *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL),
      &v30[2]);
    v22 = (LARGE_INTEGER *)v30[1];
    if ( v30[6] )
      v23 = *((unsigned int *)v30[4] + 4);
    else
      v23 = *v19;
    v22[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
               v30[2],
               2,
               (__int64 *)v30[1],
               *((_DWORD *)v30[1] + 6),
               0,
               0LL,
               0,
               v23 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
               0,
               0,
               *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
    *a6 = 1;
    NtfsCleanupAttributeContext(v24, v30);
    memset(v30, 0, 0x58uLL);
  }
  LODWORD(v27) = 2 * *(unsigned __int8 *)(a7 + 64) + 66;
  NtfsCreateAttributeWithValue(a1, a3, 0x30u, 0LL, (char *)a7, v27, 0, a7, *a6, v30);
  NtfsAddIndexEntry(a1, a2, a7, 2 * (unsigned int)*(unsigned __int8 *)(a7 + 64) + 66, a3 + 8, a12, a10);
  NtfsCleanupAttributeContext(v26, v30);
}
