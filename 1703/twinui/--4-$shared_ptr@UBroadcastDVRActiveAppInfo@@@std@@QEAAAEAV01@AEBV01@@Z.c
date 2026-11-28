/*
 * XREFs of ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180189878
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x180063A48 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1801EEE34 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x1801EF308 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 *     ?PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z @ 0x1803707E4 (-PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 */

std::shared_ptr<PenWorkspace::Discover::AppUsageData> *__fastcall std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
        std::shared_ptr<PenWorkspace::Discover::AppUsageData> *this,
        const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *_Right)
{
  __int64 v3; // rax
  std::_Ref_count_base *v4; // r8
  PenWorkspace::Discover::AppUsageData *v5; // r8
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<PenWorkspace::Discover::AppUsageData> v8; // [rsp+20h] [rbp-18h] BYREF

  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(&v8, _Right);
  v4 = *(std::_Ref_count_base **)(v3 + 8);
  *(_QWORD *)(v3 + 8) = this->_Rep;
  this->_Rep = v4;
  v5 = *(PenWorkspace::Discover::AppUsageData **)v3;
  *(_QWORD *)v3 = this->_Ptr;
  Rep = v8._Rep;
  this->_Ptr = v5;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  return this;
}
