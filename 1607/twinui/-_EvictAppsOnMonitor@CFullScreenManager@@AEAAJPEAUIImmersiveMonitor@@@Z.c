/*
 * XREFs of ?_EvictAppsOnMonitor@CFullScreenManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803836A0
 * Callers:
 *     ?DisplaySettingsChange@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180382570 (-DisplaySettingsChange@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18003F110 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x180057570 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5C0 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x18017F5E8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18017F610 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::_EvictAppsOnMonitor(IUnknown **this, struct IImmersiveMonitor *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  void *v6; // rbx
  int v7; // eax
  HRESULT v8; // eax
  __int64 v9; // rax
  HMONITOR v10; // rax
  void *v11; // rdi
  HMONITOR v12; // rbx
  void *v13; // rbx
  struct IApplicationView *v14; // rdx
  __int64 v15; // rbx
  __int64 v17; // [rsp+30h] [rbp-49h] BYREF
  void *v18; // [rsp+38h] [rbp-41h] BYREF
  CEnumerableObjectCollection *v19; // [rsp+40h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-31h] BYREF
  struct IImmersiveApplication *ApplicationFromView; // [rsp+50h] [rbp-29h] BYREF
  ApplicationViewHelpers *v22; // [rsp+58h] [rbp-21h] BYREF
  unsigned int v23; // [rsp+60h] [rbp-19h] BYREF
  __int64 v24[2]; // [rsp+68h] [rbp-11h] BYREF
  CEnumerableObjectCollection *v25[2]; // [rsp+78h] [rbp-1h] BYREF
  int v26; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v27[2]; // [rsp+90h] [rbp+17h] BYREF
  RECT rc; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[1],
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &ppvOut);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    v6 = ppvOut;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
    v7 = (*(__int64 (__fastcall **)(void *, __int64, struct IImmersiveMonitor *, CEnumerableObjectCollection **))(*(_QWORD *)v6 + 56LL))(
           v6,
           3LL,
           a2,
           &v19);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
      v8 = IUnknown_QueryService(
             this[1],
             (const GUID *const)&SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             &v18);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v9 = *(_QWORD *)a2;
        v17 = 0LL;
        if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, RECT *))(v9 + 72))(a2, &rc) < 0
          || (v10 = MonitorFromRect(&rc, 2u),
              v11 = v18,
              v12 = v10,
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17),
              (*(int (__fastcall **)(void *, HMONITOR, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v12, &v17) < 0) )
        {
          v13 = v18;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          (*(void (__fastcall **)(void *, _QWORD, GUID *, GUID *, __int64 *))(*(_QWORD *)v13 + 72LL))(
            v13,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &v17);
        }
        ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v25, (__int64)v19);
        ObjectArrayAdapter<IApplicationView>::begin((__int64)v25, (__int64)&v23);
        ObjectArrayAdapter<IApplicationView>::end((__int64)v25, (__int64)&v26);
        while ( v23 != v26 || v24[1] != v27[1] )
        {
          ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*((__int64)&v23, &v22);
          ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(v22, v14);
          v15 = (__int64)ApplicationFromView;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&ApplicationFromView);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 344LL))(v15, v17);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ApplicationFromView);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v22);
          ++v23;
          ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v23);
        }
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v27);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v24);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v25);
        v5 = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13E,
          (__int64)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13B,
        (__int64)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x138,
      (__int64)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v5;
}
