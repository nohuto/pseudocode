/*
 * XREFs of ?StartExternalDrag@SwitchItemThumbnailElement@@UEAAJPEAUIExternalDragCallback@@@Z @ 0x180337230
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemThumbnailElement::StartExternalDrag(
        SwitchItemThumbnailElement *this,
        IExternalDragCallback *dragCallback)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, IExternalDragCallback *))(**(_QWORD **)&this->m_metrics.maxAspectRatio + 96LL))(
    *(_QWORD *)&this->m_metrics.maxAspectRatio,
    *(_QWORD *)&this->m_metrics.maxHeight.pixels,
    dragCallback);
  return 0LL;
}
