/*
 * XREFs of ?get_HorizontalScrollPercent@AccessibleElementBase@@UEAAJPEAN@Z @ 0x180336400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180185DA8 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::get_HorizontalScrollPercent(
        AccessibleElementBase *this,
        long double *pRetVal)
{
  int Element; // ebx
  Microsoft::WRL::ComPtr<IScrollViewer> spScrollViewer; // [rsp+30h] [rbp+8h] BYREF

  spScrollViewer.ptr_ = 0LL;
  *pRetVal = -1.0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 48),
              &GUID_2ee57b14_e8de_441b_ba80_94bbf2ee0423,
              (void **)&spScrollViewer.ptr_);
  if ( Element >= 0 )
  {
    if ( spScrollViewer.ptr_->IsHorizontal(spScrollViewer.ptr_) && spScrollViewer.ptr_->CanScroll(spScrollViewer.ptr_) )
      *pRetVal = spScrollViewer.ptr_->GetScrollPercent(spScrollViewer.ptr_);
    Element = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScrollViewer);
  return (unsigned int)Element;
}
