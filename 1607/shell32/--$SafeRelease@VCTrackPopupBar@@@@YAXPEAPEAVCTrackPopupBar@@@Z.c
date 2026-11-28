/*
 * XREFs of ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x18052AEB8
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x18052B0FC (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x18052B6D4 (-Reset@CMenuAgent@@QEAAXPEBX@Z.c)
 * Callees:
 *     ?Release@CBaseBar@@UEAAKXZ @ 0x18051BBE0 (-Release@CBaseBar@@UEAAKXZ.c)
 */

CBaseBar *__fastcall SafeRelease<CTrackPopupBar>(CBaseBar **a1)
{
  CBaseBar *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CBaseBar *)CBaseBar::Release(result);
  return result;
}
