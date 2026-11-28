/*
 * XREFs of ?v_GetTooltipMaxRect@CPropertyControlBase@@MEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18046AFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180469478 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 */

__int64 __fastcall CPropertyControlBase::v_GetTooltipMaxRect(CPropertyControlBase *this, HWND hWnd, struct tagRECT *a3)
{
  unsigned int v6; // edi
  HDC DC; // rax
  HDC v8; // rsi

  v6 = -2147467259;
  if ( hWnd )
  {
    DC = GetDC(hWnd);
    v8 = DC;
    if ( DC )
    {
      v6 = CPropertyControlBase::_BaseDrawContent(this, DC, a3, 2u, 1);
      ReleaseDC(hWnd, v8);
    }
  }
  return v6;
}
