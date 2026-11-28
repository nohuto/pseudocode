/*
 * XREFs of ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x18036CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x18036DA88 (-GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x18036F18C (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 *     ?_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x18043DC7C (-_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetDefaultColumnState(
        struct IPropertyDescriptionList **this,
        unsigned int a2,
        unsigned int *a3)
{
  int StateFromPropertyDescriptionList; // ebx

  *a3 = 0;
  StateFromPropertyDescriptionList = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 10));
  if ( StateFromPropertyDescriptionList >= 0 )
  {
    StateFromPropertyDescriptionList = GetStateFromPropertyDescriptionList(this[19], a2, a3);
    if ( StateFromPropertyDescriptionList >= 0 )
      CFSFolder::_AdjustStateForSlowColumn(this[19], a2, a3);
  }
  return (unsigned int)StateFromPropertyDescriptionList;
}
