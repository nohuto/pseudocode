/*
 * XREFs of ?IsCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x18004CC40
 * Callers:
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x18004D68C (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18004D700 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayMode(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        int *result)
{
  SHELL_POSITIONER_TYPE (__fastcall *GetCurrentPositioner)(IShellPositionerPriority *); // rax
  SHELL_POSITIONER_TYPE CurrentPositioner; // eax
  IShellPositionerPriority *ptr; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+48h] [rbp+10h] BYREF

  *result = 0;
  priority.ptr_ = 0LL;
  if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&priority) >= 0 )
  {
    GetCurrentPositioner = priority.ptr_->GetCurrentPositioner;
    if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = (unsigned int)PositionerPriority::GetCurrentPositioner((PositionerPriority *)priority.ptr_);
    else
      CurrentPositioner = GetCurrentPositioner(priority.ptr_);
    *result = CurrentPositioner == SPT_COMPACTOVERLAY;
  }
  ptr = priority.ptr_;
  if ( priority.ptr_ )
  {
    priority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return 0LL;
}
