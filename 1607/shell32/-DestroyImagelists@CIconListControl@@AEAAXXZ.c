/*
 * XREFs of ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18011F848
 * Callers:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18011F3C8 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180335800 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18011FEA0 (ImageList_Destroy.c)
 */

void __fastcall CIconListControl::DestroyImagelists(HIMAGELIST *this)
{
  ImageList_Destroy(this[42]);
  ImageList_Destroy(this[43]);
  this[42] = 0LL;
  this[43] = 0LL;
}
