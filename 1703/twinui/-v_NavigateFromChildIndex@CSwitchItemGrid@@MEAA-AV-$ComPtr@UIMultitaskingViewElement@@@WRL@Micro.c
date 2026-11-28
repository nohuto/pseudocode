/*
 * XREFs of ?v_NavigateFromChildIndex@CSwitchItemGrid@@MEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KIW4NavigationType@@@Z @ 0x1800DA430
 * Callers:
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800E9360 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18032B258 (-_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@M.c)
 *     ?_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18032B2D4 (-_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Mic.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewElement> *__fastcall CSwitchItemGrid::v_NavigateFromChildIndex(
        CSwitchItemGrid *this,
        Microsoft::WRL::ComPtr<IMultitaskingViewElement> *result,
        unsigned __int64 iChild,
        unsigned int navDir,
        NavigationType navType)
{
  unsigned __int64 v5; // rsi
  IMultitaskingViewElement *v8; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *parray; // rax
  IMultitaskingViewElement *ptr; // r14
  IMultitaskingViewElement *v11; // rcx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v13; // [rsp+20h] [rbp-18h] BYREF

  v5 = iChild;
  if ( navDir - 3 <= 1 )
  {
    CSwitchItemGrid::_HorizontalNavigateFromIndex(this, result, iChild, navDir);
    return result;
  }
  if ( navDir - 1 <= 1 )
  {
    CSwitchItemGrid::_VerticalNavigateFromIndex(this, result, iChild, navDir);
    return result;
  }
  v8 = 0LL;
  v13.ptr_ = 0LL;
  if ( navDir == 5 )
  {
    if ( iChild < this->_rgChildElements._celem - 1 )
    {
      while ( 1 )
      {
        parray = this->_rgChildElements._parray;
        ptr = parray[++v5].ptr_;
        if ( v8 != ptr )
        {
          if ( ptr )
            ptr->AddRef(parray[v5].ptr_);
          v11 = v8;
          v8 = ptr;
          if ( v11 )
            v11->Release(v11);
        }
        if ( v8->IsNavigable(v8, navType) )
          break;
        if ( v5 >= this->_rgChildElements._celem - 1 )
          goto LABEL_16;
      }
      result->ptr_ = 0LL;
      if ( result != &v13 )
      {
        result->ptr_ = v8;
        v8 = 0LL;
      }
      goto LABEL_13;
    }
LABEL_16:
    result->ptr_ = 0LL;
LABEL_13:
    if ( v8 )
      v8->Release(v8);
    return result;
  }
  if ( navDir != 6 || !iChild )
    goto LABEL_16;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v13, &this->_rgChildElements._parray[--v5]);
    v8 = v13.ptr_;
    if ( v13.ptr_->IsNavigable(v13.ptr_, navType) )
      break;
    if ( !v5 )
      goto LABEL_16;
  }
  result->ptr_ = 0LL;
  if ( result != &v13 )
  {
    v13.ptr_ = 0LL;
    result->ptr_ = v8;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v13);
  return result;
}
