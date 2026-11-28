/*
 * XREFs of ?get_ViewWrapper@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800573E0
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048740 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_ViewWrapper(
        CShellExperienceViewStateChangedEventArgs *this,
        IMarshal **value)
{
  IMarshal *ptr; // rcx

  ptr = this->marshaller_.ptr_;
  if ( ptr )
    ptr->AddRef(ptr);
  *value = this->marshaller_.ptr_;
  return 0LL;
}
