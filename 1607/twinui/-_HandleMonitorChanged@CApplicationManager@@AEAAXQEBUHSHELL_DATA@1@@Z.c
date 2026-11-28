/*
 * XREFs of ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18007727C
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z @ 0x18000D910 (-_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z.c)
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x18000D9B4 (-_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArr.c)
 *     ?QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A00 (-QueryServiceFromWindow@CImmersiveMonitorManager@@EEAAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076EBC (--$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAp.c)
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z @ 0x180077224 (-_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUII.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800958E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ @ 0x1800BF590 (-GetWindow@CIAMSpecialWindowBase@@UEBAPEAUHWND__@@XZ.c)
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800E3570 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 *     ?HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x1800F0540 (-HandleMonitorMove@CClassicWindowManager@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$WrapWithTask@V_lambda_7f98d2e01e22d2c20437399d24fb9aeb_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_7f98d2e01e22d2c20437399d24fb9aeb_@@@Z @ 0x18017B918 (--$WrapWithTask@V_lambda_7f98d2e01e22d2c20437399d24fb9aeb_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CApplicationManager::_HandleMonitorChanged(
        CApplicationManager *this,
        const struct CApplicationManager::HSHELL_DATA *const a2)
{
  __int64 v4; // rbx
  PSRWLOCK v5; // r15
  struct IImmersiveMonitor *Ptr; // r14
  unsigned int v7; // ebx
  struct IObjectArray *v8; // rcx
  void (*Release)(void); // rax
  struct IImmersiveMonitor *v10; // rcx
  HWND v11; // rbx
  HWND v12; // rsi
  CIAMSpecialWindowBase *v13; // rcx
  HWND (__fastcall *v14)(CIAMSpecialWindowBase *__hidden); // rax
  HWND v15; // rax
  CImmersiveMonitorManager *v16; // rcx
  int (__fastcall *v17)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // r10
  CClassicWindowManager *v18; // rcx
  bool (__fastcall *v19)(CClassicWindowManager *__hidden, HWND, struct IImmersiveMonitor *); // rax
  bool v20; // al
  struct IObjectArray *v21; // rcx
  CImmersiveMonitorManager *v22; // rbx
  HWND v23; // rdx
  int (__fastcall *v24)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **); // r10
  int ServiceFromWindow; // eax
  char *v26; // r8
  HRESULT (__stdcall *GetCount)(IObjectArray *, UINT *); // rax
  int First; // eax
  __int64 v29; // rbx
  int v30; // [rsp+20h] [rbp-40h]
  struct ISyncIAMEventHandler *v31; // [rsp+40h] [rbp-20h] BYREF
  struct IImmersiveMonitor *v32; // [rsp+48h] [rbp-18h] BYREF
  __int64 v33; // [rsp+50h] [rbp-10h]
  __int64 v34; // [rsp+58h] [rbp-8h]
  struct IObjectArray *v35; // [rsp+A8h] [rbp+48h] BYREF
  struct IImmersiveMonitor *v36; // [rsp+B0h] [rbp+50h] BYREF
  struct IObjectArray *v37; // [rsp+B8h] [rbp+58h] BYREF

  v34 = -2LL;
  v4 = *((_QWORD *)a2 + 1);
  v5 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = (struct IImmersiveMonitor *)CApplicationManagerUtility::g_pIAMGlobals[12].Ptr;
  v36 = Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)Ptr + 8LL))(Ptr);
    v32 = Ptr;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)Ptr + 8LL))(Ptr);
    v33 = v4;
    v7 = (unsigned int)v5[13].Ptr;
    if ( *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_7f98d2e01e22d2c20437399d24fb9aeb_>(&v35, &v32) )
      Windows::Internal::ComTaskPool::s_QueuePoolTask(0LL, 2LL, v7);
    v8 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      Release = (void (*)(void))v8->lpVtbl->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
      else
        Release();
    }
    v10 = v32;
    if ( v32 )
    {
      v32 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v36 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  }
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    v11 = (HWND)*((_QWORD *)a2 + 5);
    if ( !v11 )
      v11 = (HWND)*((_QWORD *)a2 + 1);
    v12 = (HWND)*((_QWORD *)a2 + 1);
    v35 = 0LL;
    if ( GetShellWindow() != v11 && !(unsigned int)GetPropW(v11, L"MultimonitorActivationException") )
    {
      v13 = (CIAMSpecialWindowBase *)*((_QWORD *)this + 86);
      v14 = *(HWND (__fastcall **)(CIAMSpecialWindowBase *__hidden))(*(_QWORD *)v13 + 24LL);
      v15 = v14 == CIAMSpecialWindowBase::GetWindow
          ? CIAMSpecialWindowBase::GetWindow(v13)
          : (HWND)((__int64 (*)(void))v14)();
      if ( v15 != v11 )
      {
        v16 = (CImmersiveMonitorManager *)*((_QWORD *)this + 62);
        v17 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v16 + 88LL);
        if ( v17 == CImmersiveMonitorManager::QueryServiceFromWindow )
          CImmersiveMonitorManager::QueryServiceFromWindow(
            v16,
            v11,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)&v35);
        else
          v17(
            v16,
            v11,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)&v35);
      }
    }
    v18 = (CClassicWindowManager *)*((_QWORD *)this + 59);
    v19 = *(bool (__fastcall **)(CClassicWindowManager *__hidden, HWND, struct IImmersiveMonitor *))(*(_QWORD *)v18 + 32LL);
    if ( v19 == CClassicWindowManager::HandleMonitorMove )
      v20 = CClassicWindowManager::HandleMonitorMove(v18, v12, (struct IImmersiveMonitor *)v35);
    else
      v20 = v19(v18, v12, (struct IImmersiveMonitor *)v35);
    if ( v20 && v35 )
      CApplicationManager::_TryPresentDesktopExperience(this, v12, 2, (struct IImmersiveMonitor *)v35);
    v21 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v21->lpVtbl->Release)(v21);
    }
  }
  else if ( *((_DWORD *)a2 + 4) == 2 )
  {
    if ( (unsigned int)IsShellFrameWindow(*((_QWORD *)a2 + 1)) )
    {
      v36 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      v32 = (struct IImmersiveMonitor *)*((_QWORD *)a2 + 1);
      LODWORD(v33) = 2;
      First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>((__int64)this, (int)&v32, &v36, 0LL);
      if ( First >= 0 )
      {
        v35 = 0LL;
        v29 = *((_QWORD *)this + 62);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, GUID *, struct IObjectArray **))(*(_QWORD *)v29 + 88LL))(
               v29,
               *((_QWORD *)a2 + 1),
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v35) >= 0 )
        {
          v32 = (struct IImmersiveMonitor *)*((unsigned int *)this + 188);
          (*(void (__fastcall **)(struct IImmersiveMonitor *, struct IObjectArray *, struct IImmersiveMonitor **, __int64))(*(_QWORD *)v36 + 456LL))(
            v36,
            v35,
            &v32,
            4LL);
          if ( (*(unsigned __int8 (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v36 + 416LL))(v36) )
          {
            v31 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(this, &v31) >= 0 )
            {
              v37 = 0LL;
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v37);
              if ( (int)CApplicationManager::_GetSingleMonitorObjectArray(this, (struct IImmersiveMonitor *)v35, &v37) >= 0 )
                (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, char *, _QWORD, _DWORD, int, int))(*(_QWORD *)v31 + 24LL))(
                  v31,
                  v37,
                  (char *)this + 208,
                  0LL,
                  *((_DWORD *)a2 + 6),
                  2,
                  0xFFFF);
              Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v37);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    }
  }
  else if ( *((_QWORD *)a2 + 1) == *((_QWORD *)this + 88) )
  {
    v36 = 0LL;
    v22 = (CImmersiveMonitorManager *)*((_QWORD *)this + 62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v23 = (HWND)*((_QWORD *)a2 + 1);
    v24 = *(int (__fastcall **)(CImmersiveMonitorManager *, HWND, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v22 + 88LL);
    if ( v24 == CImmersiveMonitorManager::QueryServiceFromWindow )
      ServiceFromWindow = CImmersiveMonitorManager::QueryServiceFromWindow(
                            v22,
                            v23,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            (void **)&v36);
    else
      ServiceFromWindow = v24(
                            v22,
                            v23,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                            (void **)&v36);
    if ( ServiceFromWindow >= 0 )
    {
      v35 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v35);
      if ( (int)CApplicationManager::_GetSingleMonitorObjectArray(this, v36, &v35) >= 0 )
      {
        v37 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(this, (struct ISyncIAMEventHandler **)&v37) >= 0 )
        {
          v26 = (char *)this + 208;
          GetCount = v37->lpVtbl->GetCount;
          v30 = *((_DWORD *)a2 + 6);
          if ( (char *)GetCount == (char *)CSyncIAMEventHandler::HandleActivation )
            CSyncIAMEventHandler::HandleActivation(v37, v35, v26, 0LL, v30, 2, 0xFFFF);
          else
            ((void (__fastcall *)(struct IObjectArray *, struct IObjectArray *, char *, _QWORD, int, int, int))GetCount)(
              v37,
              v35,
              v26,
              0LL,
              v30,
              2,
              0xFFFF);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v35);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  }
}
