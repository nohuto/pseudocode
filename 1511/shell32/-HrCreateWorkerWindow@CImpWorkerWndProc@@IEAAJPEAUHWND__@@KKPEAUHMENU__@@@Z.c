/*
 * XREFs of ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x180126C18
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180127610 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x180417BD0 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048B8E0 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImpWorkerWndProc::HrCreateWorkerWindow(CImpWorkerWndProc *this, HWND a2)
{
  __int64 v3; // rax

  v3 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 1) = v3;
  return v3 == 0 ? 0x8007000E : 0;
}
