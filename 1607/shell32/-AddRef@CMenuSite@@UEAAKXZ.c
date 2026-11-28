/*
 * XREFs of ?AddRef@CMenuSite@@UEAAKXZ @ 0x1801C1460
 * Callers:
 *     ?AddRef@CMenuSite@@W7EAAKXZ @ 0x1801C1470 (-AddRef@CMenuSite@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBA@EAAKXZ @ 0x1801C1480 (-AddRef@CMenuSite@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBI@EAAKXZ @ 0x1801C1490 (-AddRef@CMenuSite@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCA@EAAKXZ @ 0x1801C14A0 (-AddRef@CMenuSite@@WCA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCI@EAAKXZ @ 0x1801C14B0 (-AddRef@CMenuSite@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDA@EAAKXZ @ 0x1801C14C0 (-AddRef@CMenuSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDI@EAAKXZ @ 0x1801C14D0 (-AddRef@CMenuSite@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::AddRef(CMenuSite *this)
{
  return (unsigned int)++*((_DWORD *)this + 28);
}
