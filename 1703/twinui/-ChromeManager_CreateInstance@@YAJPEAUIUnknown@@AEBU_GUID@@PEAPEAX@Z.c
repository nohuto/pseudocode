/*
 * XREFs of ?ChromeManager_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B7234
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x18007AEC0 (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009D410 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ??$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChromeManager@@AEAPEAUIUnknown@@@Z @ 0x1800B6A90 (--$MakeAndInitialize@VChromeManager@@V1@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVChrom.c)
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6F04 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager_CreateInstance(
        IUnknown *serviceProvider,
        const _GUID *ppv,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> **a3)
{
  HRESULT v4; // eax
  HRESULT CanCastTo; // ebx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v6; // r9
  const _GUID *v7; // r10
  const _GUID *v8; // rdx
  const _GUID *v9; // r10
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0> *v10; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  IUnknown *arg1; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ChromeManager> chromeManager; // [rsp+38h] [rbp+10h] BYREF

  arg1 = serviceProvider;
  *a3 = 0LL;
  chromeManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&chromeManager);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<ChromeManager,ChromeManager,IUnknown * &>(
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionListItem,Microsoft::WRL::Details::InterfaceList<IExtensionListItemInternal,Microsoft::WRL::Details::InterfaceList<IObjectWithPropertyStore,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&chromeManager,
         &arg1);
  CanCastTo = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Au,
      "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp",
      v4);
    goto LABEL_10;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d9a46771_b4e4_4a04_a1ed_d397de86726f, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v6;
    v6->AddRef(v6);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  v6,
                  v7,
                  a3,
                  (bool *)v6);
    if ( CanCastTo < 0 )
    {
      if ( !InlineIsEqualGUID(v9, v8) )
      {
        CanCastTo = -2147467262;
        goto LABEL_8;
      }
      CanCastTo = 0;
      *a3 = v10 + 2;
    }
    (*a3)->AddRef(*a3);
  }
LABEL_8:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x7Bu, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", CanCastTo);
LABEL_10:
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease((Microsoft::WRL::ComPtr<AppResizeData> *)&chromeManager);
  return (unsigned int)CanCastTo;
}
