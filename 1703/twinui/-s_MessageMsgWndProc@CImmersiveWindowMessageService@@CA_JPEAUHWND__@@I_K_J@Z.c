/*
 * XREFs of ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003F4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z @ 0x1800176E0 (-OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18003E290 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x1800401E0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z @ 0x1800410E0 (-OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CJumpViewExperienceManager@@UEAAJI_K_J@Z @ 0x1800460B0 (-OnMessage@CJumpViewExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004D5E0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x18005C7A0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x18005CFA0 (-OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x1800865C0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800A1D58 (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x180126FCC (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CImmersiveWindowMessageService::s_MessageMsgWndProc(
        HWND hwnd,
        UINT msg,
        WPARAM wParam,
        LPARAM lParam)
{
  UINT v4; // r14d
  LPARAM v5; // rdi
  WPARAM v6; // rsi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v8; // rbx
  unsigned __int64 v9; // r13
  __int64 v10; // r12
  HRESULT (__fastcall *v11)(CMessageNotificationHolder *, unsigned int, unsigned __int64, __int64); // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 (__fastcall *v15)(CImmersiveSessionIdleDetector *, unsigned int, unsigned __int64, __int64); // rax
  const unsigned __int64 *v16; // r10
  const unsigned __int64 *v17; // r11
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // r9
  _RTL_CRITICAL_SECTION *v21; // r15
  __int64 v22; // rsi
  __int64 v23; // rax
  CShellHookNotificationHolder *v24; // rdi
  HRESULT (__fastcall *OnShellHookMessage)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64); // rax
  Microsoft::WRL::ComPtr<ITaskService> *ptr; // rbx
  __int64 (__fastcall *v27)(TabletModePositioner *, unsigned __int64, HWND__ *); // rax
  ITaskService *v28; // rax
  TabletModePositioner *v29; // rcx
  void (*Release)(void); // rax
  void (*DecrementObjectCount)(void); // rax
  CJumpViewExperienceManager *v32; // rcx
  unsigned __int64 v34[2]; // [rsp+30h] [rbp-69h]
  unsigned __int64 v35[2]; // [rsp+30h] [rbp-69h]
  unsigned int v36[4]; // [rsp+50h] [rbp-49h]
  HWND__ *v37; // [rsp+60h] [rbp-39h]
  _RTL_CRITICAL_SECTION *v38; // [rsp+70h] [rbp-29h] BYREF
  LONG_PTR v39; // [rsp+78h] [rbp-21h]
  __int64 v40; // [rsp+80h] [rbp-19h]
  __int64 v41; // [rsp+88h] [rbp-11h]
  __int128 v42; // [rsp+90h] [rbp-9h]
  HWND__ *v43; // [rsp+A0h] [rbp+7h]

  v4 = msg;
  v5 = lParam;
  v6 = wParam;
  WindowLongPtrW = GetWindowLongPtrW(hwnd, 0);
  v39 = WindowLongPtrW;
  v8 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    LODWORD(v34[0]) = v4;
    v34[1] = v6;
    v9 = 0LL;
    *(_OWORD *)v36 = *(_OWORD *)v34;
    v37 = (HWND__ *)v5;
    v40 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 184) )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 8 * v9);
        v41 = v10;
        if ( !v10 )
          goto LABEL_73;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        v11 = *(HRESULT (__fastcall **)(CMessageNotificationHolder *, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v10 + 24LL);
        if ( v11 != CMessageNotificationHolder::OnMessage )
        {
          v11((CMessageNotificationHolder *)v10, v36[0], *(_QWORD *)&v36[2], (__int64)v37);
          goto LABEL_52;
        }
        v12 = *(_QWORD *)(v10 + 24);
        v13 = 0LL;
        if ( !v12 )
          goto LABEL_52;
        while ( *(_DWORD *)(*(_QWORD *)(v10 + 16) + 4 * v13) != v36[0] )
        {
          if ( ++v13 >= v12 )
            goto LABEL_52;
        }
        v14 = *(_QWORD *)(v10 + 48);
        v15 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v14 + 24LL);
        if ( (char *)v15 != (char *)CImmersiveShellHookService::OnMessage )
        {
          if ( (char *)v15 == (char *)CQuietHoursManager::OnMessage )
          {
            CQuietHoursManager::OnMessage(
              *(CQuietHoursManager **)(v10 + 48),
              v36[0],
              *(unsigned __int64 *)&v36[2],
              (__int64)v37);
          }
          else if ( (char *)v15 == (char *)CStartExperienceManager::OnMessage )
          {
            CStartExperienceManager::OnMessage(
              *(CStartExperienceManager **)(v10 + 48),
              v36[0],
              *(unsigned __int64 *)&v36[2],
              (__int64)v37);
          }
          else if ( v15 == CImmersiveSessionIdleDetector::OnMessage )
          {
            CImmersiveSessionIdleDetector::OnMessage(
              *(CImmersiveSessionIdleDetector **)(v10 + 48),
              v36[0],
              *(unsigned __int64 *)&v36[2],
              (__int64)v37);
          }
          else if ( (char *)v15 == (char *)CImmersiveMonitorManager::OnMessage )
          {
            CImmersiveMonitorManager::OnMessage(
              *(CImmersiveMonitorManager **)(v10 + 48),
              v36[0],
              *(unsigned __int64 *)&v36[2],
              (__int64)v37);
          }
          else
          {
            v32 = *(CJumpViewExperienceManager **)(v10 + 48);
            if ( (char *)v15 == (char *)CJumpViewExperienceManager::OnMessage )
              CJumpViewExperienceManager::OnMessage(v32, v36[0], *(unsigned __int64 *)&v36[2], (__int64)v37);
            else
              v15((CImmersiveSessionIdleDetector *)v32, v36[0], *(_QWORD *)&v36[2], (__int64)v37);
          }
          goto LABEL_52;
        }
        if ( v36[0] != *(_DWORD *)(v14 + 88) )
        {
          if ( v36[0] == *(_DWORD *)(v14 + 104) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, HWND__ *))(**(_QWORD **)(v14 + 120) + 56LL))(
              *(_QWORD *)(v14 + 120),
              *(_QWORD *)&v36[2],
              v37);
          }
          else if ( v36[0] == *(_DWORD *)(v14 + 112) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, HWND__ *))(**(_QWORD **)(v14 + 120) + 64LL))(
              *(_QWORD *)(v14 + 120),
              *(_QWORD *)&v36[2],
              v37);
          }
          goto LABEL_52;
        }
        v16 = s_rgShellHookBitArray;
        v17 = (const unsigned __int64 *)&v38;
        v18 = 0LL;
        v38 = *(_RTL_CRITICAL_SECTION **)&v36[2];
        v19 = 0LL;
        v20 = 0LL;
        while ( (unsigned __int64)(v20 >> 3) < 0x2D )
        {
          if ( *v16 == *v17 )
          {
            v18 |= 1LL << (v20 >> 3);
            ++v16;
            v20 += 8LL;
          }
          else if ( *v16 < *v17 )
          {
            ++v16;
            v20 += 8LL;
            goto LABEL_16;
          }
          ++v17;
          v19 += 8LL;
LABEL_16:
          if ( (unsigned int)(v19 >> 3) )
            break;
        }
        if ( !v18 )
          goto LABEL_51;
        v21 = (_RTL_CRITICAL_SECTION *)(v14 + 144);
        v38 = (_RTL_CRITICAL_SECTION *)(v14 + 144);
        EnterCriticalSection((LPCRITICAL_SECTION)(v14 + 144));
        v43 = v37;
        v22 = 0LL;
        *(_QWORD *)&v42 = v18;
        *((_QWORD *)&v42 + 1) = *(_QWORD *)&v36[2];
        *(_OWORD *)v35 = v42;
        if ( !*(_QWORD *)(v14 + 48) )
          goto LABEL_50;
        while ( 2 )
        {
          v23 = *(_QWORD *)(v14 + 40);
          v24 = *(CShellHookNotificationHolder **)(v23 + 8 * v22);
          if ( v24 )
          {
            v24->AddRef(*(IUnknown **)(v23 + 8 * v22));
            OnShellHookMessage = (HRESULT (__fastcall *)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64))v24->OnShellHookMessage;
            if ( OnShellHookMessage == CShellHookNotificationHolder::OnShellHookMessage )
            {
              if ( (v24->_ullNotifyMask & v35[0]) != 0 )
              {
                ptr = (Microsoft::WRL::ComPtr<ITaskService> *)v24->_spNotify.ptr_;
                v27 = (__int64 (__fastcall *)(TabletModePositioner *, unsigned __int64, HWND__ *))ptr->ptr_[3].__vftable;
                if ( (char *)v27 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
                {
                  CGlobalRudeWindowManager::OnShellHookMessage(
                    (CGlobalRudeWindowManager *)v24->_spNotify.ptr_,
                    v35[1],
                    (__int64)v37);
                }
                else if ( (char *)v27 == (char *)CInputDialExperienceManager::OnShellHookMessage )
                {
                  CInputDialExperienceManager::OnShellHookMessage(
                    (CInputDialExperienceManager *)v24->_spNotify.ptr_,
                    v35[1],
                    (__int64)v37);
                }
                else if ( (char *)v27 == (char *)CAccessibilityDock::OnShellHookMessage )
                {
                  v28 = ptr[4].ptr_;
                  if ( v28 && v37 == (HWND__ *)v28 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ptr + 6);
                    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)&ptr[-11]);
                  }
                }
                else if ( (char *)v27 == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
                {
                  if ( ((v35[1] - 19) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
                    CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)&ptr[-7], v37);
                }
                else if ( (char *)v27 == (char *)CEdgeUiManager::OnShellHookMessage )
                {
                  CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)v24->_spNotify.ptr_, v35[1], (__int64)v37);
                }
                else if ( (char *)v27 == (char *)CImmersiveMonitorManager::OnShellHookMessage )
                {
                  CImmersiveMonitorManager::OnShellHookMessage(
                    (CImmersiveMonitorManager *)v24->_spNotify.ptr_,
                    v35[1],
                    (__int64)v37);
                }
                else
                {
                  v29 = (TabletModePositioner *)v24->_spNotify.ptr_;
                  if ( v27 == TabletModePositioner::OnShellHookMessage )
                    TabletModePositioner::OnShellHookMessage(v29, v35[1], v37);
                  else
                    v27(v29, v35[1], v37);
                }
              }
            }
            else
            {
              OnShellHookMessage(v24, v35[0], v35[1], (__int64)v37);
            }
            Release = (void (*)(void))v24->Release;
            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            {
              if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v24->refcount_) )
              {
                ((void (__fastcall *)(CShellHookNotificationHolder *, __int64))v24->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>)(
                  v24,
                  1LL);
                if ( Microsoft::WRL::Details::ModuleBase::module_ )
                {
                  Release = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
                  goto LABEL_47;
                }
              }
            }
            else
            {
LABEL_47:
              Release();
            }
          }
          if ( (unsigned __int64)++v22 < *(_QWORD *)(v14 + 48) )
            continue;
          break;
        }
        v21 = v38;
        v10 = v41;
        v9 = v40;
LABEL_50:
        LeaveCriticalSection(v21);
LABEL_51:
        v8 = v39;
LABEL_52:
        DecrementObjectCount = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
        if ( (char *)DecrementObjectCount == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)(v10 + 12)) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
              goto LABEL_72;
            }
          }
        }
        else
        {
LABEL_72:
          DecrementObjectCount();
        }
LABEL_73:
        v40 = ++v9;
        if ( v9 >= *(_QWORD *)(v8 + 184) )
        {
          v5 = lParam;
          v6 = wParam;
          v4 = msg;
          return DefWindowProcW(hwnd, v4, v6, v5);
        }
      }
    }
  }
  return DefWindowProcW(hwnd, v4, v6, v5);
}
