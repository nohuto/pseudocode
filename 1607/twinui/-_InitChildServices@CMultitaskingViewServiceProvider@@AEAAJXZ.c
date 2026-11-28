/*
 * XREFs of ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18014E700
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ @ 0x18014F110 (-RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ.c)
 * Callees:
 *     ?CPPIAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x180068C24 (-CPPIAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B524 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAllUpViewService@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIAllUpViewInvoker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAllUpViewService@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIAllUpViewInvoker@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18006BB1C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIAllUpViewServi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x180192A78 (-MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMult.c)
 *     ?MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A1BEC (-MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A20FC (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAllUpViewService@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@@Details@WRL@Microsoft@@YAJPEAPEAVCAllUpViewService@@AEAPEAUIMultitaskingViewTaskScheduler@@@Z @ 0x1801A2B30 (--$MakeAndInitialize@VCAllUpViewService@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@@Details@WRL@.c)
 *     ?TabletModeViewManagerProxy_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A46D8 (-TabletModeViewManagerProxy_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::_InitChildServices(IUnknown *punkSite)
{
  IUnknown *v2; // rdi
  IUnknown *v3; // rsi
  IUnknown_vtbl *v4; // rcx
  int v5; // eax
  int v6; // edi
  HRESULT v7; // eax
  const struct _GUID *v8; // rdx
  IUnknown_vtbl *v9; // rcx
  int Instance; // eax
  const struct _GUID *v11; // rcx
  int v12; // eax
  const struct _GUID *v13; // r8
  IUnknown_vtbl *v14; // rcx
  int v15; // eax
  IUnknown_vtbl *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v24; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v25; // [rsp+48h] [rbp+10h] BYREF

  if ( punkSite )
    v2 = punkSite + 9;
  else
    v2 = 0LL;
  v3 = punkSite + 20;
  v4 = punkSite[20].__vftable;
  if ( v4 )
  {
    v3->__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v4->QueryInterface + 2))(v4);
  }
  v3->__vftable = 0LL;
  v24 = 0LL;
  v25 = v2;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v24);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CAllUpViewService,CAllUpViewService,IMultitaskingViewTaskScheduler * &>(
         &v24,
         &v25);
  v6 = v5;
  if ( v5 < 0 )
  {
    v20 = 106LL;
  }
  else
  {
    v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAllUpViewService,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IAllUpViewInvoker,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           v24,
           &GUID_f36737f7_ff9b_4661_a1c9_82f572069857,
           v3);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_7;
    v20 = 107LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewservice.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v24);
  if ( v6 < 0 )
  {
    v21 = (unsigned int)v6;
    v22 = 207LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)v21);
    return (unsigned int)v6;
  }
  v7 = IUnknown_SetSite((IUnknown *)v3->__vftable, punkSite);
  v6 = v7;
  if ( v7 < 0 )
  {
    v21 = (unsigned int)v7;
    v22 = 208LL;
    goto LABEL_27;
  }
  v9 = punkSite[21].__vftable;
  if ( v9 )
  {
    punkSite[21].__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v9->QueryInterface + 2))(v9);
  }
  Instance = CPPIAllUpViewService_CreateInstance(
               (struct IMultitaskingViewTaskScheduler *)&punkSite[9],
               v8,
               (void **)&punkSite[21].__vftable);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v21 = (unsigned int)Instance;
    v22 = 209LL;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&punkSite[22]);
  v12 = MultitaskingViewVisibilityService_CreateInstance(v11, (void **)&punkSite[22].__vftable);
  v6 = v12;
  if ( v12 < 0 )
  {
    v21 = (unsigned int)v12;
    v22 = 210LL;
    goto LABEL_27;
  }
  v14 = punkSite[19].__vftable;
  if ( v14 )
  {
    punkSite[19].__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v14->QueryInterface + 2))(v14);
  }
  v15 = MultitaskingViewGestureHandler_CreateInstance(
          (struct IMultitaskingViewTaskScheduler *)&punkSite[9],
          (struct IMultitaskingViewVisibilityService *)punkSite[22].__vftable,
          v13,
          (void **)&punkSite[19].__vftable);
  v6 = v15;
  if ( v15 < 0 )
  {
    v21 = (unsigned int)v15;
    v22 = 211LL;
    goto LABEL_27;
  }
  v16 = punkSite[23].__vftable;
  if ( v16 )
  {
    punkSite[23].__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v16->QueryInterface + 2))(v16);
  }
  v17 = TabletModeViewManagerProxy_CreateInstance((const struct _GUID *)v16, (void **)&punkSite[23].__vftable);
  v18 = v17;
  if ( v17 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v17);
  return v18;
}
