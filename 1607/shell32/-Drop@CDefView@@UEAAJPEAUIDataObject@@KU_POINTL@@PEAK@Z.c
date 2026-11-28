/*
 * XREFs of ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18027FEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18027FBDC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::Drop(CDefView *this, IUnknown *a2, unsigned int a3, struct _POINTL a4, unsigned int *a5)
{
  return CDVDropTarget::Drop((CDefView *)((char *)this + 392), a2, a3, a4, a5);
}
