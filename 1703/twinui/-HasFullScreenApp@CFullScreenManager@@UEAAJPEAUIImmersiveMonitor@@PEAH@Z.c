/*
 * XREFs of ?HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180088960
 * Callers:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x1800267D4 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::HasFullScreenApp(
        CFullScreenManager *this,
        IImmersiveMonitor *pMonitor,
        int *pfFullScreen)
{
  int Service; // eax
  unsigned int v5; // ebx
  IFullScreenPositioner *ptr; // rcx
  __int64 (__fastcall *HasFullScreenViewVisible)(FullScreenPositioner *, int *); // rax
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFullScreenPositioner> spFullScreenPositioner; // [rsp+40h] [rbp+18h] BYREF

  *pfFullScreen = 0;
  spFullScreenPositioner.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              pMonitor,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              (void **)&spFullScreenPositioner.ptr_);
  v5 = Service;
  if ( Service < 0 )
  {
    v9 = 302;
  }
  else
  {
    ptr = spFullScreenPositioner.ptr_;
    HasFullScreenViewVisible = (__int64 (__fastcall *)(FullScreenPositioner *, int *))spFullScreenPositioner.ptr_->HasFullScreenViewVisible;
    if ( HasFullScreenViewVisible == FullScreenPositioner::HasFullScreenViewVisible )
    {
      *pfFullScreen = spFullScreenPositioner.ptr_[12].__vftable != 0LL;
LABEL_4:
      v5 = 0;
      goto LABEL_5;
    }
    Service = HasFullScreenViewVisible((FullScreenPositioner *)spFullScreenPositioner.ptr_, pfFullScreen);
    v5 = Service;
    if ( Service >= 0 )
    {
      ptr = spFullScreenPositioner.ptr_;
      goto LABEL_4;
    }
    v9 = 303;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
    Service);
  ptr = spFullScreenPositioner.ptr_;
LABEL_5:
  if ( ptr )
  {
    spFullScreenPositioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
