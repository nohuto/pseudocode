/*
 * XREFs of ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003F4A0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003FB20 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x180059540 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x180059C50 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x1800A1D30 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802E0C70 (-InputHostShowing@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x1802E0CC4 (-IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x1802E0D14 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K0@Z @ 0x1802E0FF8 (-_EnsureCapacity@-$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V-$CT.c)
 *     ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1802E10CC (-_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z.c)
 *     ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x1802E10FC (-_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z.c)
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x1802E11F0 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
char __fastcall CKeyboardOcclusionMitigation::_MitigateWindow(CKeyboardOcclusionMitigation *this, HWND__ *hwnd)
{
  const _GUID *v4; // rdx
  char v5; // bl
  char v6; // al
  char v7; // al
  int v8; // esi
  bool v10; // zf
  UINT uFlags; // r15d
  int top; // ecx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  int v16; // r10d
  unsigned __int64 v17; // r8
  int v18; // edx
  unsigned __int64 celem; // rdx
  CKeyboardOcclusionMitigation::DisplacedWindow *v20; // rdx
  tagRECT spAppFrameEventHandler; // [rsp+40h] [rbp-49h] OVERLAPPED BYREF
  CRPCTimeout rpcTimeout; // [rsp+50h] [rbp-39h] BYREF
  CKeyboardOcclusionMitigation::DisplacedWindow displacedWindow; // [rsp+68h] [rbp-21h] BYREF
  tagRECT rcRender; // [rsp+98h] [rbp+Fh] BYREF
  tagRECT rcWindowCheck; // [rsp+A8h] [rbp+1Fh] BYREF

  memset_0(&displacedWindow, 0, sizeof(displacedWindow));
  v5 = 0;
  if ( !this->_keyboardState._hmon
    || CKeyboardOcclusionMitigation::_FindDisplacedWindow(this, hwnd) != -1LL
    || (v10 = !GetWindowRect(hwnd, &displacedWindow.rcPrev), v6 = 1, v10) )
  {
    v6 = 0;
  }
  *(_QWORD *)&rcRender.left = 0LL;
  *(_QWORD *)&rcRender.right = 0LL;
  if ( !v6
    || DwmGetWindowAttribute(hwnd, 9u, &rcRender, 0x10u) < 0
    || !GetWindowRect(hwnd, &rcWindowCheck)
    || !EqualRect(&displacedWindow.rcPrev, &rcWindowCheck)
    || !CKeyboardOcclusionMitigation::KeyboardState::NeedsToAvoidKeyboard(&this->_keyboardState, &rcRender)
    || (displacedWindow.dwPrevStyle = GetWindowLongW(hwnd, -16), (displacedWindow.dwPrevStyle & 0x70C00000) != 0x10C00000)
    || (v10 = GetPropW(hwnd, L"Shell_Dialog_Window_Prop") == 0LL, v7 = 1, !v10) )
  {
    v7 = 0;
  }
  v8 = rcRender.bottom - rcRender.top;
  if ( v7
    && ((double)(this->_keyboardState._rc.top - rcRender.top) / (double)v8 <= 0.4
     || IsWindowServiceSupportedWithDelegationToAppWindow(hwnd, v4) < 0) )
  {
    CKeyboardOcclusionMitigation::_PruneDestroyedWindows(this);
    uFlags = 16404;
    top = this->_keyboardState._rc.top;
    v13 = this->_keyboardState._rcWork.top;
    v14 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)displacedWindow.rcPrev, 12));
    displacedWindow.rcNew = displacedWindow.rcPrev;
    displacedWindow.hwnd = hwnd;
    v15 = rcRender.bottom - v14;
    v16 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)displacedWindow.rcPrev, 4));
    v17 = (unsigned int)(v14 - v16);
    if ( v8 > top - v13 )
    {
      v18 = v16 + v13 - rcRender.top;
      displacedWindow.rcNew.top = v18;
      if ( (displacedWindow.dwPrevStyle & 0x40000) != 0 )
      {
        displacedWindow.rcNew.bottom = top - v15;
LABEL_25:
        celem = this->_displacedWindows._celem;
        if ( celem != this->_displacedWindows._celemCapacity
          || CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::_EnsureCapacity(
               &this->_displacedWindows,
               celem + 1,
               v17) >= 0 )
        {
          v20 = &this->_displacedWindows._parray[this->_displacedWindows._celem++];
          if ( v20 )
            *v20 = displacedWindow;
          if ( (unsigned int)IsShellFrameWindow(hwnd) )
          {
            CRPCTimeout::CRPCTimeout(&rpcTimeout, 0x1F4u);
            *(_QWORD *)&spAppFrameEventHandler.left = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppFrameEventHandler);
            if ( (int)QueryWindowService(
                        hwnd,
                        &SID_ApplicationFrameInputPaneEventHandler,
                        &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
                        &spAppFrameEventHandler) >= 0 )
              (*(void (__fastcall **)(_QWORD, tagRECT *, tagRECT *))(**(_QWORD **)&spAppFrameEventHandler.left + 24LL))(
                *(_QWORD *)&spAppFrameEventHandler.left,
                &displacedWindow.rcPrev,
                &displacedWindow.rcNew);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppFrameEventHandler);
            CBaseRPCTimeout::Disarm(&rpcTimeout);
          }
          spAppFrameEventHandler = displacedWindow.rcNew;
          CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(this, hwnd, &spAppFrameEventHandler);
          SetWindowPos(
            hwnd,
            0LL,
            displacedWindow.rcNew.left,
            displacedWindow.rcNew.top,
            displacedWindow.rcNew.right - displacedWindow.rcNew.left,
            displacedWindow.rcNew.bottom - displacedWindow.rcNew.top,
            uFlags);
          return 1;
        }
        return v5;
      }
      displacedWindow.rcNew.bottom = v18 + v17;
    }
    else
    {
      displacedWindow.rcNew.bottom = top - v15;
      displacedWindow.rcNew.top = top - v15 - v17;
    }
    uFlags = 16405;
    goto LABEL_25;
  }
  return v5;
}
