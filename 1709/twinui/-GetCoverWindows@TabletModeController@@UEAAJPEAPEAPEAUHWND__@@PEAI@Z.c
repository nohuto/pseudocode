/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x18043A680
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall TabletModeController::GetCoverWindows(
        TabletModeController *this,
        HWND__ ***coverWindows,
        unsigned int *numCoverWindows)
{
  void *v6; // rcx
  unsigned __int64 Value; // r9
  HRESULT v8; // ebx
  HWND__ **m_size; // r8
  __int64 v10; // r10
  unsigned __int64 v11; // r9
  HWND__ *v12; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  *coverWindows = 0LL;
  *numCoverWindows = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    &lock,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPrivilegedOperationsConsumer,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IWindowManagementChannelSeverEvents,Microsoft::WRL::FtmBase>);
  Value = this->m_tmcSwitchActivity.m_activityData.m_lock.m_lock.Value;
  *coverWindows = 0LL;
  if ( !is_mul_ok(Value, 8uLL) )
  {
    v8 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x196u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v8);
    goto LABEL_10;
  }
  v8 = CTCoAllocPolicy::Alloc(v6, 1, 8 * Value, (void **)coverWindows);
  if ( v8 < 0 )
    goto LABEL_4;
  m_size = (HWND__ **)this->m_tmcSwitchActivity.m_activityData.m_failure.m_spStrings.m_size;
  v10 = 0LL;
  v11 = this->m_tmcSwitchActivity.m_activityData.m_lock.m_lock.Value & 0x1FFFFFFFFFFFFFFFLL;
  if ( m_size > &m_size[this->m_tmcSwitchActivity.m_activityData.m_lock.m_lock.Value] )
    v11 = 0LL;
  if ( v11 )
  {
    do
    {
      v12 = *m_size;
      ++v10;
      ++m_size;
      (*coverWindows)[(*numCoverWindows)++] = v12;
    }
    while ( v10 != v11 );
  }
  v8 = 0;
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)v8;
}
