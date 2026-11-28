/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x1804BB850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180185C6C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectA.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x18030CF20 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x1804B9B4C (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x1804BC668 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(
        CExtensionList *this,
        wistd::function<bool __cdecl(unsigned short const *)> *matchFunc,
        IExtensionList **extensionList)
{
  int v6; // eax
  HRESULT CanCastTo; // ebx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  CExtensionList *ptr; // rsi
  const _GUID *v11; // rcx
  const _GUID *v12; // rcx
  const _GUID *v13; // rdx
  bool *v14; // r9
  const _GUID *v15; // rcx
  const _GUID *v16; // rcx
  __int64 v17; // r8
  bool *v18; // r9
  CExtensionList *v19; // rcx
  _BOOL8 v20; // rdx
  _BOOL8 v21; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<CExtensionList> extList; // [rsp+50h] [rbp+8h] BYREF

  *extensionList = 0LL;
  extList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&extList);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         &extList.ptr_,
         &this->_rgItems,
         matchFunc);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 898;
LABEL_12:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "onecoreuap\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      v8);
    goto LABEL_24;
  }
  ptr = extList.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&extList.ptr_->_spParent);
  ptr->_spParent.ptr_ = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr->_spParent.ptr_ = (IExtensionListInternal *)this;
    this->AddRef(this);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v11, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
      || (this = (CExtensionList *)((char *)this + 8), InlineIsEqualGUID(
                                                         v12,
                                                         &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
    {
      ptr->_spParent.ptr_ = (IExtensionListInternal *)this;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> >,1,0>,
                    v13,
                    (void **)&ptr->_spParent.ptr_,
                    v14);
      if ( CanCastTo < 0 )
        goto LABEL_10;
    }
    ptr->_spParent.ptr_->AddRef(ptr->_spParent.ptr_);
  }
LABEL_10:
  if ( CanCastTo < 0 )
  {
    v8 = CanCastTo;
    v9 = 899;
    goto LABEL_12;
  }
  *extensionList = 0LL;
  if ( !InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v15, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2) )
    {
      *extensionList = extList.ptr_;
    }
    else
    {
      if ( !InlineIsEqualGUID(v16, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil>,1,0> *)(v17 + 8),
                      &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                      (void **)extensionList,
                      v18);
        if ( CanCastTo < 0 )
          goto LABEL_22;
        goto LABEL_20;
      }
      *extensionList = (IExtensionList *)v17;
    }
    CanCastTo = 0;
LABEL_20:
    (*extensionList)->AddRef(*extensionList);
    goto LABEL_22;
  }
  v19 = extList.ptr_;
  *extensionList = extList.ptr_;
  v19->AddRef(v19);
  CanCastTo = 0;
LABEL_22:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x384u,
      "onecoreuap\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      CanCastTo);
LABEL_24:
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease(&extList);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)matchFunc,
    v20);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)matchFunc,
    v21);
  return (unsigned int)CanCastTo;
}
