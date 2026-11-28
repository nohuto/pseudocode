/*
 * XREFs of ?v_NavigateFromChildIndex@CMultitaskingViewElementBase@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800E9070
 * Callers:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800E9360 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x18033DE30 (-v_NavigateFromChildIndex@CVirtualDesktopBarElement@@MEAA-AV-$ComPtr@UIMultitaskingViewElement@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D66B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewElementBase@@VNil@Details@WRL@Microso.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z @ 0x1800EA330 (-IsNavigable@CMultitaskingViewElementBase@@UEAA_NW4NavigationType@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CMultitaskingViewElementBase::v_NavigateFromChildIndex(
        CMultitaskingViewElementBase *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        unsigned __int64 iChild,
        unsigned int navDir,
        NavigationType navType)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rbx
  unsigned __int64 v6; // rsi
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v11; // r14
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v12; // rcx
  bool (__fastcall *IsNavigable)(CMultitaskingViewElementBase *, NavigationType); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spNavigateTo; // [rsp+20h] [rbp-18h] BYREF

  ptr = 0LL;
  v6 = iChild;
  spNavigateTo.ptr_ = 0LL;
  if ( navDir == 5 )
  {
    if ( iChild >= this->_rgChildElements._celem - 1 )
    {
LABEL_3:
      result->ptr_ = 0LL;
      if ( !ptr )
        return result;
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
      if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      {
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
        return result;
      }
LABEL_30:
      Release(ptr);
      return result;
    }
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spNavigateTo, &this->_rgChildElements._parray[++v6]);
      ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spNavigateTo.ptr_;
      if ( spNavigateTo.ptr_->IsNavigable(spNavigateTo.ptr_, navType) )
        break;
      if ( v6 >= this->_rgChildElements._celem - 1 )
        goto LABEL_3;
    }
    result->ptr_ = 0LL;
    if ( result != &spNavigateTo )
    {
      spNavigateTo.ptr_ = 0LL;
      result->ptr_ = ptr;
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spNavigateTo);
  }
  else
  {
    if ( navDir != 6 || !iChild )
      goto LABEL_3;
    while ( 1 )
    {
      parray = this->_rgChildElements._parray;
      v11 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)parray[--v6].ptr_;
      if ( ptr != v11 )
      {
        if ( v11 )
          v11->AddRef(parray[v6].ptr_);
        v12 = ptr;
        ptr = v11;
        if ( v12 )
          v12->Release(v12);
      }
      IsNavigable = (bool (__fastcall *)(CMultitaskingViewElementBase *, NavigationType))ptr->IsNavigable;
      if ( IsNavigable == CMultitaskingViewElementBase::IsNavigable
         ? CMultitaskingViewElementBase::IsNavigable(ptr, navType)
         : IsNavigable(ptr, navType) )
      {
        break;
      }
      if ( !v6 )
        goto LABEL_3;
    }
    result->ptr_ = 0LL;
    if ( result != &spNavigateTo )
    {
      result->ptr_ = ptr;
      ptr = 0LL;
    }
    if ( ptr )
    {
      Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
      goto LABEL_30;
    }
  }
  return result;
}
