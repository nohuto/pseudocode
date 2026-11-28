/*
 * XREFs of ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z @ 0x180056400
 * Callers:
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x180008FD8 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z @ 0x18000933C (-HandleLayoutChanged@BackStack@@QEAAJPEAUIAppLayoutOperation@@PEAUITabletModePositioner@@@Z.c)
 *     ?_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001E98C (-_TagBuffer@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18001EABC (-_TagDividerBitmap@CAppTransitionManager@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOperationData@1@@Z @ 0x18002EF6C (-GetAppLayoutOperationData@TabletModeTraceLogging@@CAJPEAUIAppLayoutOperation@@PEAUAppLayoutOper.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18005C420 (-AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayoutOperation::GetNewAppLayout(CAppLayoutOperation *this, struct IAppLayout **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppLayout **))this + 3))(
           *((_QWORD *)this + 3),
           &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
           a2);
}
