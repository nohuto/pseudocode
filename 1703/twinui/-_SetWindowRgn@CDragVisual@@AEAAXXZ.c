/*
 * XREFs of ?_SetWindowRgn@CDragVisual@@AEAAXXZ @ 0x180494510
 * Callers:
 *     ?SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z @ 0x180492DF0 (-SetSite@CDragVisual@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDragVisual::_SetWindowRgn(CDragVisual *this)
{
  HRGN RectRgn; // rax
  HRGN v3; // rbx

  if ( !this->_fHaveWindowRegion )
  {
    RectRgn = CreateRectRgn(
                _mm_cvtsi128_si32((__m128i)this->_rcMonitorWorkArea) - this->_rcWorkArea.left,
                this->_rcWorkArea.top + HIDWORD(*(_QWORD *)&this->_rcMonitorWorkArea.left),
                (unsigned int)*(_QWORD *)&this->_rcMonitorWorkArea.right - this->_rcWorkArea.left,
                this->_rcWorkArea.top + HIDWORD(*(_OWORD *)&this->_rcMonitorWorkArea));
    v3 = RectRgn;
    if ( RectRgn )
    {
      if ( SetWindowRgn(this->_hwnd, RectRgn, 1) )
      {
        this->_fHaveWindowRegion = 1;
        v3 = 0LL;
      }
      if ( v3 )
        DeleteObject(v3);
    }
  }
}
