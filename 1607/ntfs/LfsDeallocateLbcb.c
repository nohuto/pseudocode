/*
 * XREFs of LfsDeallocateLbcb @ 0x1C00FBC5C
 * Callers:
 *     LfsFlushLfcb @ 0x1C0017DDC (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C00195E8 (LfsFlushLfcbPriv.c)
 *     LfsWrite @ 0x1C00EE510 (LfsWrite.c)
 *     LfsWriteLfsRestart @ 0x1C00FBD18 (LfsWriteLfsRestart.c)
 *     LfsWriteRestartArea @ 0x1C00FC424 (LfsWriteRestartArea.c)
 *     LfsDeallocateLfcb @ 0x1C00FD54C (LfsDeallocateLfcb.c)
 *     LfsCloseLogFile @ 0x1C0203348 (LfsCloseLogFile.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C00FBCD4 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx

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
