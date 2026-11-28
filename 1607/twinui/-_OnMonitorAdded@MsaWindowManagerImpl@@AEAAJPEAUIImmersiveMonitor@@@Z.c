/*
 * XREFs of ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422528
 * Callers:
 *     ?DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18041F810 (-DisplaySettingsChange@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1ViewMonitorInfoAuto@@QEAA@XZ @ 0x18041F148 (--1ViewMonitorInfoAuto@@QEAA@XZ.c)
 *     ?_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ @ 0x1804218E8 (-_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180421930 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z @ 0x180421BAC (-_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z.c)
 *     ?push_back@?$vector@UViewMonitorInfoAuto@@V?$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAEBUViewMonitorInfoAuto@@@Z @ 0x180422CEC (-push_back@-$vector@UViewMonitorInfoAuto@@V-$allocator@UViewMonitorInfoAuto@@@std@@@std@@QEAAXAE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MsaWindowManagerImpl::_OnMonitorAdded(MsaWindowManagerImpl *this, struct IImmersiveMonitor *a2)
{
  unsigned int v4; // eax
  int View; // eax
  char *v6; // rdx
  unsigned int v7; // edi
  char *v8; // rdx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v13[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, v13) >= 0 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 176, (__int64)&v15);
    View = MsaWindowManagerImpl::_FindView(this, v13[0], &v16);
    v7 = View;
    if ( View == -2147023728 )
    {
      if ( (int)MsaWindowManagerImpl::_ActivateWindow(this, v6) < 0 )
      {
        MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
        v9 = (unsigned int)MsaWindowManagerImpl::_ActivateWindow(this, v8);
        v10 = 570LL;
LABEL_9:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)v9);
        goto LABEL_10;
      }
      std::vector<ViewMonitorInfoAuto>::push_back((char *)this + 216, &v12);
    }
    else if ( View < 0 )
    {
      MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
      v9 = v7;
      v10 = 576LL;
      goto LABEL_9;
    }
LABEL_10:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
    goto LABEL_11;
  }
  MsaWindowManagerImpl::_CleanAndRemoveAllViews(this);
  v4 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, v13);
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x22B,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)v4);
LABEL_11:
  ViewMonitorInfoAuto::~ViewMonitorInfoAuto((ViewMonitorInfoAuto *)&v12);
  return 0LL;
}
