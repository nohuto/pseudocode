/*
 * XREFs of ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x1800311E0
 * Callers:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180030F94 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1802935D0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x1800318F0 (ImageList_Destroy.c)
 */

void __fastcall CIconListControl::DestroyImagelists(HIMAGELIST *this)
{
  ImageList_Destroy(this[43]);
  ImageList_Destroy(this[44]);
  this[43] = 0LL;
  this[44] = 0LL;
}
