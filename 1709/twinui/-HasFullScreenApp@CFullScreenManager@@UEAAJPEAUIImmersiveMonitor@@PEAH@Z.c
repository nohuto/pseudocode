/*
 * XREFs of ?HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180039100
 * Callers:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180018B20 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::HasFullScreenApp(
        CFullScreenManager *this,
        IImmersiveMonitor *pMonitor,
        int *pfFullScreen)
{
  int Service; // eax
  unsigned int v5; // ebx
  IFullScreenPositioner *ptr; // rcx
  HRESULT (__fastcall *HasFullScreenViewVisible)(IFullScreenPositioner *, int *); // rax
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
    v9 = 303;
  }
  else
  {
    ptr = spFullScreenPositioner.ptr_;
    HasFullScreenViewVisible = spFullScreenPositioner.ptr_->HasFullScreenViewVisible;
    if ( (char *)HasFullScreenViewVisible == (char *)FullScreenPositioner::HasFullScreenViewVisible )
    {
      *pfFullScreen = spFullScreenPositioner.ptr_[12].__vftable != 0LL;
LABEL_4:
      v5 = 0;
      goto LABEL_5;
    }
    Service = HasFullScreenViewVisible(spFullScreenPositioner.ptr_, pfFullScreen);
    v5 = Service;
    if ( Service >= 0 )
    {
      ptr = spFullScreenPositioner.ptr_;
      goto LABEL_4;
    }
    v9 = 304;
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
