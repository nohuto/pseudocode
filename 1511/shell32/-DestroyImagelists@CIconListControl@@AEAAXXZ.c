/*
 * XREFs of ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x18003E470
 * Callers:
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x18003DF28 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1803297C0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 */

void __fastcall CIconListControl::DestroyImagelists(HIMAGELIST *this)
{
  ImageList_Destroy(this[42]);
  ImageList_Destroy(this[43]);
  this[42] = 0LL;
  this[43] = 0LL;
}
