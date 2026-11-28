/*
 * XREFs of ?GetAt@SwitchItemFilteredCollection@@WKA@EAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1801E5FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SwitchItemFilteredCollection::GetAt(__int64 a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  return ObservableObjectArray::GetAt((ObservableObjectArray *)(a1 - 160), a2, a3, a4);
}
