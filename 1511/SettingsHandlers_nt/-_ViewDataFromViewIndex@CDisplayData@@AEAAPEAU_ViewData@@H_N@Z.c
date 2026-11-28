/*
 * XREFs of ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DB34C
 * Callers:
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800D31FC (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
 *     ?GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800D3C8C (-GetDpiOverrideRange@CDisplayData@@QEAAJHPEAU_DPI_OVERRIDE_RANGE@@@Z.c)
 *     ?GetViewColor@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D3F20 (-GetViewColor@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D42E0 (-GetViewFrequency@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D4390 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 *     ?GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z @ 0x1800D4EA0 (-GetViewOrientation@CDisplayData@@UEAAJHPEAKH@Z.c)
 *     ?GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z @ 0x1800D4FB0 (-GetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@H@Z.c)
 *     ?GetViewSupportedOrientations@CDisplayData@@UEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800D5200 (-GetViewSupportedOrientations@CDisplayData@@UEAAJHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z.c)
 *     ?GetViewTargetCount@CDisplayData@@UEAAHH@Z @ 0x1800D52B0 (-GetViewTargetCount@CDisplayData@@UEAAHH@Z.c)
 *     ?GetViewTargetId@CDisplayData@@UEAAHHH@Z @ 0x1800D52E0 (-GetViewTargetId@CDisplayData@@UEAAHHH@Z.c)
 *     ?IsInternalDisplay@CDisplayData@@QEAA_NH@Z @ 0x1800D54B0 (-IsInternalDisplay@CDisplayData@@QEAA_NH@Z.c)
 *     ?IsMonitorAttached@CDisplayData@@UEAAHHHH@Z @ 0x1800D5550 (-IsMonitorAttached@CDisplayData@@UEAAHHHH@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z @ 0x1800DA88C (-_ModeSupportsStereo@CDisplayData@@AEAA_NHKK@Z.c)
 *     ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DAA08 (-_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z.c)
 *     ?_SetViewColor@CDisplayData@@AEAAJHK@Z @ 0x1800DAB3C (-_SetViewColor@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewFrequency@CDisplayData@@AEAAJHK@Z @ 0x1800DAC2C (-_SetViewFrequency@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewOrientation@CDisplayData@@AEAAJHK@Z @ 0x1800DACDC (-_SetViewOrientation@CDisplayData@@AEAAJHK@Z.c)
 *     ?_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800DAE9C (-_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800DAFD8 (-_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z @ 0x1800DB3B4 (-_ViewSupportsStereo@CDisplayData@@AEAA_NH@Z.c)
 * Callees:
 *     <none>
 */

struct _ViewData *__fastcall CDisplayData::_ViewDataFromViewIndex(CDisplayData *this, int a2)
{
  if ( a2 >= *((_DWORD *)this + 25) )
    return (struct _ViewData *)(*((_QWORD *)this + 11) + 160LL * (a2 - *((_DWORD *)this + 25)));
  else
    return (struct _ViewData *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 10), a2);
}
