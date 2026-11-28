/*
 * XREFs of ?Release@CSharePointView@@UEAAKXZ @ 0x1803CCA10
 * Callers:
 *     ?Release@CSharePointView@@W7EAAKXZ @ 0x18011BA10 (-Release@CSharePointView@@W7EAAKXZ.c)
 *     ?Release@CSharePointView@@WBA@EAAKXZ @ 0x18011BA20 (-Release@CSharePointView@@WBA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WBI@EAAKXZ @ 0x18011BA30 (-Release@CSharePointView@@WBI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCA@EAAKXZ @ 0x18011BA40 (-Release@CSharePointView@@WCA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WCI@EAAKXZ @ 0x18011BA50 (-Release@CSharePointView@@WCI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDA@EAAKXZ @ 0x18011BA60 (-Release@CSharePointView@@WDA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WDI@EAAKXZ @ 0x18011BA70 (-Release@CSharePointView@@WDI@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEA@EAAKXZ @ 0x18011BA80 (-Release@CSharePointView@@WEA@EAAKXZ.c)
 *     ?Release@CSharePointView@@WEI@EAAKXZ @ 0x18011BA90 (-Release@CSharePointView@@WEI@EAAKXZ.c)
 *     CreateSharePointView @ 0x1803CEE1C (CreateSharePointView.c)
 * Callees:
 *     ??_GCSharePointView@@EEAAPEAXI@Z @ 0x1803CBF40 (--_GCSharePointView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSharePointView::Release(CSharePointView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CSharePointView::`scalar deleting destructor'(this, 1);
  return v1;
}
