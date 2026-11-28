/*
 * XREFs of ?GetTopBorder@CStartSizingFrame@@QEBAHXZ @ 0x180189BE8
 * Callers:
 *     ?HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z @ 0x18004141C (-HandleWindowPositionChanging@CStartSizingFrame@@AEAA_JPEAUtagWINDOWPOS@@@Z.c)
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z @ 0x1800FB4A4 (-PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@.c)
 *     ?HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z @ 0x180272BDC (-HandleNCHitTest@CStartSizingFrame@@AEAA_JUtagPOINT@@@Z.c)
 *     ?HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z @ 0x180272C8C (-HandleGetMinMaxInfo@CStartSizingFrame@@AEAA_JPEAUtagMINMAXINFO@@@Z.c)
 *     ?OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x18037B9C0 (-OnClientWindowReadyForPresentationChanged@CStartSizingFrame@@AEAAJPEAUIClientWindowState@ViewMa.c)
 * Callees:
 *     <none>
 */

int __fastcall CStartSizingFrame::GetTopBorder(CStartSizingFrame *this)
{
  if ( *((_DWORD *)this + 10) == 3 )
    return MulDiv(8, *((_DWORD *)this + 14), 96);
  else
    return 0;
}
