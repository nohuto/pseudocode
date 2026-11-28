/*
 * XREFs of ?SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18014EF90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x180069830 (-SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetApplicationViewCollection@MultitaskingViewGestureHandler@@UEAAXPEAUIApplicationViewCollection@@@Z @ 0x18006A5B0 (-SetApplicationViewCollection@MultitaskingViewGestureHandler@@UEAAXPEAUIApplicationViewCollectio.c)
 *     ?SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x18006AB60 (-SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetMonitorManager@TabletModeViewManagerProxy@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x18006ADA0 (-SetMonitorManager@TabletModeViewManagerProxy@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::SubscribeToServices(
        CMultitaskingViewServiceProvider *this,
        struct IServiceProvider *a2)
{
  struct IApplicationViewCollection **v2; // r14
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  CAllUpViewService *v8; // rcx
  void (__fastcall *v9)(CAllUpViewService *, struct IImmersiveMonitorManager *); // rax
  MultitaskingViewGestureHandler *v10; // rcx
  void (__fastcall *v11)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *); // rax
  MultitaskingViewGestureHandler *v12; // rcx
  void (__fastcall *v13)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *); // rax
  MultitaskingViewGestureHandler *v14; // rcx
  void (__fastcall *v15)(MultitaskingViewGestureHandler *, struct IApplicationViewCollection *); // rax
  struct IApplicationViewCollection *v16; // rdx
  TabletModeViewManagerProxy *v17; // rcx
  void (__fastcall *v18)(TabletModeViewManagerProxy *, struct IImmersiveMonitorManager *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IImmersiveMonitorManager *v21; // [rsp+50h] [rbp+20h] BYREF

  v2 = (struct IApplicationViewCollection **)((char *)this + 176);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)this + 22);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IApplicationViewCollection **))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, struct IImmersiveMonitorManager **))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v21);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      v8 = (CAllUpViewService *)*((_QWORD *)this + 18);
      v9 = *(void (__fastcall **)(CAllUpViewService *, struct IImmersiveMonitorManager *))(*(_QWORD *)v8 + 24LL);
      if ( v9 == CAllUpViewService::SetMonitorManager )
        CAllUpViewService::SetMonitorManager(v8, v21);
      else
        v9(v8, v21);
      v10 = (MultitaskingViewGestureHandler *)*((_QWORD *)this + 19);
      v11 = *(void (__fastcall **)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *))(*(_QWORD *)v10 + 24LL);
      if ( v11 == MultitaskingViewGestureHandler::SetMonitorManager )
        MultitaskingViewGestureHandler::SetMonitorManager(v10, v21);
      else
        v11(v10, v21);
      v12 = (MultitaskingViewGestureHandler *)*((_QWORD *)this + 17);
      v13 = *(void (__fastcall **)(MultitaskingViewGestureHandler *, struct IImmersiveMonitorManager *))(*(_QWORD *)v12 + 24LL);
      if ( v13 == MultitaskingViewGestureHandler::SetMonitorManager )
        MultitaskingViewGestureHandler::SetMonitorManager(v12, v21);
      else
        v13(v12, v21);
      v14 = (MultitaskingViewGestureHandler *)*((_QWORD *)this + 17);
      v15 = *(void (__fastcall **)(MultitaskingViewGestureHandler *, struct IApplicationViewCollection *))(*(_QWORD *)v14 + 32LL);
      v16 = *v2;
      if ( v15 == MultitaskingViewGestureHandler::SetApplicationViewCollection )
        MultitaskingViewGestureHandler::SetApplicationViewCollection(v14, v16);
      else
        v15(v14, v16);
      v17 = (TabletModeViewManagerProxy *)*((_QWORD *)this + 21);
      v18 = *(void (__fastcall **)(TabletModeViewManagerProxy *, struct IImmersiveMonitorManager *))(*(_QWORD *)v17 + 24LL);
      if ( v18 == TabletModeViewManagerProxy::SetMonitorManager )
        TabletModeViewManagerProxy::SetMonitorManager(v17, v21);
      else
        v18(v17, v21);
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  }
  return v6;
}
