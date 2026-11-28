/*
 * XREFs of ?KeyDown@CVirtualDesktopContainerElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18033D2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopContainerElement::KeyDown(
        CVirtualDesktopContainerElement *this,
        __int64 vk,
        __int64 modifiers)
{
  char v3; // di
  __int64 v5; // r9
  IMultitaskingViewElement *ptr; // rcx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spNewFocus; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( (_DWORD)vk == 39 )
  {
    v5 = 4LL;
LABEL_5:
    this->Navigate(this, &spNewFocus, this->_spChildFocus.ptr_, v5, Mouse);
    if ( spNewFocus.ptr_ )
    {
      ((void (__fastcall *)(CVirtualDesktopContainerElement *))this->SetChildFocus)(this);
      v3 = 1;
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spNewFocus);
    return v3;
  }
  if ( (_DWORD)vk == 37 )
  {
    v5 = 3LL;
    goto LABEL_5;
  }
  ptr = this->_spChildFocus.ptr_;
  if ( ptr )
    return ptr->KeyDown(ptr, vk, (ModifierKeys)modifiers);
  return v3;
}
