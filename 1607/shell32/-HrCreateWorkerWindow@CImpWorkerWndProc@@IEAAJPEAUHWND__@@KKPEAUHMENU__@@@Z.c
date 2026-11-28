/*
 * XREFs of ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18009322C
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180065950 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x180433230 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180484E28 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ @ 0x18041083C (-OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ.c)
 */

__int64 __fastcall CImpWorkerWndProc::HrCreateWorkerWindow(CImpWorkerWndProc *this, HWND a2)
{
  __int64 v3; // rax

  if ( !*((_QWORD *)this + 1) )
  {
    if ( *((_BYTE *)this + 16) )
    {
      if ( *((_QWORD *)this + 4) )
      {
        if ( *((_QWORD *)this + 3) )
        {
          v3 = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
          *((_QWORD *)this + 1) = v3;
          if ( v3 )
            CImpWorkerWndProc::OnWindowCreated(this);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 1) = SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
    }
  }
  return *((_QWORD *)this + 1) == 0LL ? 0x8007000E : 0;
}
