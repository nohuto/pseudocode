/*
 * XREFs of ?GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z @ 0x18043AB50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x18036DA88 (-GetStateFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x1804399D8 (-CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x18043DC7C (-_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x18043E4EC (-_EnsureMetadataList@CFSFolder@@IEAAJXZ.c)
 */

__int64 __fastcall CFSFolder::GetDefaultColumnState(
        struct IPropertyDescriptionList **this,
        unsigned int a2,
        unsigned int *a3)
{
  int StateFromPropertyDescriptionList; // ebx

  *a3 = 0;
  StateFromPropertyDescriptionList = CFSFolder::_EnsureMetadataList((CFSFolder *)(this - 6));
  if ( StateFromPropertyDescriptionList >= 0 )
  {
    StateFromPropertyDescriptionList = GetStateFromPropertyDescriptionList(this[72], a2, a3);
    if ( StateFromPropertyDescriptionList >= 0 )
    {
      CFSFolder::_AdjustStateForSlowColumn(this[72], a2, a3);
      CFSFolder_AdjustStateForColumn(this[72], a2, a3);
    }
  }
  return (unsigned int)StateFromPropertyDescriptionList;
}
