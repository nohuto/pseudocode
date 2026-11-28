/*
 * XREFs of ?GetDefaultColumnState@CPublishedItemsFolder@@UEAAJIPEAK@Z @ 0x1803B8C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x1803BAAAC (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 *     ?_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x180423CAC (-_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     GetStateFromPropertyDescriptionList @ 0x1804FBB04 (GetStateFromPropertyDescriptionList.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetDefaultColumnState(
        CPublishedItemsFolder *this,
        unsigned int a2,
        unsigned int *a3)
{
  int StateFromPropertyDescriptionList; // ebx

  *a3 = 0;
  StateFromPropertyDescriptionList = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)((char *)this - 80));
  if ( StateFromPropertyDescriptionList >= 0 )
  {
    StateFromPropertyDescriptionList = GetStateFromPropertyDescriptionList(*((_QWORD *)this + 19), a2, a3);
    if ( StateFromPropertyDescriptionList >= 0 )
      CFSFolder::_AdjustStateForSlowColumn(*((struct IPropertyDescriptionList **)this + 19), a2, a3);
  }
  return (unsigned int)StateFromPropertyDescriptionList;
}
