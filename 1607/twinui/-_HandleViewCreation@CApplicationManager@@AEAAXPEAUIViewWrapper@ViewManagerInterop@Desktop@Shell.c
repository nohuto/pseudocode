/*
 * XREFs of ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180079848
 * Callers:
 *     ?_RecoverApplicationViews@CApplicationManager@@AEAAXPEAUIViewEventDispatcherCrashRecovery@@@Z @ 0x180076F9C (-_RecoverApplicationViews@CApplicationManager@@AEAAXPEAUIViewEventDispatcherCrashRecovery@@@Z.c)
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180079D40 (-_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@In.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByAppId@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByAppId@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x180076E5C (--$_FindFirstApplication@VCImmersiveAppFinderByAppId@@@CApplicationManager@@AEAAJAEBVCImmersiveA.c)
 *     ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x1800778E4 (-_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Inte.c)
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x18007A678 (-_CreateImmersiveApp@CApplicationManager@@AEAAJPEBGKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown@@@Z @ 0x18007D060 (-HandleInitialPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUIUnknown.c)
 *     ??1CAutoApplicationCreationResourceGuarantee@@QEAA@XZ @ 0x180104478 (--1CAutoApplicationCreationResourceGuarantee@@QEAA@XZ.c)
 *     ??0CAutoApplicationCreationResourceGuarantee@@QEAA@PEAUIIAMServiceProvider@@@Z @ 0x1801044C8 (--0CAutoApplicationCreationResourceGuarantee@@QEAA@PEAUIIAMServiceProvider@@@Z.c)
 *     ?get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011DA80 (-get_AppUserModelId@ViewWrapperBase@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z @ 0x18016C5E8 (-GetNextGlomId@CActivationBasedAppAndGlomCollection@@QEAAKPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByAppIdAndGlomId@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByAppIdAndGlomId@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z @ 0x18028C724 (--$_FindFirstApplication@VCImmersiveAppFinderByAppIdAndGlomId@@@CApplicationManager@@AEAAJAEBVCI.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CApplicationManager::_HandleViewCreation(
        HDPA **this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a2,
        struct IUnknown *a3)
{
  int (*v6)(ViewWrapperBase *__hidden, HSTRING *); // rax
  int AppUserModelId; // eax
  unsigned int Data1; // esi
  RTL_SRWLOCK *v9; // rcx
  char v10; // r15
  WCHAR *StringRawBuffer; // rax
  int First; // eax
  int v13; // ebx
  struct IIAMServiceProvider *v14; // rdx
  int v15; // r12d
  PCWSTR v16; // rax
  int v17; // eax
  int ImmersiveApp; // ebx
  HDPA *v19; // rbx
  __int64 (__fastcall *v20)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  int Service; // eax
  const unsigned __int16 *v22; // rax
  struct IImmersiveMonitor *v23; // rbx
  const unsigned __int16 *v24; // rax
  CApplicationManager *v25; // rcx
  int (*v26)(CApplicationManager *__hidden, struct IImmersiveApplicationInternal *, struct IUnknown *); // rax
  const struct _GUID *v27; // [rsp+20h] [rbp-40h]
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  void *v29; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-20h]
  __int64 v31; // [rsp+48h] [rbp-18h]
  PCWSTR v32; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v33; // [rsp+58h] [rbp-8h]
  struct _GUID v34; // [rsp+A8h] [rbp+48h] BYREF
  struct IImmersiveApplicationInternal *v35; // [rsp+B8h] [rbp+58h] BYREF

  v31 = -2LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = *(int (**)(ViewWrapperBase *__hidden, HSTRING *))(*(_QWORD *)a2 + 56LL);
  if ( v6 == ViewWrapperBase::get_AppUserModelId )
    AppUserModelId = ViewWrapperBase::get_AppUserModelId(a2, &string);
  else
    AppUserModelId = ((__int64 (__fastcall *)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, HSTRING *))v6)(
                       a2,
                       &string);
  if ( AppUserModelId >= 0 )
  {
    Data1 = 0;
    v9 = CApplicationManagerUtility::g_pIAMGlobals;
    if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr) )
    {
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
      (**(void (__fastcall ***)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, GUID *, void **))a2)(
        a2,
        &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
        &v29);
      if ( (*(int (__fastcall **)(void *, const WCHAR *, struct _GUID *))(*(_QWORD *)v29 + 88LL))(
             v29,
             L"LastSetGlomIdForReconstitution",
             &v34) >= 0 )
        Data1 = v34.Data1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
      v9 = CApplicationManagerUtility::g_pIAMGlobals;
    }
    v35 = 0LL;
    v10 = 0;
    AcquireSRWLockExclusive(v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    if ( Data1 )
    {
      v29 = StringRawBuffer;
      v30 = Data1;
      First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByAppIdAndGlomId>(this, &v29, &v35);
    }
    else
    {
      *(_QWORD *)&v34.Data1 = StringRawBuffer;
      First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByAppId>((__int64)this, (__int64)&v34, &v35);
    }
    v13 = First;
    if ( First >= 0 )
    {
      v10 = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v35 + 408LL))(v35) == 0;
      v13 = CApplicationManager::_AddViewToGlom((__int64)this, (__int64)a2, v35, 1, 0LL);
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    if ( v13 >= 0 )
      goto LABEL_27;
    v14 = (struct IIAMServiceProvider *)(this + 19);
    if ( !this )
      v14 = 0LL;
    CAutoApplicationCreationResourceGuarantee::CAutoApplicationCreationResourceGuarantee(&v29, v14);
    v15 = -1;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    v16 = WindowsGetStringRawBuffer(string, 0LL);
    if ( Data1 )
    {
      v32 = v16;
      v33 = Data1;
      v17 = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByAppIdAndGlomId>(this, &v32, &v35);
    }
    else
    {
      *(_QWORD *)&v34.Data1 = v16;
      v17 = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByAppId>((__int64)this, (__int64)&v34, &v35);
    }
    ImmersiveApp = v17;
    if ( v17 >= 0 )
    {
      v15 = 1;
      v10 = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v35 + 408LL))(v35) == 0;
    }
    else if ( v17 == -2147319765 )
    {
      *(_QWORD *)&v34.Data1 = 0LL;
      v19 = this[62];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v20 = (__int64 (__fastcall *)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))*((_QWORD *)*v19 + 9);
      if ( v20 == CImmersiveMonitorManager::QueryService )
      {
        Service = CImmersiveMonitorManager::QueryService(
                    v19,
                    0LL,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    (IUnknown *)&v34);
      }
      else
      {
        v27 = &v34;
        Service = ((__int64 (__fastcall *)(HDPA *, _QWORD, GUID *, GUID *))v20)(
                    v19,
                    0LL,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
      }
      ImmersiveApp = Service;
      if ( Service >= 0 )
      {
        if ( !Data1 )
        {
          v22 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          Data1 = CActivationBasedAppAndGlomCollection::GetNextGlomId(
                    (CActivationBasedAppAndGlomCollection *)(this + 70),
                    v22);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        v23 = *(struct IImmersiveMonitor **)&v34.Data1;
        v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        ImmersiveApp = CApplicationManager::_CreateImmersiveApp(
                         (CApplicationManager *)this,
                         v24,
                         Data1,
                         v23,
                         v27,
                         (void **)&v35);
        if ( ImmersiveApp >= 0 )
        {
          v15 = 0;
          v10 = BYTE4(CApplicationManagerUtility::g_pIAMGlobals[11].Ptr);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    }
    if ( ImmersiveApp >= 0 )
      ImmersiveApp = CApplicationManager::_AddViewToGlom((__int64)this, (__int64)a2, v35, v15, 0LL);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    CAutoApplicationCreationResourceGuarantee::~CAutoApplicationCreationResourceGuarantee((CAutoApplicationCreationResourceGuarantee *)&v29);
    if ( ImmersiveApp >= 0 )
    {
LABEL_27:
      if ( v10 )
      {
        v25 = (CApplicationManager *)(this + 25);
        v26 = (int (*)(CApplicationManager *__hidden, struct IImmersiveApplicationInternal *, struct IUnknown *))this[25][18];
        if ( v26 == CApplicationManager::HandleInitialPosition )
          CApplicationManager::HandleInitialPosition(v25, v35, a3);
        else
          ((void (__fastcall *)(CApplicationManager *, struct IImmersiveApplicationInternal *, struct IUnknown *))v26)(
            v25,
            v35,
            a3);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  }
  if ( string )
    WindowsDeleteString(string);
}
