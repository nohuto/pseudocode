/*
 * XREFs of _lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator() @ 0x180311F54
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6e512807b7aaedb2e040dc9aceeecb34___::Run @ 0x180312870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6e512807b7aaedb2e040dc9aceeecb34___--Run.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_6e512807b7aaedb2e040dc9aceeecb34_::operator()(AgileGitPtr **a1)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  CRPCTimeout timeout; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMsaWindowManagerAppCloseNotification> appCloseNotification; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+58h] [rbp+10h] BYREF

  appCloseNotification.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((Microsoft::WRL::Wrappers::CriticalSection *)&(*a1)[19], &lock);
  if ( (*a1)[17]._spAgileReference.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appCloseNotification);
    v2 = AgileGitPtr::CopyLocal(
           *a1 + 17,
           &GUID_4027fb1b_e493_4d38_8f6b_1df5d343987b,
           (void **)&appCloseNotification.ptr_);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xCFu, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( appCloseNotification.ptr_ )
  {
    CRPCTimeout::CRPCTimeout(&timeout, 0);
    v3 = appCloseNotification.ptr_->AppClosing(appCloseNotification.ptr_);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xD6u, "shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp", v3);
    CBaseRPCTimeout::Disarm(&timeout);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appCloseNotification);
  return 0LL;
}
