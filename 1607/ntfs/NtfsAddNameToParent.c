/*
 * XREFs of NtfsAddNameToParent @ 0x1C00DFE40
 * Callers:
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     TxfCheckName @ 0x1C0045824 (TxfCheckName.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     TxfCheckNamePair @ 0x1C010D3B8 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C01118E4 (NtfsIsFatNameValid.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0173CE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsAddNameToParent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        _BYTE *a6,
        WCHAR *a7,
        __int64 a8,
        unsigned __int8 *a9,
        __int64 a10,
        _WORD *a11,
        __int64 a12)
{
  char v16; // r15
  unsigned __int8 *v17; // rbx
  unsigned int *v18; // rbx
  int v19; // r9d
  __int64 v20; // r8
  __int64 v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rcx
  char v24; // al
  unsigned int v25; // eax
  __int64 v26; // rcx
  SIZE_T v27; // [rsp+28h] [rbp-D0h]
  size_t v28; // [rsp+40h] [rbp-B8h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-88h] BYREF
  __int64 v30[12]; // [rsp+80h] [rbp-78h] BYREF

  memset(v30, 0, 0x58uLL);
  if ( !a11 || !a11[8] || (v16 = 1, !*a11) )
    v16 = 0;
  if ( !a4 )
  {
    v17 = a9;
LABEL_13:
    *v17 = 0;
    goto LABEL_9;
  }
  DestinationString.MaximumLength = 2 * *((unsigned __int8 *)a7 + 64);
  DestinationString.Length = DestinationString.MaximumLength;
  DestinationString.Buffer = a7 + 33;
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
    goto LABEL_16;
  }
  if ( a5 || !v16 )
  {
    *v17 |= 2u;
    goto LABEL_7;
  }
LABEL_16:
  if ( *v17 == 2 )
  {
    v24 = TxfCheckNamePair(a1, a2, (int)a11 + 16, (unsigned int)&DestinationString, 0);
    if ( v24 && (unsigned __int8)NtfsAddTunneledNtfsOnlyName(a1, a2, a3, (__int64)a6) )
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
      v25 = TxfCheckName(a1, a2, &DestinationString.Length, a8);
      if ( *v17 == 1 && v25 <= 1 )
        goto LABEL_13;
    }
  }
LABEL_9:
  *((_BYTE *)a7 + 65) = *v17;
  if ( !*a6 && *((_BYTE *)a7 + 64) > 0x64u )
  {
    v18 = (unsigned int *)(a3 + 8);
    LODWORD(v28) = 0;
    if ( !NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 0x10u, 0LL, 0LL, 0, 0LL, v28, (__int64)v30) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 219266, v19, a3 + 8, a3);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5E00035882LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 219266LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 219266LL);
    }
    if ( v30[6] )
      v20 = *(unsigned int *)(v30[4] + 16);
    else
      v20 = *v18;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
      v20 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(a3 + 88) + 352LL),
      &v30[2]);
    v21 = v30[1];
    if ( v30[6] )
      v22 = *(unsigned int *)(v30[4] + 16);
    else
      v22 = *v18;
    *(_QWORD *)(v21 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a3 + 88) + 48LL),
                             v30[2],
                             2,
                             v30[1],
                             *(_DWORD *)(v30[1] + 24),
                             0,
                             0LL,
                             0,
                             v22 << *(_BYTE *)(*(_QWORD *)(a3 + 88) + 484LL),
                             0,
                             0,
                             *(_DWORD *)(*(_QWORD *)(a3 + 88) + 352LL));
    *a6 = 1;
    NtfsCleanupAttributeContext(v23, v30);
    memset(v30, 0, 0x58uLL);
  }
  LOBYTE(v28) = *a6;
  LODWORD(v27) = 2 * *((unsigned __int8 *)a7 + 64) + 66;
  NtfsCreateAttributeWithValue(a1, a3, 48, 0LL, a7, v27, 0, (__int64)a7, v28, v30);
  NtfsAddIndexEntry(a1, a2, (int)a7, a3 + 8, a12, a10);
  NtfsCleanupAttributeContext(v26, v30);
}
