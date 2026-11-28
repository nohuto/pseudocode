/*
 * XREFs of ?SetFont@CPropertyControlBase@@UEAAJPEAUHFONT__@@@Z @ 0x18000E520
 * Callers:
 *     ?SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z @ 0x18000E220 (-SetFont@CStaticPropertyControl@@UEAAJPEAUHFONT__@@@Z.c)
 *     ?SetFont@CPropertyControlBase@@W7EAAJPEAUHFONT__@@@Z @ 0x1801B2540 (-SetFont@CPropertyControlBase@@W7EAAJPEAUHFONT__@@@Z.c)
 * Callees:
 *     ?SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z @ 0x18000E574 (-SetProvidedFont@CPropertyControlBase@@IEAAXPEAUHFONT__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x180420524 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 */

__int64 __fastcall CPropertyControlBase::SetFont(CPropertyControlBase *this, HFONT a2)
{
  HWND v4; // rcx

  if ( a2 != *((HFONT *)this + 20) )
  {
    v4 = (HWND)*((_QWORD *)this + 7);
    if ( v4 )
      SendMessageW(v4, 0x30u, (WPARAM)a2, 0LL);
    CPropertyControlBase::SetProvidedFont((CPropertyControlBase *)((char *)this - 64), a2);
    if ( (*((_BYTE *)this + 140) & 2) != 0 )
      CPropertyControlBase::_EnableTooltip((CPropertyControlBase *)((char *)this - 64));
  }
  return 0LL;
}
