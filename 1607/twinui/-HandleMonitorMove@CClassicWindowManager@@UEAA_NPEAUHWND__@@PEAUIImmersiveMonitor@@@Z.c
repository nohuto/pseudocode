/*
 * XREFs of ?HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1800F0540
 * Callers:
 *     ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18007727C (-_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetMonitor@CClassicWindow@@UEAAXPEAUIImmersiveMonitor@@@Z @ 0x1800F1AA0 (-SetMonitor@CClassicWindow@@UEAAXPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x1802741F0 (--1-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CClassicWindowManager::HandleMonitorMove(
        CClassicWindowManager *this,
        HWND a2,
        struct IImmersiveMonitor *a3)
{
  HWND v3; // rsi
  char *v4; // r13
  int v5; // r14d
  _RTL_CRITICAL_SECTION *v6; // rdi
  int DebugInfo_high; // ebx
  int v8; // eax
  int CurrentApartmentId; // r12d
  __int64 v10; // rcx
  __int64 v11; // r15
  _QWORD *v12; // rdi
  __int64 (__fastcall *v13)(_QWORD *, GUID *, CClassicWindow **); // rax
  volatile int *v14; // rdx
  bool (__fastcall *v15)(CClassicWindow *__hidden, HWND); // rax
  __int64 *v16; // rbx
  void (__fastcall *v17)(__int64 *); // rax
  void *(__fastcall *v18)(CClassicWindow *__hidden, unsigned int); // rax
  void *v19; // rcx
  bool v20; // bl
  int v21; // eax
  int (__fastcall ***v22)(_QWORD, GUID *, CClassicWindow **); // rcx
  void (__fastcall *v23)(CClassicWindow *__hidden, struct IImmersiveMonitor *); // rax
  unsigned __int8 v24; // bl
  CClassicWindow *v25; // rcx
  int cchValue; // [rsp+20h] [rbp-E0h]
  CClassicWindow *v28; // [rsp+30h] [rbp-D0h] BYREF
  CClassicWindow *v29; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-C0h] BYREF
  HWND v31; // [rsp+48h] [rbp-B8h]
  struct IImmersiveMonitor *v32; // [rsp+50h] [rbp-B0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp-A8h]
  _QWORD *v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int64 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  __int64 *v39; // [rsp+88h] [rbp-78h]
  _RTL_CRITICAL_SECTION *v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h]
  WCHAR Filename[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v36 = -2LL;
  v32 = a3;
  v3 = a2;
  v31 = a2;
  v4 = (char *)this - 56;
  v5 = 0;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  if ( this == (CClassicWindowManager *)56 )
    v6 = 0LL;
  lpCriticalSection = v6;
  v40 = v6;
  DebugInfo_high = HIDWORD(v6[1].DebugInfo);
  if ( DebugInfo_high != 2 )
  {
    v8 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
      goto LABEL_12;
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
        goto LABEL_19;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
    }
    else if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess != 1 )
    {
      goto LABEL_20;
    }
    if ( DebugInfo_high == 1 )
    {
      if ( !(unsigned int)IsAppCompatModeEnabled(16LL) )
      {
        v8 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
LABEL_12:
        if ( v8 != 1 )
          goto LABEL_20;
        goto LABEL_13;
      }
LABEL_19:
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
      goto LABEL_20;
    }
  }
LABEL_13:
  if ( LODWORD(v6[1].DebugInfo) != -3 )
  {
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v30);
    if ( CurrentApartmentId >= 0 && v30 != LODWORD(v6[1].DebugInfo) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
        (const char *)(unsigned int)CurrentApartmentId,
        cchValue);
      goto LABEL_22;
    }
  }
LABEL_20:
  CurrentApartmentId = -2147417842;
  if ( TryEnterCriticalSection(v6) )
    CurrentApartmentId = 0;
LABEL_22:
  v41 = CurrentApartmentId;
  v29 = 0LL;
  v37 = 0LL;
  v10 = 0LL;
  v35 = 0LL;
  v11 = 0LL;
  if ( !*((_QWORD *)v4 + 23) )
  {
LABEL_49:
    v21 = -2147319765;
    goto LABEL_50;
  }
  while ( 1 )
  {
    v38 = 0LL;
    v12 = *(_QWORD **)(*((_QWORD *)v4 + 22) + 8 * v11);
    v34 = v12;
    if ( v12 )
      (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
    v28 = 0LL;
    v13 = *(__int64 (__fastcall **)(_QWORD *, GUID *, CClassicWindow **))*v12;
    if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v28 = (CClassicWindow *)v12;
      (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
    }
    else if ( (int)v13(v12, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v28) < 0 )
    {
      goto LABEL_32;
    }
    v15 = *(bool (__fastcall **)(CClassicWindow *__hidden, HWND))(*(_QWORD *)v28 + 192LL);
    v14 = (volatile int *)CClassicWindow::IsEqualByHWND;
    if ( v15 == CClassicWindow::IsEqualByHWND )
    {
      if ( v3 == *((HWND *)v28 + 2) )
        goto LABEL_33;
    }
    else if ( v15(v28, v3) )
    {
      goto LABEL_33;
    }
LABEL_32:
    v5 = -1;
LABEL_33:
    v16 = (__int64 *)v28;
    if ( v28 )
    {
      v28 = 0LL;
      v17 = *(void (__fastcall **)(__int64 *))(*v16 + 16);
      if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v16 + 12), v14) )
        {
          v39 = v16;
          v18 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*v16 + 216);
          if ( v18 == CClassicWindow::`scalar deleting destructor' )
          {
            *v16 = (__int64)&CClassicWindow::`vftable';
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v16 + 10);
            Microsoft::WRL::ComPtr<IClassicWindow>::~ComPtr<IClassicWindow>(v16 + 8);
            v19 = (void *)v16[5];
            if ( v19 )
            {
              CoTaskMemFree(v19);
              v16[5] = 0LL;
            }
            v16[6] = 0LL;
            v16[7] = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16 + 3);
            *((_DWORD *)v16 + 3) = -1073741823;
            operator delete(v16);
          }
          else
          {
            v18((CClassicWindow *)v16, 1u);
          }
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
        v3 = v31;
      }
      else
      {
        v17(v16);
      }
    }
    v20 = v5 == 0;
    v5 = 0;
    v34 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
    if ( v20 )
      break;
    if ( (unsigned __int64)++v11 >= *((_QWORD *)v4 + 23) )
    {
      v10 = v35;
      goto LABEL_49;
    }
  }
  v10 = v11;
  v21 = 0;
LABEL_50:
  if ( v21 < 0
    || (v22 = *(int (__fastcall ****)(_QWORD, GUID *, CClassicWindow **))(*((_QWORD *)v4 + 22) + 8 * v10),
        (**v22)(v22, &GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v29) < 0) )
  {
    v24 = 0;
  }
  else
  {
    v23 = *(void (__fastcall **)(CClassicWindow *__hidden, struct IImmersiveMonitor *))(*(_QWORD *)v29 + 88LL);
    if ( v23 == CClassicWindow::SetMonitor )
      CClassicWindow::SetMonitor(v29, v32);
    else
      v23(v29, v32);
    v24 = 1;
  }
  v25 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection(lpCriticalSection);
  return v24;
}
