/*
 * XREFs of ?SetRect@CSnapAssistViewController@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1801A55C0
 * Callers:
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x180016FC0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSnapAssistViewController::SetRect(CSnapAssistViewController *this, const struct Geometry::CRect *a2)
{
  *((_OWORD *)this + 2) = *(_OWORD *)a2;
}
