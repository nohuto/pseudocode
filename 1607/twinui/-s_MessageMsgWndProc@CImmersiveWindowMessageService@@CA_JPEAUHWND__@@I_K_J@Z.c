/*
 * XREFs of ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90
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

LRESULT __fastcall CImmersiveWindowMessageService::s_MessageMsgWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  UINT v4; // r14d
  LPARAM v5; // rdi
  WPARAM v6; // rsi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v8; // rbx
  unsigned __int64 v9; // r13
  __int64 v10; // r12
  volatile int *v11; // rdx
  int (*v12)(CMessageNotificationHolder *__hidden, unsigned int, unsigned __int64, __int64); // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 (__fastcall *v16)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64); // rax
  volatile int **v17; // r10
  volatile int **v18; // r11
  __int64 v19; // rbx
  __int64 v20; // r8
  __int64 v21; // r9
  _RTL_CRITICAL_SECTION *v22; // r15
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rdi
  volatile int *v26; // rdx
  int (*v27)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64); // rax
  __int64 *v28; // rbx
  int (*v29)(CInputDialExperienceManager *__hidden, unsigned __int64, __int64); // rax
  WCHAR *v30; // rax
  CImmersiveMonitorManager *v31; // rcx
  void (*v32)(void); // rax
  void (*v33)(void); // rax
  RTL_SRWLOCK *v34; // rcx
  unsigned __int64 v36[2]; // [rsp+30h] [rbp-69h]
  unsigned __int64 v37[2]; // [rsp+30h] [rbp-69h]
  unsigned int v38[4]; // [rsp+50h] [rbp-49h]
  WCHAR *v39; // [rsp+60h] [rbp-39h]
  _RTL_CRITICAL_SECTION *v40; // [rsp+70h] [rbp-29h] BYREF
  LONG_PTR v41; // [rsp+78h] [rbp-21h]
  __int64 v42; // [rsp+80h] [rbp-19h]
  __int64 v43; // [rsp+88h] [rbp-11h]
  __int128 v44; // [rsp+90h] [rbp-9h]
  WCHAR *v45; // [rsp+A0h] [rbp+7h]

  v4 = a2;
  v5 = a4;
  v6 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v41 = WindowLongPtrW;
  v8 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    LODWORD(v36[0]) = v4;
    v36[1] = v6;
    v9 = 0LL;
    *(_OWORD *)v38 = *(_OWORD *)v36;
    v39 = (WCHAR *)v5;
    v42 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 184) )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(v8 + 176) + 8 * v9);
        v43 = v10;
        if ( !v10 )
          goto LABEL_75;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        v12 = *(int (**)(CMessageNotificationHolder *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v10 + 24LL);
        if ( v12 != CMessageNotificationHolder::OnMessage )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, WCHAR *))v12)(v10, v38[0], *(_QWORD *)&v38[2], v39);
          goto LABEL_54;
        }
        v13 = *(_QWORD *)(v10 + 24);
        v14 = 0LL;
        if ( !v13 )
          goto LABEL_54;
        v11 = (volatile int *)v38[0];
        while ( *(_DWORD *)(*(_QWORD *)(v10 + 16) + 4 * v14) != v38[0] )
        {
          if ( ++v14 >= v13 )
            goto LABEL_54;
        }
        v15 = *(_QWORD *)(v10 + 48);
        v16 = *(__int64 (__fastcall **)(CImmersiveShellHookService *__hidden, unsigned int, unsigned __int64, __int64))(*(_QWORD *)v15 + 24LL);
        if ( v16 != CImmersiveShellHookService::OnMessage )
        {
          if ( (char *)v16 == (char *)CCortanaExperienceManager::OnMessage )
          {
            CCortanaExperienceManager::OnMessage(
              *(CCortanaExperienceManager **)(v10 + 48),
              v38[0],
              *(CCortanaExperienceManager **)&v38[2],
              (unsigned __int64)v39);
          }
          else if ( (char *)v16 == (char *)ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>::OnMessage )
          {
            ImmersiveWindowMessageHandler<_lambda_1e4f247a89265aed21ef611c1eede965_>::OnMessage(
              *(_QWORD *)(v10 + 48),
              v38[0],
              *(__int64 *)&v38[2]);
          }
          else if ( (char *)v16 == (char *)CStartExperienceManager::OnMessage )
          {
            CStartExperienceManager::OnMessage(
              *(CStartExperienceManager **)(v10 + 48),
              v38[0],
              *(CStartExperienceManager **)&v38[2],
              v39);
          }
          else if ( (char *)v16 == (char *)CQuietHoursManager::OnMessage )
          {
            CQuietHoursManager::OnMessage(*(RTL_SRWLOCK **)(v10 + 48), v38[0], *(__int64 *)&v38[2], (__int64)v39);
          }
          else
          {
            v34 = *(RTL_SRWLOCK **)(v10 + 48);
            if ( (char *)v16 == (char *)TabletModeController::OnMessage )
              TabletModeController::OnMessage(v34, v38[0], *(__int64 *)&v38[2], v39);
            else
              v16((CImmersiveShellHookService *)v34, v38[0], *(_QWORD *)&v38[2], (__int64)v39);
          }
          goto LABEL_54;
        }
        if ( v38[0] != *(_DWORD *)(v15 + 88) )
        {
          if ( v38[0] == *(_DWORD *)(v15 + 104) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, WCHAR *))(**(_QWORD **)(v15 + 120) + 56LL))(
              *(_QWORD *)(v15 + 120),
              *(_QWORD *)&v38[2],
              v39);
          }
          else if ( v38[0] == *(_DWORD *)(v15 + 112) )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, WCHAR *))(**(_QWORD **)(v15 + 120) + 64LL))(
              *(_QWORD *)(v15 + 120),
              *(_QWORD *)&v38[2],
              v39);
          }
          goto LABEL_54;
        }
        v17 = (volatile int **)&unk_180643A90;
        v18 = (volatile int **)&v40;
        v19 = 0LL;
        v40 = *(_RTL_CRITICAL_SECTION **)&v38[2];
        v20 = 0LL;
        v21 = 0LL;
        while ( (unsigned __int64)(v21 >> 3) < 0x2C )
        {
          v11 = *v18;
          if ( *v17 == *v18 )
          {
            v19 |= 1LL << (v21 >> 3);
            ++v17;
            v21 += 8LL;
          }
          else if ( *v17 < *v18 )
          {
            ++v17;
            v21 += 8LL;
            goto LABEL_17;
          }
          ++v18;
          v20 += 8LL;
LABEL_17:
          if ( (unsigned int)(v20 >> 3) )
            break;
        }
        if ( !v19 )
          goto LABEL_53;
        v22 = (_RTL_CRITICAL_SECTION *)(v15 + 144);
        v40 = (_RTL_CRITICAL_SECTION *)(v15 + 144);
        EnterCriticalSection((LPCRITICAL_SECTION)(v15 + 144));
        v45 = v39;
        v23 = 0LL;
        *(_QWORD *)&v44 = v19;
        *((_QWORD *)&v44 + 1) = *(_QWORD *)&v38[2];
        *(_OWORD *)v37 = v44;
        if ( !*(_QWORD *)(v15 + 48) )
          goto LABEL_52;
        while ( 2 )
        {
          v24 = *(_QWORD *)(v15 + 40);
          v25 = *(_QWORD *)(v24 + 8 * v23);
          if ( v25 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 8LL))(*(_QWORD *)(v24 + 8 * v23));
            v27 = *(int (**)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)v25 + 24LL);
            if ( v27 == CShellHookNotificationHolder::OnShellHookMessage )
            {
              if ( (*(_QWORD *)(v25 + 16) & v37[0]) != 0 )
              {
                v28 = *(__int64 **)(v25 + 24);
                v29 = *(int (**)(CInputDialExperienceManager *__hidden, unsigned __int64, __int64))(*v28 + 24);
                if ( (char *)v29 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
                {
                  CGlobalRudeWindowManager::OnShellHookMessage(
                    *(CGlobalRudeWindowManager **)(v25 + 24),
                    v37[1],
                    (__int64)v39);
                }
                else if ( (char *)v29 == (char *)CApplicationManager::OnShellHookMessage )
                {
                  CApplicationManager::OnShellHookMessage(*(CApplicationManager **)(v25 + 24), v37[1], (HWND)v39);
                }
                else if ( v29 == ViewEventDispatcher::OnShellHookMessage )
                {
                  ViewEventDispatcher::OnShellHookMessage(*(ViewEventDispatcher **)(v25 + 24), v37[1], (__int64)v39);
                }
                else if ( (char *)v29 == (char *)CAccessibilityDock::OnShellHookMessage )
                {
                  v30 = (WCHAR *)v28[4];
                  if ( v30 && v39 == v30 )
                  {
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28 + 6);
                    CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v28 - 11));
                  }
                }
                else if ( v29 == CInputDialExperienceManager::OnShellHookMessage )
                {
                  CInputDialExperienceManager::OnShellHookMessage(
                    *(CInputDialExperienceManager **)(v25 + 24),
                    v37[1],
                    (__int64)v39);
                }
                else if ( v29 == CKeyboardOcclusionMitigation::OnShellHookMessage )
                {
                  CKeyboardOcclusionMitigation::OnShellHookMessage(
                    *(CKeyboardOcclusionMitigation **)(v25 + 24),
                    v37[1],
                    (__int64)v39);
                }
                else if ( (char *)v29 == (char *)CEdgeUiManager::OnShellHookMessage )
                {
                  CEdgeUiManager::OnShellHookMessage(*(CEdgeUiManager **)(v25 + 24), v37[1], (HWND)v39);
                }
                else
                {
                  v31 = *(CImmersiveMonitorManager **)(v25 + 24);
                  if ( (char *)v29 == (char *)CImmersiveMonitorManager::OnShellHookMessage )
                    CImmersiveMonitorManager::OnShellHookMessage(v31, v37[1], (__int64)v39);
                  else
                    ((void (__fastcall *)(CImmersiveMonitorManager *, unsigned __int64, WCHAR *))v29)(v31, v37[1], v39);
                }
              }
            }
            else
            {
              ((void (__fastcall *)(__int64, unsigned __int64, unsigned __int64, WCHAR *))v27)(v25, v37[0], v37[1], v39);
            }
            v32 = *(void (**)(void))(*(_QWORD *)v25 + 16LL);
            if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            {
              if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v25 + 12), v26) )
              {
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 40LL))(v25, 1LL);
                if ( Microsoft::WRL::Details::ModuleBase::module_ )
                {
                  v32 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
                  goto LABEL_49;
                }
              }
            }
            else
            {
LABEL_49:
              v32();
            }
          }
          if ( (unsigned __int64)++v23 < *(_QWORD *)(v15 + 48) )
            continue;
          break;
        }
        v22 = v40;
        v10 = v43;
        v9 = v42;
LABEL_52:
        LeaveCriticalSection(v22);
LABEL_53:
        v8 = v41;
LABEL_54:
        v33 = *(void (**)(void))(*(_QWORD *)v10 + 16LL);
        if ( (char *)v33 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v10 + 12), v11) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              v33 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
              goto LABEL_74;
            }
          }
        }
        else
        {
LABEL_74:
          v33();
        }
LABEL_75:
        v42 = ++v9;
        if ( v9 >= *(_QWORD *)(v8 + 184) )
        {
          v5 = a4;
          v6 = a3;
          v4 = a2;
          return DefWindowProcW(a1, v4, v6, v5);
        }
      }
    }
  }
  return DefWindowProcW(a1, v4, v6, v5);
}
