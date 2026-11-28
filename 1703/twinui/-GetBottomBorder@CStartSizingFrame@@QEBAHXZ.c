/*
 * XREFs of ?GetBottomBorder@CStartSizingFrame@@QEBAHXZ @ 0x1800B6058
 * Callers:
 *     ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x180016554 (-HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z.c)
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x180040C8C (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180189110 (-HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 *     ?HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z @ 0x180189198 (-HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z.c)
 *     ?HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z @ 0x180189244 (-HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z.c)
 *     ?OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180279310 (-OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewMa.c)
 * Callees:
 *     <none>
 */

int __fastcall CStartSizingFrame::GetBottomBorder(CStartSizingFrame *this)
{
  if ( this->m_stuckPlace == EUITSP_BOTTOM )
    return 0;
  else
    return MulDiv(8, this->m_dpi, 96);
}
