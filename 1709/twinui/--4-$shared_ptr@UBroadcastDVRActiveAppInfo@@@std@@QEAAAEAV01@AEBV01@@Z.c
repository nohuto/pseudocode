/*
 * XREFs of ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180160674
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003A8A0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003B2D4 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x1801CF834 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x1801CFD30 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x1801D0134 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::shared_ptr<BroadcastDVRActiveAppInfo> *__fastcall std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
        std::shared_ptr<BroadcastDVRActiveAppInfo> *this,
        const std::shared_ptr<InputGlobalToolHandler> *_Right)
{
  __int64 v3; // rax
  std::_Ref_count_base *v4; // r8
  BroadcastDVRActiveAppInfo *v5; // r8
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<InputGlobalToolHandler> v8; // [rsp+20h] [rbp-18h] BYREF

  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v8, _Right);
  v4 = *(std::_Ref_count_base **)(v3 + 8);
  *(_QWORD *)(v3 + 8) = this->_Rep;
  this->_Rep = v4;
  v5 = *(BroadcastDVRActiveAppInfo **)v3;
  *(_QWORD *)v3 = this->_Ptr;
  Rep = v8._Rep;
  this->_Ptr = v5;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  return this;
}
