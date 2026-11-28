/*
 * XREFs of ?_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422670
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041F810 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z @ 0x1804219B4 (-_CleanAndRemoveView@MsaWindowManagerImpl@@AEAAX_K@Z.c)
 *     ?_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z @ 0x180421BAC (-_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::_OnMonitorRemoved(MsaWindowManagerImpl *this, struct IImmersiveMonitor *a2)
{
  unsigned int v4; // eax
  int View; // eax
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v10; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v9) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)&v11);
    View = MsaWindowManagerImpl::_FindView(this, v9, &v10);
    v6 = View;
    if ( View < 0 )
    {
      if ( View == -2147023728 )
      {
LABEL_8:
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
        return 0LL;
      }
    }
    else
    {
      MsaWindowManagerImpl::_CleanAndRemoveView(this, v10);
    }
    if ( v6 < 0 )
    {
      MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x21D,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    goto LABEL_8;
  }
  MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
  v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v9);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x209,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v4);
  return 0LL;
}
