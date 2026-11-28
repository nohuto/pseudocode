/*
 * XREFs of ?_CleanupWaitWorkerWindow@CWakeFlow@@AEAAXXZ @ 0x18048B3B4
 * Callers:
 *     ?StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x18048AFB0 (-StartFlow@CWakeFlow@@UEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048B8E0 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWakeFlow::_CleanupWaitWorkerWindow(CWakeFlow *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 4);
  if ( v2 )
  {
    KillTimer(v2, 1uLL);
    DestroyWindow(*((HWND *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
