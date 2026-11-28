/*
 * XREFs of ?IsApplicationViewHolographic@HolographicViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1800D3A04
 * Callers:
 *     ?_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z @ 0x1800D3614 (-_AddViewItem@SwitchItemCollection@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall HolographicViewHelpers::IsApplicationViewHolographic(IApplicationView *pView)
{
  IApplicationView_vtbl *v1; // rax
  __int64 (*GetCurrentPositioner)(void); // rax
  int CurrentPositioner; // eax
  bool v4; // bl
  IShellPositionerPriority *ptr; // rcx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> spPriority; // [rsp+30h] [rbp+8h] BYREF

  v1 = pView->__vftable;
  spPriority.ptr_ = 0LL;
  if ( v1->GetPositionerPriority(pView, &spPriority.ptr_) < 0 )
  {
    v4 = 0;
  }
  else
  {
    GetCurrentPositioner = (__int64 (*)(void))spPriority.ptr_->GetCurrentPositioner;
    if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = PositionerPriority::GetCurrentPositioner((PositionerPriority *)spPriority.ptr_);
    else
      CurrentPositioner = GetCurrentPositioner();
    v4 = CurrentPositioner == 4;
  }
  ptr = spPriority.ptr_;
  if ( spPriority.ptr_ )
  {
    spPriority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v4;
}
