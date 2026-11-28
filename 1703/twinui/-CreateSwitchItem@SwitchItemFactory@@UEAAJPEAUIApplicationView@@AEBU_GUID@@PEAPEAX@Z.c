/*
 * XREFs of ?CreateSwitchItem@SwitchItemFactory@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2420
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800F20CC (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800EE7BC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UISwitchI.c)
 *     ??$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItem@@AEAPEAUIApplicationView@@@Z @ 0x1800F25B4 (--$MakeAndInitialize@VSwitchItem@@V1@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAV.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VSwitchItem@@@WRL@Microsoft@@IEAAKXZ @ 0x18018AAC4 (-InternalRelease@-$ComPtr@VSwitchItem@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall SwitchItemFactory::CreateSwitchItem(
        SwitchItemFactory *this,
        IApplicationView *pView,
        const _GUID *riid,
        void **ppv)
{
  HRESULT v6; // eax
  HRESULT CanCastTo; // ebx
  SwitchItem *ptr; // rcx
  BOOL IsEqualGUID; // ecx
  bool *v10; // r9
  SwitchItem *v11; // r10
  __int64 v12; // r10
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<SwitchItem> v15; // [rsp+38h] [rbp+10h] BYREF
  IApplicationView *v16; // [rsp+48h] [rbp+20h] BYREF

  *ppv = 0LL;
  v15.ptr_ = 0LL;
  v16 = pView;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SwitchItem,SwitchItem,IApplicationView * &>(&v15.ptr_, &v16);
  CanCastTo = v6;
  if ( v6 >= 0 )
  {
    *ppv = 0LL;
    if ( !riid->Data1
      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      ptr = v15.ptr_;
      *ppv = v15.ptr_;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      IsEqualGUID = InlineIsEqualGUID(riid, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27);
      if ( IsEqualGUID )
        *ppv = v15.ptr_;
      CanCastTo = !IsEqualGUID ? 0x80004002 : 0;
      if ( !IsEqualGUID )
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                      &v15.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> >,1,0>,
                      riid,
                      ppv,
                      v10);
      if ( CanCastTo < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xC2u,
          "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
          CanCastTo);
      else
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 8LL))(*ppv);
    }
    v11 = v15.ptr_;
    if ( v15.ptr_ )
    {
      v15.ptr_ = 0LL;
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(&v11->refcount_) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC1u,
      "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      v6);
    Microsoft::WRL::ComPtr<SwitchItem>::InternalRelease(&v15);
  }
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x10u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfactory.cpp",
      CanCastTo);
  return (unsigned int)CanCastTo;
}
