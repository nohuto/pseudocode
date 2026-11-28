/*
 * XREFs of ?Release@CSharePointView@@UEAAKXZ @ 0x180450BC0
 * Callers:
 *     ?Release@CSharePointView@@W7EAAKXZ @ 0x180180D10 (-Release@CSharePointView@@W7EAAKXZ.c)
 *     ?Release@CSharePointView@@WBA@EAAKXZ @ 0x180180D20 (-Release@CSharePointView@@WBA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WBI@EAAKXZ @ 0x180180D30 (-Release@CSharePointView@@WBI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCA@EAAKXZ @ 0x180180D40 (-Release@CSharePointView@@WCA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCI@EAAKXZ @ 0x180180D50 (-Release@CSharePointView@@WCI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDA@EAAKXZ @ 0x180180D60 (-Release@CSharePointView@@WDA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDI@EAAKXZ @ 0x180180D70 (-Release@CSharePointView@@WDI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEA@EAAKXZ @ 0x180180D80 (-Release@CSharePointView@@WEA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEI@EAAKXZ @ 0x180180D90 (-Release@CSharePointView@@WEI@EAAKXZ.c)
 *     CreateSharePointView @ 0x180452CB8 (CreateSharePointView.c)
 * Callees:
 *     ??_GCSharePointView@@EEAAPEAXI@Z @ 0x1804501AC (--_GCSharePointView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSharePointView::Release(CSharePointView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CSharePointView::`scalar deleting destructor'(this, 1);
  return v1;
}
