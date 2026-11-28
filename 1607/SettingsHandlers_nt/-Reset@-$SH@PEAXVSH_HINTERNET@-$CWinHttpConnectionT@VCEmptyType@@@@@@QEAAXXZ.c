/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802CBA94
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802C9FC8 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x1802CA65C (-Close@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ.c)
 *     ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x1802CB12C (-Init@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802CB7E8 (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z @ 0x1802CB8E0 (-OpenRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = WinHttpCloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
