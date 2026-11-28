/*
 * XREFs of LfsDeallocateLbcb @ 0x1C00FCB20
 * Callers:
 *     LfsFlushLfcb @ 0x1C001899C (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0019C6C (LfsFlushLfcbPriv.c)
 *     LfsWriteRestartArea @ 0x1C009F828 (LfsWriteRestartArea.c)
 *     LfsWriteLfsRestart @ 0x1C00A03D0 (LfsWriteLfsRestart.c)
 *     LfsWrite @ 0x1C00D63E0 (LfsWrite.c)
 *     LfsCloseLogFile @ 0x1C013F714 (LfsCloseLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C013FAB8 (LfsDeallocateLfcb.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C00FCB98 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  __int64 v5; // rcx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 && a2[9] )
    LfsDeallocateRestartArea();
  v4 = (void *)a2[10];
  if ( v4 )
    CcUnpinData(v4);
  if ( *(_DWORD *)(a1 + 432) >= 0x19u )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 440);
    *a2 = v5;
    a2[1] = a1 + 440;
    if ( *(_QWORD *)(v5 + 8) != a1 + 440 )
      __fastfail(3u);
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(a1 + 440) = a2;
    ++*(_DWORD *)(a1 + 432);
  }
}
