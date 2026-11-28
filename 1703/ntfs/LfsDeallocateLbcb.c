/*
 * XREFs of LfsDeallocateLbcb @ 0x1C00AEE98
 * Callers:
 *     LfsFlushLfcbPriv @ 0x1C00032B0 (LfsFlushLfcbPriv.c)
 *     LfsFlushLfcb @ 0x1C0006070 (LfsFlushLfcb.c)
 *     LfsDeallocateLfcb @ 0x1C00A8840 (LfsDeallocateLfcb.c)
 *     LfsWrite @ 0x1C00D0160 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C010E6D8 (LfsWriteRestartArea.c)
 *     LfsWriteLfsRestart @ 0x1C010F208 (LfsWriteLfsRestart.c)
 *     LfsCloseLogFile @ 0x1C020E4E0 (LfsCloseLogFile.c)
 * Callees:
 *     LfsDeallocateRestartArea @ 0x1C0115720 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLbcb(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rcx

  if ( (*((_DWORD *)a2 + 27) & 0x20) != 0 && a2[9] )
    LfsDeallocateRestartArea(a1);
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
