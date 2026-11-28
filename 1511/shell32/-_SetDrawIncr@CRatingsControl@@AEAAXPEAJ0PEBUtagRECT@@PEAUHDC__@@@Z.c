/*
 * XREFs of ?_SetDrawIncr@CRatingsControl@@AEAAXPEAJ0PEBUtagRECT@@PEAUHDC__@@@Z @ 0x18039498C
 * Callers:
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803939CC (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x180393B20 (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRatingsControl::_SetDrawIncr(
        CRatingsControl *this,
        int *a2,
        int *a3,
        const struct tagRECT *a4,
        HDC hdc)
{
  DWORD Layout; // eax
  int v10; // edx
  LONG left; // eax

  *a2 = a4->left;
  *a3 = **((_DWORD **)this + 18);
  Layout = GetLayout(hdc);
  if ( Layout != -1 && (*((_DWORD *)this + 58) & 0x200) != 0 && (Layout & 1) == 0 )
  {
    v10 = **((_DWORD **)this + 18);
    left = a4->left;
    *a3 = -v10;
    *a2 = left + 4 * v10;
  }
}
