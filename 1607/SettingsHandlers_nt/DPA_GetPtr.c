/*
 * XREFs of DPA_GetPtr @ 0x180290B90
 * Callers:
 *     ?ArePathsChanged@CDisplayData@@UEAAHXZ @ 0x1800D86C0 (-ArePathsChanged@CDisplayData@@UEAAHXZ.c)
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D88C0 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?GetViewColor@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D9420 (-GetViewColor@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z @ 0x1800D9510 (-GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z.c)
 *     ?GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D9790 (-GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800DA330 (-GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800DA410 (-GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z.c)
 *     ?GetViewSupportedOrientations@CDisplayData@@UEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800DA630 (-GetViewSupportedOrientations@CDisplayData@@UEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z.c)
 *     ?GetViewType@CDisplayData@@UEAA?AW4DISPLAYSOURCETYPE@@H@Z @ 0x1800DA770 (-GetViewType@CDisplayData@@UEAA-AW4DISPLAYSOURCETYPE@@H@Z.c)
 *     ?IsMonitorAttached@CDisplayData@@UEAAHHHH@Z @ 0x1800DA940 (-IsMonitorAttached@CDisplayData@@UEAAHHHH@Z.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800DA9B8 (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800DB700 (-SetPrimaryView@CDisplayData@@UEAAJH@Z.c)
 *     ?_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ @ 0x1800DC728 (-_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCBF8 (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800DCEF4 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800DDF9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800DE47C (-_GetLegacyViewOptions@CDisplayData@@AEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?_IsPathModified@CDisplayData@@AEAAHXZ @ 0x1800DF244 (-_IsPathModified@CDisplayData@@AEAAHXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z @ 0x1800DF5D4 (-_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_LegacySaveSettingsHelper@CDisplayData@@AEAAHPEAUHWND__@@K@Z @ 0x1800DF7B8 (-_LegacySaveSettingsHelper@CDisplayData@@AEAAHPEAUHWND__@@K@Z.c)
 *     ?_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z @ 0x1800DFC18 (-_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_SetViewColor@CDisplayData@@AEAAJHK@Z @ 0x1800E0034 (-_SetViewColor@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewFrequency@CDisplayData@@AEAAJHK@Z @ 0x1800E011C (-_SetViewFrequency@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800E01C4 (-_SetViewOrientation@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800E0378 (-_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800E04AC (-_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180287BC0 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1802883D8 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180289894 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     <none>
 */

PVOID __stdcall DPA_GetPtr(HDPA hdpa, INT_PTR i)
{
  if ( hdpa && i >= 0 && i < *(int *)hdpa )
    return *(PVOID *)(*((_QWORD *)hdpa + 1) + 8 * i);
  else
    return 0LL;
}
