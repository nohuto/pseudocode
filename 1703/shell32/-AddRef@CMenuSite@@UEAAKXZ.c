/*
 * XREFs of ?AddRef@CMenuSite@@UEAAKXZ @ 0x1800D6410
 * Callers:
 *     ?AddRef@CMenuSite@@W7EAAKXZ @ 0x18011E420 (-AddRef@CMenuSite@@W7EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBA@EAAKXZ @ 0x18011E430 (-AddRef@CMenuSite@@WBA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WBI@EAAKXZ @ 0x18011E440 (-AddRef@CMenuSite@@WBI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCA@EAAKXZ @ 0x18011E450 (-AddRef@CMenuSite@@WCA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WCI@EAAKXZ @ 0x18011E460 (-AddRef@CMenuSite@@WCI@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDA@EAAKXZ @ 0x18011E470 (-AddRef@CMenuSite@@WDA@EAAKXZ.c)
 *     ?AddRef@CMenuSite@@WDI@EAAKXZ @ 0x18011E480 (-AddRef@CMenuSite@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSite::AddRef(CMenuSite *this)
{
  return (unsigned int)++*((_DWORD *)this + 28);
}
