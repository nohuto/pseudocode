/*
 * XREFs of ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180098F90
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18009978C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180076818 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadActionsManager@@@Z @ 0x18009965C (--$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@@Details@WRL@Microsoft@@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITouchpadActionsManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180099AB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITouchpadActionsManager@@VNil@Details@WRL@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsManager_CreateInstance(const _GUID *ppv, void **riid)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadActionsManager> touchpadActionsManager; // [rsp+30h] [rbp+8h] BYREF

  *riid = 0LL;
  touchpadActionsManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *)&touchpadActionsManager);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsManager,ITouchpadActionsManager>(&touchpadActionsManager.ptr_);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9Bu,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      v3);
  }
  else
  {
    QueryInterface = touchpadActionsManager.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadActionsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadActionsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadActionsManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)touchpadActionsManager.ptr_,
                    &GUID_6f47a920_e6de_4062_afd5_792885356de2,
                    riid);
    else
      Interface = QueryInterface(touchpadActionsManager.ptr_, &GUID_6f47a920_e6de_4062_afd5_792885356de2, riid);
    v4 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Cu,
        "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *)&touchpadActionsManager);
  return v4;
}
