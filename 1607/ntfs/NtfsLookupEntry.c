/*
 * XREFs of NtfsLookupEntry @ 0x1C00F2FE8
 * Callers:
 *     TxfShortNameConflict @ 0x1C004EC74 (TxfShortNameConflict.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011FC88 (NtfsInitializeExtendDirectory.c)
 *     NtfsRenameToPrivateDir @ 0x1C017EA94 (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsFindIndexEntry @ 0x1C00B3DD0 (NtfsFindIndexEntry.c)
 */

char __fastcall NtfsLookupEntry(
        __int64 a1,
        __int64 a2,
        char a3,
        unsigned __int16 *a4,
        PVOID *a5,
        _WORD *a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10)
{
  unsigned int v12; // esi
  unsigned int v15; // edi
  char IndexEntry; // di
  const void *v17; // rdx
  void *v18; // rcx

  v12 = *a4 + 66;
  if ( v12 > (unsigned __int16)*a6 )
  {
    v15 = 0xFFFF;
    if ( v12 > 0xFFFF )
      return 0;
    if ( *a5 )
    {
      ExFreePoolWithTag(*a5, 0);
      *a5 = 0LL;
    }
    if ( 2 * v12 < 0xFFFF )
      v15 = 2 * v12;
    *a5 = ExAllocatePoolWithTag((POOL_TYPE)17, v15, 0x4146744Eu);
    *a6 = v15;
  }
  *(_QWORD *)*a5 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
  *((_BYTE *)*a5 + 64) = *a4 >> 1;
  *((_BYTE *)*a5 + 65) = 0;
  memmove((char *)*a5 + 66, *((const void **)a4 + 1), *a4);
  IndexEntry = NtfsFindIndexEntry(a1, a2, (int)*a5, a3, a7, a9, a8, a10);
  if ( a3 )
  {
    v17 = (const void *)*((_QWORD *)a4 + 1);
    v18 = (char *)*a5 + 66;
    if ( v18 != v17 )
      memmove(v18, v17, *a4);
  }
  return IndexEntry;
}
