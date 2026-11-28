/*
 * XREFs of ?Scroll@CScrollViewerHost@@UEAAXI@Z @ 0x18032B5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CScrollViewerHost::Scroll(CScrollViewerHost *this, __int64 navDir)
{
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&this->_metrics.margins.cxRightWidth + 32LL))(
    *(_QWORD *)&this->_metrics.margins.cxRightWidth,
    navDir);
}
