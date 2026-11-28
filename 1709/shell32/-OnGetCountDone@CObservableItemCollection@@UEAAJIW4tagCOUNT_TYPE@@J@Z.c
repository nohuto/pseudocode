/*
 * XREFs of ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180364F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::OnGetCountDone(__int64 a1)
{
  return CObservableItemCollection::_HandleCollectionResetEvent((CObservableItemCollection *)(a1 - 80));
}
