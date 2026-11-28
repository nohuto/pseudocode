/*
 * XREFs of DPA_GetPtr @ 0x18021DC70
 * Callers:
 *     ?ArePathsChanged@CDisplayData@@UEAAHXZ @ 0x1800D3370 (-ArePathsChanged@CDisplayData@@UEAAHXZ.c)
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D3530 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?GetViewColor@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D3F20 (-GetViewColor@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z @ 0x1800D4020 (-GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z.c)
 *     ?GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D42E0 (-GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D4EA0 (-GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800D4FB0 (-GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z.c)
 *     ?GetViewSupportedOrientations@CDisplayData@@UEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800D5200 (-GetViewSupportedOrientations@CDisplayData@@UEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z.c)
 *     ?GetViewType@CDisplayData@@UEAA?AW4DISPLAYSOURCETYPE@@H@Z @ 0x1800D5370 (-GetViewType@CDisplayData@@UEAA-AW4DISPLAYSOURCETYPE@@H@Z.c)
 *     ?IsMonitorAttached@CDisplayData@@UEAAHHHH@Z @ 0x1800D5550 (-IsMonitorAttached@CDisplayData@@UEAAHHHH@Z.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800D55CC (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 *     ?SetPrimaryView@CDisplayData@@UEAAJH@Z @ 0x1800D63A0 (-SetPrimaryView@CDisplayData@@UEAAJH@Z.c)
 *     ?_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ @ 0x1800D73BC (-_AnyUnSafeModeChange@CDisplayData@@AEAA_NXZ.c)
 *     ?_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D78BC (-_ApplyVSADisconnect@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800D7BD0 (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800D8C9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_GetLegacyViewMonitors@CDisplayData@@AEAAHH_N@Z @ 0x1800D9094 (-_GetLegacyViewMonitors@CDisplayData@@AEAAHH_N@Z.c)
 *     ?_IsPathModified@CDisplayData@@AEAAHXZ @ 0x1800D9E94 (-_IsPathModified@CDisplayData@@AEAAHXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z @ 0x1800DA260 (-_LegacySaveSettings@CDisplayData@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_LegacySaveSettingsHelper@CDisplayData@@AEAAHPEAUHWND__@@K@Z @ 0x1800DA468 (-_LegacySaveSettingsHelper@CDisplayData@@AEAAHPEAUHWND__@@K@Z.c)
 *     ?_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z @ 0x1800DA900 (-_MoveAllSourcePosition@CDisplayData@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_SetViewColor@CDisplayData@@AEAAJHK@Z @ 0x1800DAB3C (-_SetViewColor@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewFrequency@CDisplayData@@AEAAJHK@Z @ 0x1800DAC2C (-_SetViewFrequency@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800DACDC (-_SetViewOrientation@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800DAE9C (-_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800DAFD8 (-_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180256158 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x180256F1C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x180257BA8 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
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
