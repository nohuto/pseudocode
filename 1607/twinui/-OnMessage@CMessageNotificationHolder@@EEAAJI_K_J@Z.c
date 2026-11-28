/*
 * XREFs of ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x18006FE00 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800751F0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x1800F6EF0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z @ 0x1800FB870 (-OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x180106C60 (-OnMessage@TabletModeController@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180107CC0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@?$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_K_J@Z @ 0x180108DA0 (-OnMessage@-$ImmersiveWindowMessageHandler@V_lambda_1e4f247a89265aed21ef611c1eede965_@@@@UEAAJI_.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18010AA10 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18010EFA0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801D86F4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CMessageNotificationHolder::OnMessage(
        CMessageNotificationHolder *this,
        __int64 a2,
        CCortanaExperienceManager *a3,
        WCHAR *a4)
{
  __int64 v4; // r15
  unsigned __int64 v6; // r8
  __int64 v8; // rax
  __int64 v10; // r14
  __int64 (__fastcall *v11)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64); // rax
  _RTL_CRITICAL_SECTION **v12; // r8
  __int64 v13; // rbx
  _RTL_CRITICAL_SECTION **v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  _RTL_CRITICAL_SECTION *v17; // r12
  __int64 v18; // rax
  __int64 v19; // rdi
  volatile int *v20; // rdx
  int (*v21)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64); // rax
  __int64 *v22; // rbx
  int (*v23)(CInputDialExperienceManager *__hidden, unsigned __int64, __int64); // rax
  void (*v24)(void); // rax
  WCHAR *v25; // rax
  CImmersiveMonitorManager *v26; // rcx
  __int64 v27; // [rsp+50h] [rbp-20h]
  unsigned __int64 v28; // [rsp+58h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v29; // [rsp+A0h] [rbp+30h] BYREF

  v4 = 0LL;
  v6 = *((_QWORD *)this + 3);
  v8 = 0LL;
  if ( !v6 )
    return 0LL;
  while ( *(_DWORD *)(*((_QWORD *)this + 2) + 4 * v8) != (_DWORD)a2 )
  {
    if ( ++v8 >= v6 )
      return 0LL;
  }
  v10 = *((_QWORD *)this + 6);
  v11 = *(__int64 (__fastcall **)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v10 + 24LL);
  if ( v11 != CImmersiveShellHookService::OnMessage )
  {
    if ( (char *)v11 == (char *)CCortanaExperienceManager::OnMessage )
    {
      CCortanaExperienceManager::OnMessage((CCortanaExperienceManager *)v10, a2, a3, (unsigned __int64)a4);
    }
    else if ( (char *)v11 == (char *)ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>::OnMessage )
    {
      ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>::OnMessage(v10, a2, (__int64)a3);
    }
    else if ( (char *)v11 == (char *)CStartExperienceManager::OnMessage )
    {
      CStartExperienceManager::OnMessage((CStartExperienceManager *)v10, a2, a3, a4);
    }
    else if ( (char *)v11 == (char *)CQuietHoursManager::OnMessage )
    {
      CQuietHoursManager::OnMessage((RTL_SRWLOCK *)v10, a2, (__int64)a3, (__int64)a4);
    }
    else if ( (char *)v11 == (char *)TabletModeController::OnMessage )
    {
      TabletModeController::OnMessage((RTL_SRWLOCK *)v10, a2, (__int64)a3, a4);
    }
    else
    {
      v11((CImmersiveShellHookService *)v10, a2, (unsigned __int64)a3, (__int64)a4);
    }
    return 0LL;
  }
  if ( (_DWORD)a2 != *(_DWORD *)(v10 + 88) )
  {
    if ( (_DWORD)a2 == *(_DWORD *)(v10 + 104) )
    {
      (*(void (__fastcall **)(_QWORD, CCortanaExperienceManager *, WCHAR *))(**(_QWORD **)(v10 + 120) + 56LL))(
        *(_QWORD *)(v10 + 120),
        a3,
        a4);
    }
    else if ( (_DWORD)a2 == *(_DWORD *)(v10 + 112) )
    {
      (*(void (__fastcall **)(_QWORD, CCortanaExperienceManager *, WCHAR *))(**(_QWORD **)(v10 + 120) + 64LL))(
        *(_QWORD *)(v10 + 120),
        a3,
        a4);
    }
    return 0LL;
  }
  v29 = (_RTL_CRITICAL_SECTION *)a3;
  v12 = (_RTL_CRITICAL_SECTION **)&unk_180643A90;
  v13 = 0LL;
  v14 = &v29;
  v15 = 0LL;
  v16 = 0LL;
  while ( (unsigned __int64)(v16 >> 3) < 0x2C )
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
  v17 = (_RTL_CRITICAL_SECTION *)(v10 + 144);
  v29 = (_RTL_CRITICAL_SECTION *)(v10 + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 144));
  v27 = v13;
  v28 = (unsigned __int64)a3;
  if ( !*(_QWORD *)(v10 + 48) )
    goto LABEL_47;
  while ( 2 )
  {
    v18 = *(_QWORD *)(v10 + 40);
    v19 = *(_QWORD *)(v18 + 8 * v4);
    if ( v19 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 8LL))(*(_QWORD *)(v18 + 8 * v4));
      v21 = *(int (**)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)v19 + 24LL);
      if ( v21 == CShellHookNotificationHolder::OnShellHookMessage )
      {
        if ( (*(_QWORD *)(v19 + 16) & v27) != 0 )
        {
          v22 = *(__int64 **)(v19 + 24);
          v23 = *(int (**)(CInputDialExperienceManager *__hidden, unsigned __int64, __int64))(*v22 + 24);
          if ( (char *)v23 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
          {
            CGlobalRudeWindowManager::OnShellHookMessage(*(CGlobalRudeWindowManager **)(v19 + 24), v28, (__int64)a4);
          }
          else if ( (char *)v23 == (char *)CApplicationManager::OnShellHookMessage )
          {
            CApplicationManager::OnShellHookMessage(*(CApplicationManager **)(v19 + 24), v28, (HWND)a4);
          }
          else if ( v23 == ViewEventDispatcher::OnShellHookMessage )
          {
            ViewEventDispatcher::OnShellHookMessage(*(ViewEventDispatcher **)(v19 + 24), v28, (__int64)a4);
          }
          else if ( (char *)v23 == (char *)CAccessibilityDock::OnShellHookMessage )
          {
            v25 = (WCHAR *)v22[4];
            if ( v25 && a4 == v25 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22 + 6);
              CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v22 - 11));
            }
          }
          else if ( v23 == CInputDialExperienceManager::OnShellHookMessage )
          {
            CInputDialExperienceManager::OnShellHookMessage(
              *(CInputDialExperienceManager **)(v19 + 24),
              v28,
              (__int64)a4);
          }
          else if ( v23 == CKeyboardOcclusionMitigation::OnShellHookMessage )
          {
            CKeyboardOcclusionMitigation::OnShellHookMessage(
              *(CKeyboardOcclusionMitigation **)(v19 + 24),
              v28,
              (__int64)a4);
          }
          else if ( (char *)v23 == (char *)CEdgeUiManager::OnShellHookMessage )
          {
            CEdgeUiManager::OnShellHookMessage(*(CEdgeUiManager **)(v19 + 24), v28, (HWND)a4);
          }
          else
          {
            v26 = *(CImmersiveMonitorManager **)(v19 + 24);
            if ( (char *)v23 == (char *)CImmersiveMonitorManager::OnShellHookMessage )
              CImmersiveMonitorManager::OnShellHookMessage(v26, v28, (__int64)a4);
            else
              ((void (__fastcall *)(CImmersiveMonitorManager *, unsigned __int64, WCHAR *))v23)(v26, v28, a4);
          }
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64, unsigned __int64, WCHAR *))v21)(v19, v27, v28, a4);
      }
      v24 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
      if ( (char *)v24 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v19 + 12), v20) )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 40LL))(v19, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            v24 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
            goto LABEL_44;
          }
        }
      }
      else
      {
LABEL_44:
        v24();
      }
    }
    if ( (unsigned __int64)++v4 < *(_QWORD *)(v10 + 48) )
      continue;
    break;
  }
  v17 = v29;
LABEL_47:
  LeaveCriticalSection(v17);
  return 0LL;
}
