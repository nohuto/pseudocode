/*
 * XREFs of ?_IsValidSnapAssistLocation@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@AEBUCRect@Geometry@@@Z @ 0x18005C544
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C7F0 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z @ 0x180037DB0 (-IsValidSnapRegion@SnapLayoutHelpers@@YA_NW4SnapRegion@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180179128 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSnapAssistControllerBase::_IsValidSnapAssistLocation(
        CSnapAssistControllerBase *this,
        struct IImmersiveMonitor *a2,
        const struct Geometry::CRect *a3)
{
  __int64 v3; // rax
  int (*v6)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  unsigned int v8; // eax
  struct tagRECT v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)a2;
  *(_QWORD *)&v10.left = 0LL;
  *(_QWORD *)&v10.right = 0LL;
  v6 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(v3 + 88);
  if ( v6 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea(a2, &v10);
  else
    WorkArea = ((__int64 (__fastcall *)(struct IImmersiveMonitor *, struct tagRECT *))v6)(a2, &v10);
  if ( WorkArea < 0 )
    return 0;
  v8 = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(a3, a2);
  return SnapLayoutHelpers::IsValidSnapRegion((SnapLayoutHelpers *)v8);
}
