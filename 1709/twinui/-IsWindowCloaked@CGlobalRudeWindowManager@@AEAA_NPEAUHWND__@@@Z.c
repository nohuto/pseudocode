/*
 * XREFs of ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x1800DEA78
 * Callers:
 *     _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800DE8CC (_lambda_9b5896f43dafc12d7ced33639852f8ce_--operator().c)
 * Callees:
 *     ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052B30 (-IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CGlobalRudeWindowManager::IsWindowCloaked(CGlobalRudeWindowManager *this, HWND window)
{
  IApplicationViewCollection *ptr; // rdi
  IApplicationView *v5; // rcx
  RudeWindowWin32Functions *v6; // rcx
  bool (__fastcall *IsWindowCloaked)(IRudeWindowWin32Functions *, HWND__ *); // rax
  char v8; // al
  char v9; // bl
  IApplicationView *v10; // rcx
  HRESULT v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int isVisible; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> applicationView; // [rsp+50h] [rbp+18h] BYREF

  applicationView.ptr_ = 0LL;
  ptr = this->m_appViewManager.ptr_;
  if ( !ptr )
    goto LABEL_5;
  v5 = applicationView.ptr_;
  if ( applicationView.ptr_ )
  {
    applicationView.ptr_ = 0LL;
    v5->Release(v5);
  }
  if ( ptr->GetViewForHwnd(ptr, window, &applicationView.ptr_) < 0 )
  {
LABEL_5:
    v6 = (RudeWindowWin32Functions *)this->m_win32.ptr_;
    IsWindowCloaked = v6->IsWindowCloaked;
    if ( (char *)IsWindowCloaked == (char *)RudeWindowWin32Functions::IsWindowCloaked )
      v8 = RudeWindowWin32Functions::IsWindowCloaked(v6, window);
    else
      v8 = IsWindowCloaked(v6, window);
    v9 = v8;
    goto LABEL_8;
  }
  v12 = applicationView.ptr_->GetVisibility(applicationView.ptr_, &isVisible);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1D1u,
      "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      v12);
    goto LABEL_13;
  }
  if ( isVisible )
  {
LABEL_13:
    v9 = 0;
    goto LABEL_8;
  }
  v9 = 1;
LABEL_8:
  v10 = applicationView.ptr_;
  if ( applicationView.ptr_ )
  {
    applicationView.ptr_ = 0LL;
    v10->Release(v10);
  }
  return v9;
}
