/*
 * XREFs of ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x18006BD30
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___ @ 0x180023804 (ShellPositionerHelpers--PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x18002399C (ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___ @ 0x18007FA48 (ShellPositionerHelpers--PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___.c)
 * Callees:
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_816c3c6574b1a1c3d6e74001c9099484___::Invoke @ 0x180022500 (ShellPositionerHelpers--ShellPositionerCallback__lambda_816c3c6574b1a1c3d6e74001c9099484___--Inv.c)
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke @ 0x180023780 (ShellPositionerHelpers--ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___--Inv.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x18006BE30 (-GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ShellPositionerHelpers::ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75___::Invoke @ 0x18007FC70 (ShellPositionerHelpers--ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75___--Inv.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerProxy::PerformSyncCallback(
        ShellPositionerProxy *this,
        IBasicPositioner *positionerCallback)
{
  IShellPositionerManagerInternal *ptr; // rbx
  IApplicationView *v4; // rdx
  HRESULT (__fastcall *GetPositionerForView)(IShellPositionerManagerInternal *, IApplicationView *, const _GUID *, void **); // rax
  int PositionerForView; // eax
  unsigned int v7; // ebx
  HRESULT (__fastcall *GetPosition)(IShellPositionerCallback *, IBasicPositioner *); // rax
  int v9; // eax
  IBasicPositioner *v10; // rcx
  unsigned int v12; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IBasicPositioner> currentPositioner; // [rsp+50h] [rbp+8h] BYREF

  currentPositioner.ptr_ = 0LL;
  ptr = this->_shellPositionerManager.ptr_;
  v4 = this->_view.ptr_;
  GetPositionerForView = ptr->GetPositionerForView;
  if ( (char *)GetPositionerForView == (char *)ShellPositionerManager::GetPositionerForView )
    PositionerForView = ShellPositionerManager::GetPositionerForView(
                          (ShellPositionerManager *)ptr,
                          v4,
                          &GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7,
                          (void **)&currentPositioner.ptr_);
  else
    PositionerForView = GetPositionerForView(
                          ptr,
                          v4,
                          &GUID_474124e2_17d8_4eaa_b9b7_08baf8878ae7,
                          (void **)&currentPositioner.ptr_);
  v7 = PositionerForView;
  if ( PositionerForView < 0 )
  {
    v12 = 21;
  }
  else
  {
    GetPosition = (HRESULT (__fastcall *)(IShellPositionerCallback *, IBasicPositioner *))positionerCallback->GetPosition;
    if ( (char *)GetPosition == (char *)ShellPositionerHelpers::ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75___::Invoke )
    {
      v9 = ShellPositionerHelpers::ShellPositionerCallback__lambda_0e86dbb9c8a51151a324bbd65f208a75___::Invoke(positionerCallback);
    }
    else if ( (char *)GetPosition == (char *)ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke )
    {
      v9 = ShellPositionerHelpers::ShellPositionerCallback__lambda_5d42174c54b0947e2ae97df07c5be1df___::Invoke(
             positionerCallback,
             (CDesktopPositioner *)currentPositioner.ptr_);
    }
    else if ( (char *)GetPosition == (char *)ShellPositionerHelpers::ShellPositionerCallback__lambda_816c3c6574b1a1c3d6e74001c9099484___::Invoke )
    {
      v9 = ShellPositionerHelpers::ShellPositionerCallback__lambda_816c3c6574b1a1c3d6e74001c9099484___::Invoke(
             positionerCallback,
             currentPositioner.ptr_);
    }
    else
    {
      v9 = GetPosition((IShellPositionerCallback *)positionerCallback, currentPositioner.ptr_);
    }
    v7 = v9;
    if ( v9 >= 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v12 = 24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\shellpositioners\\lib\\positionerproxy.cpp",
    v7);
LABEL_10:
  v10 = currentPositioner.ptr_;
  if ( currentPositioner.ptr_ )
  {
    currentPositioner.ptr_ = 0LL;
    v10->Release(v10);
  }
  return v7;
}
