/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003FB20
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

__int64 __fastcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        __int64 msg,
        unsigned __int64 wParam,
        HWND__ *lParam)
{
  __int64 v4; // r15
  unsigned __int64 celem; // r8
  __int64 v8; // rax
  IImmersiveWindowMessageNotification *ptr; // r14
  __int64 (__fastcall *OnMessage)(CImmersiveSessionIdleDetector *, unsigned int, unsigned __int64, __int64); // rax
  const unsigned __int64 *v12; // r8
  unsigned __int64 v13; // rbx
  unsigned __int64 *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  _RTL_CRITICAL_SECTION *v17; // r12
  IImmersiveWindowMessageNotification_vtbl *v18; // rax
  CShellHookNotificationHolder *v19; // rdi
  HRESULT (__fastcall *OnShellHookMessage)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64); // rax
  Microsoft::WRL::ComPtr<ITaskService> *v21; // rbx
  __int64 (__fastcall *v22)(TabletModePositioner *, unsigned __int64, HWND__ *); // rax
  void (*Release)(void); // rax
  ITaskService *v24; // rax
  TabletModePositioner *v25; // rcx
  unsigned __int64 v26; // [rsp+50h] [rbp-20h]
  unsigned __int64 v27; // [rsp+58h] [rbp-18h]
  unsigned __int64 v28; // [rsp+A0h] [rbp+30h] BYREF

  v4 = 0LL;
  celem = this->_msgs._celem;
  v8 = 0LL;
  if ( !celem )
    return 0LL;
  while ( this->_msgs._parray[v8] != (_DWORD)msg )
  {
    if ( ++v8 >= celem )
      return 0LL;
  }
  ptr = this->_spNotify.ptr_;
  OnMessage = (__int64 (__fastcall *)(CImmersiveSessionIdleDetector *, unsigned int, unsigned __int64, __int64))ptr->OnMessage;
  if ( (char *)OnMessage != (char *)CImmersiveShellHookService::OnMessage )
  {
    if ( (char *)OnMessage == (char *)CQuietHoursManager::OnMessage )
    {
      CQuietHoursManager::OnMessage((CQuietHoursManager *)ptr, msg, wParam, (__int64)lParam);
    }
    else if ( (char *)OnMessage == (char *)CStartExperienceManager::OnMessage )
    {
      CStartExperienceManager::OnMessage((CStartExperienceManager *)ptr, msg, wParam, (__int64)lParam);
    }
    else if ( OnMessage == CImmersiveSessionIdleDetector::OnMessage )
    {
      CImmersiveSessionIdleDetector::OnMessage((CImmersiveSessionIdleDetector *)ptr, msg, wParam, (__int64)lParam);
    }
    else if ( (char *)OnMessage == (char *)CImmersiveMonitorManager::OnMessage )
    {
      CImmersiveMonitorManager::OnMessage((CImmersiveMonitorManager *)ptr, msg, wParam, (__int64)lParam);
    }
    else if ( (char *)OnMessage == (char *)CJumpViewExperienceManager::OnMessage )
    {
      CJumpViewExperienceManager::OnMessage((CJumpViewExperienceManager *)ptr, msg, wParam, (__int64)lParam);
    }
    else
    {
      OnMessage((CImmersiveSessionIdleDetector *)ptr, msg, wParam, (__int64)lParam);
    }
    return 0LL;
  }
  if ( (_DWORD)msg != LODWORD(ptr[11].__vftable) )
  {
    if ( (_DWORD)msg == LODWORD(ptr[13].__vftable) )
    {
      (*((void (__fastcall **)(IImmersiveWindowMessageNotification_vtbl *, unsigned __int64, HWND__ *))ptr[15].QueryInterface
       + 7))(
        ptr[15].__vftable,
        wParam,
        lParam);
    }
    else if ( (_DWORD)msg == LODWORD(ptr[14].__vftable) )
    {
      (*((void (__fastcall **)(IImmersiveWindowMessageNotification_vtbl *, unsigned __int64, HWND__ *))ptr[15].QueryInterface
       + 8))(
        ptr[15].__vftable,
        wParam,
        lParam);
    }
    return 0LL;
  }
  v28 = wParam;
  v12 = s_rgShellHookBitArray;
  v13 = 0LL;
  v14 = &v28;
  v15 = 0LL;
  v16 = 0LL;
  while ( (unsigned __int64)(v16 >> 3) < 0x2D )
  {
    if ( *v12 == *v14 )
    {
      v13 |= 1LL << (v16 >> 3);
      ++v12;
      v16 += 8LL;
    }
    else if ( *v12 < *v14 )
    {
      ++v12;
      v16 += 8LL;
      goto LABEL_12;
    }
    ++v14;
    v15 += 8LL;
LABEL_12:
    if ( (unsigned int)(v15 >> 3) )
      break;
  }
  if ( !v13 )
    return 0LL;
  v17 = (_RTL_CRITICAL_SECTION *)&ptr[18];
  v28 = (unsigned __int64)&ptr[18];
  EnterCriticalSection((LPCRITICAL_SECTION)&ptr[18]);
  v26 = v13;
  v27 = wParam;
  if ( !ptr[6].__vftable )
    goto LABEL_46;
  while ( 2 )
  {
    v18 = ptr[5].__vftable;
    v19 = (CShellHookNotificationHolder *)*((_QWORD *)&v18->QueryInterface + v4);
    if ( v19 )
    {
      v19->AddRef((IUnknown *)*((_QWORD *)&v18->QueryInterface + v4));
      OnShellHookMessage = (HRESULT (__fastcall *)(CShellHookNotificationHolder *, unsigned __int64, unsigned __int64, __int64))v19->OnShellHookMessage;
      if ( OnShellHookMessage == CShellHookNotificationHolder::OnShellHookMessage )
      {
        if ( (v19->_ullNotifyMask & v26) != 0 )
        {
          v21 = (Microsoft::WRL::ComPtr<ITaskService> *)v19->_spNotify.ptr_;
          v22 = (__int64 (__fastcall *)(TabletModePositioner *, unsigned __int64, HWND__ *))v21->ptr_[3].__vftable;
          if ( (char *)v22 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
          {
            CGlobalRudeWindowManager::OnShellHookMessage(
              (CGlobalRudeWindowManager *)v19->_spNotify.ptr_,
              v27,
              (__int64)lParam);
          }
          else if ( (char *)v22 == (char *)CInputDialExperienceManager::OnShellHookMessage )
          {
            CInputDialExperienceManager::OnShellHookMessage(
              (CInputDialExperienceManager *)v19->_spNotify.ptr_,
              v27,
              (__int64)lParam);
          }
          else if ( (char *)v22 == (char *)CAccessibilityDock::OnShellHookMessage )
          {
            v24 = v21[4].ptr_;
            if ( v24 && lParam == (HWND__ *)v24 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21 + 6);
              CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)&v21[-11]);
            }
          }
          else if ( (char *)v22 == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
          {
            if ( ((v27 - 19) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
              CKeyboardOcclusionMitigation::_MitigateWindow((CKeyboardOcclusionMitigation *)&v21[-7], lParam);
          }
          else if ( (char *)v22 == (char *)CEdgeUiManager::OnShellHookMessage )
          {
            CEdgeUiManager::OnShellHookMessage((CEdgeUiManager *)v19->_spNotify.ptr_, v27, (__int64)lParam);
          }
          else if ( (char *)v22 == (char *)CImmersiveMonitorManager::OnShellHookMessage )
          {
            CImmersiveMonitorManager::OnShellHookMessage(
              (CImmersiveMonitorManager *)v19->_spNotify.ptr_,
              v27,
              (__int64)lParam);
          }
          else
          {
            v25 = (TabletModePositioner *)v19->_spNotify.ptr_;
            if ( v22 == TabletModePositioner::OnShellHookMessage )
              TabletModePositioner::OnShellHookMessage(v25, v27, lParam);
            else
              v22(v25, v27, lParam);
          }
        }
      }
      else
      {
        OnShellHookMessage(v19, v26, v27, (__int64)lParam);
      }
      Release = (void (*)(void))v19->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v19->refcount_) )
        {
          ((void (__fastcall *)(CShellHookNotificationHolder *, __int64))v19->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>)(
            v19,
            1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            Release = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
            goto LABEL_43;
          }
        }
      }
      else
      {
LABEL_43:
        Release();
      }
    }
    if ( (IImmersiveWindowMessageNotification_vtbl *)++v4 < ptr[6].__vftable )
      continue;
    break;
  }
  v17 = (_RTL_CRITICAL_SECTION *)v28;
LABEL_46:
  LeaveCriticalSection(v17);
  return 0LL;
}
