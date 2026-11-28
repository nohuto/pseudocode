/*
 * XREFs of ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x1804333F0
 * Callers:
 *     ?Release@CCopyAsPathMenu@@WBA@EAAKXZ @ 0x18011CDE0 (-Release@CCopyAsPathMenu@@WBA@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WBI@EAAKXZ @ 0x18011CDF0 (-Release@CCopyAsPathMenu@@WBI@EAAKXZ.c)
 *     ?Release@CCopyAsPathMenu@@WCA@EAAKXZ @ 0x18011CE00 (-Release@CCopyAsPathMenu@@WCA@EAAKXZ.c)
 *     CCopyAsPathMenu_CreateInstance @ 0x180434280 (CCopyAsPathMenu_CreateInstance.c)
 * Callees:
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180431A20 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::Release(CCopyAsPathMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CCopyAsPathMenu::`vector deleting destructor'(this, 1);
  return v1;
}
