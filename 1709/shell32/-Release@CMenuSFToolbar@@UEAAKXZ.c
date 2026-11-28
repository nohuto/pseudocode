/*
 * XREFs of ?Release@CMenuSFToolbar@@UEAAKXZ @ 0x1804A9450
 * Callers:
 *     ?Release@CMenuSFToolbar@@W7EAAKXZ @ 0x18011F5A0 (-Release@CMenuSFToolbar@@W7EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBA@EAAKXZ @ 0x18011F5B0 (-Release@CMenuSFToolbar@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBHI@EAAKXZ @ 0x18011F5C0 (-Release@CMenuSFToolbar@@WBHI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBI@EAAKXZ @ 0x18011F5D0 (-Release@CMenuSFToolbar@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WBIA@EAAKXZ @ 0x18011F5E0 (-Release@CMenuSFToolbar@@WBIA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKA@EAAKXZ @ 0x18011F5F0 (-Release@CMenuSFToolbar@@WKA@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WKI@EAAKXZ @ 0x18011F600 (-Release@CMenuSFToolbar@@WKI@EAAKXZ.c)
 *     ?Release@CMenuSFToolbar@@WLA@EAAKXZ @ 0x18011F610 (-Release@CMenuSFToolbar@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::Release(CMenuSFToolbar *this)
{
  return CMenuToolbarBase::Release((CMenuSFToolbar *)((char *)this + 376));
}
