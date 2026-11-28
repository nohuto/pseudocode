/*
 * XREFs of ?CloakWindow@TabletModePositioner@@AEAAJPEAUHWND__@@@Z @ 0x180456744
 * Callers:
 *     ?ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z @ 0x18045A860 (-ShowWindowAttempted@TabletModePositioner@@UEAAXPEAUHWND__@@IPEAK@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::CloakWindow(TabletModePositioner *this, HWND__ *window)
{
  ITabletModePositionerManagerPriv *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  IPrivilegedPresentationOperations *v7; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IPrivilegedPresentationOperations> privilegedPresentationOperations; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->m_tabletModePositionerManager.ptr_;
  privilegedPresentationOperations.ptr_ = 0LL;
  v4 = ptr->GetPrivilegedPresentationOperations(ptr, &privilegedPresentationOperations.ptr_);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2376;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v4);
    goto LABEL_7;
  }
  v4 = privilegedPresentationOperations.ptr_->SetShellCloak(privilegedPresentationOperations.ptr_, window, SSC_CLOAK);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 2377;
    goto LABEL_5;
  }
  v5 = 0;
LABEL_7:
  v7 = privilegedPresentationOperations.ptr_;
  if ( privilegedPresentationOperations.ptr_ )
  {
    privilegedPresentationOperations.ptr_ = 0LL;
    v7->Release(v7);
  }
  return v5;
}
