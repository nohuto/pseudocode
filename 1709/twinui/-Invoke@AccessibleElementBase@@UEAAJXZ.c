/*
 * XREFs of ?Invoke@AccessibleElementBase@@UEAAJXZ @ 0x180309420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D3C24 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z @ 0x180300890 (-SetFocusToElement@ElementHelpers@@YAXPEAUIMultitaskingViewElement@@@Z.c)
 */

__int64 __fastcall AccessibleElementBase::Invoke(AccessibleElementBase *this)
{
  int Element; // ebx
  IMultitaskingViewElement *ptr; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v4; // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spFocusElement; // [rsp+38h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> v8; // [rsp+40h] [rbp+20h] BYREF

  spElement.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 24),
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              (void **)&spElement.ptr_);
  if ( Element >= 0 )
  {
    ptr = spElement.ptr_;
    spFocusElement.ptr_ = spElement.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spFocusElement);
    while ( ptr )
    {
      if ( ptr->IsNavigable(ptr, Mouse) )
      {
        ElementHelpers::SetFocusToElement(ptr);
        break;
      }
      v4 = ptr->GetParent(ptr, &v8);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&spFocusElement, v4);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v8);
      ptr = spFocusElement.ptr_;
    }
    spElement.ptr_->InvokeElement(spElement.ptr_);
    Element = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spFocusElement);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return (unsigned int)Element;
}
