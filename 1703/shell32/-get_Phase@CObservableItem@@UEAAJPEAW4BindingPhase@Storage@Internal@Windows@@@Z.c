/*
 * XREFs of ?get_Phase@CObservableItem@@UEAAJPEAW4BindingPhase@Storage@Internal@Windows@@@Z @ 0x1800D5480
 * Callers:
 *     ?GetFlags@CRatingsControl@@W7EAAJPEAH@Z @ 0x180119040 (-GetFlags@CRatingsControl@@W7EAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItem::get_Phase(CObservableItem *this, enum Windows::Internal::Storage::BindingPhase *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 46);
  return 0LL;
}
