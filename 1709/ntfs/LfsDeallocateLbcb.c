/*
 * XREFs of LfsDeallocateLbcb @ 0x1C00AF5C4
 * Callers:
 *     LfsFlushLfcbPriv @ 0x1C0005B2C (LfsFlushLfcbPriv.c)
 *     LfsFlushLfcb @ 0x1C0006590 (LfsFlushLfcb.c)
 *     LfsWrite @ 0x1C0103040 (LfsWrite.c)
 *     LfsCloseLogFile @ 0x1C012A5C4 (LfsCloseLogFile.c)
 *     LfsDeallocateLfcb @ 0x1C012A964 (LfsDeallocateLfcb.c)
 *     LfsWriteRestartArea @ 0x1C012B1C0 (LfsWriteRestartArea.c)
 *     LfsWriteLfsRestart @ 0x1C012BD68 (LfsWriteLfsRestart.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C00AE3B4 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  void *v7; // rdx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 )
  {
    v7 = (void *)a2[9];
    if ( v7 )
      LfsDeallocateRestartArea(a1, v7);
  }
  v4 = (void *)a2[10];
  if ( v4 )
    CcUnpinData(v4);
  if ( *(_DWORD *)(a1 + 432) >= 0x19u )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 440);
    v6 = *(_QWORD *)(a1 + 440);
    if ( *(_QWORD *)(v6 + 8) != a1 + 440 )
      __fastfail(3u);
    *a2 = v6;
    a2[1] = v5;
    *(_QWORD *)(v6 + 8) = a2;
    *v5 = a2;
    ++*(_DWORD *)(a1 + 432);
  }
}
