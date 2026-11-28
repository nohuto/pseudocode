/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18010AFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x18006FE00 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800751F0 (-OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z @ 0x18010AA10 (-OnShellHookMessage@CKeyboardOcclusionMitigation@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18010B920 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18010EFA0 (-OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z.c)
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 *     ?_DoUndockWork@CAccessibilityDock@@AEAAXXZ @ 0x1801D86F4 (-_DoUndockWork@CAccessibilityDock@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CImmersiveShellHookService::OnMessage(CImmersiveShellHookService *this, int a2, char *a3, HWND a4)
{
  _RTL_CRITICAL_SECTION **v7; // r10
  _RTL_CRITICAL_SECTION **v8; // r11
  __int64 v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  _RTL_CRITICAL_SECTION *v13; // r12
  __int64 v14; // rax
  __int64 v15; // rdi
  volatile int *v16; // rdx
  int (*v17)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64); // rax
  __int64 *v18; // rbx
  int (*v19)(CInputDialExperienceManager *__hidden, unsigned __int64, __int64); // rax
  void (*v20)(void); // rax
  HWND v21; // rax
  CImmersiveMonitorManager *v22; // rcx
  unsigned __int64 v24; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+50h] [rbp-28h]
  unsigned __int64 v26; // [rsp+58h] [rbp-20h]
  _RTL_CRITICAL_SECTION *v27; // [rsp+A0h] [rbp+28h] BYREF

  if ( a2 != *((_DWORD *)this + 22) )
  {
    if ( a2 == *((_DWORD *)this + 26) )
    {
      (*(void (__fastcall **)(_QWORD, char *, HWND))(**((_QWORD **)this + 15) + 56LL))(*((_QWORD *)this + 15), a3, a4);
    }
    else if ( a2 == *((_DWORD *)this + 28) )
    {
      (*(void (__fastcall **)(_QWORD, char *, HWND))(**((_QWORD **)this + 15) + 64LL))(*((_QWORD *)this + 15), a3, a4);
      return 0LL;
    }
    return 0LL;
  }
  v7 = (_RTL_CRITICAL_SECTION **)&unk_180643A90;
  v8 = &v27;
  v9 = 0LL;
  v27 = (_RTL_CRITICAL_SECTION *)a3;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  while ( (unsigned __int64)(v12 >> 3) < 0x2C )
  {
    if ( *v7 == *v8 )
    {
      v10 |= 1LL << (v12 >> 3);
      ++v7;
      v12 += 8LL;
    }
    else if ( *v7 < *v8 )
    {
      ++v7;
      v12 += 8LL;
      goto LABEL_7;
    }
    ++v8;
    v11 += 8LL;
LABEL_7:
    if ( (unsigned int)(v11 >> 3) )
      break;
  }
  if ( !v10 )
    return 0LL;
  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  v27 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v25 = v10;
  v26 = (unsigned __int64)a3;
  v24 = (unsigned __int64)a3;
  if ( !*((_QWORD *)this + 6) )
    goto LABEL_42;
  while ( 2 )
  {
    v14 = *((_QWORD *)this + 5);
    v15 = *(_QWORD *)(v14 + 8 * v9);
    if ( v15 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*(_QWORD *)(v14 + 8 * v9));
      v17 = *(int (**)(CShellHookNotificationHolder *__hidden, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)v15 + 24LL);
      if ( v17 == CShellHookNotificationHolder::OnShellHookMessage )
      {
        if ( (*(_QWORD *)(v15 + 16) & v25) != 0 )
        {
          v18 = *(__int64 **)(v15 + 24);
          v19 = *(int (**)(CInputDialExperienceManager *__hidden, unsigned __int64, __int64))(*v18 + 24);
          if ( (char *)v19 == (char *)CGlobalRudeWindowManager::OnShellHookMessage )
          {
            CGlobalRudeWindowManager::OnShellHookMessage(*(CGlobalRudeWindowManager **)(v15 + 24), v26, (__int64)a4);
          }
          else if ( (char *)v19 == (char *)CApplicationManager::OnShellHookMessage )
          {
            CApplicationManager::OnShellHookMessage(*(CApplicationManager **)(v15 + 24), v26, a4);
          }
          else if ( v19 == ViewEventDispatcher::OnShellHookMessage )
          {
            ViewEventDispatcher::OnShellHookMessage(*(ViewEventDispatcher **)(v15 + 24), v26, (__int64)a4);
          }
          else if ( (char *)v19 == (char *)CAccessibilityDock::OnShellHookMessage )
          {
            v21 = (HWND)v18[4];
            if ( v21 && a4 == v21 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18 + 6);
              CAccessibilityDock::_DoUndockWork((CAccessibilityDock *)(v18 - 11));
            }
          }
          else if ( v19 == CInputDialExperienceManager::OnShellHookMessage )
          {
            CInputDialExperienceManager::OnShellHookMessage(
              *(CInputDialExperienceManager **)(v15 + 24),
              v24,
              (__int64)a4);
          }
          else if ( (char *)v19 == (char *)CKeyboardOcclusionMitigation::OnShellHookMessage )
          {
            CKeyboardOcclusionMitigation::OnShellHookMessage(*(CKeyboardOcclusionMitigation **)(v15 + 24), v24, a4);
          }
          else if ( (char *)v19 == (char *)CEdgeUiManager::OnShellHookMessage )
          {
            CEdgeUiManager::OnShellHookMessage(*(CEdgeUiManager **)(v15 + 24), v24, a4);
          }
          else
          {
            v22 = *(CImmersiveMonitorManager **)(v15 + 24);
            if ( (char *)v19 == (char *)CImmersiveMonitorManager::OnShellHookMessage )
              CImmersiveMonitorManager::OnShellHookMessage(v22, v24, (__int64)a4);
            else
              ((void (__fastcall *)(CImmersiveMonitorManager *, unsigned __int64, HWND))v19)(v22, v24, a4);
          }
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, __int64, unsigned __int64, HWND))v17)(v15, v25, v26, a4);
      }
      v20 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
      if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v15 + 12), v16) )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 40LL))(v15, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            v20 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
            goto LABEL_39;
          }
        }
      }
      else
      {
LABEL_39:
        v20();
      }
    }
    if ( (unsigned __int64)++v9 < *((_QWORD *)this + 6) )
      continue;
    break;
  }
  v13 = v27;
LABEL_42:
  LeaveCriticalSection(v13);
  return 0LL;
}
