/*
 * XREFs of ?GetDefaultColumnState@CFSFolder@@UEAAJIPEAK@Z @ 0x18041FA00
 * Callers:
 *     <none>
 * Callees:
 *     ?CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x18041E618 (-CFSFolder_AdjustStateForColumn@@YAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z @ 0x180423CAC (-_AdjustStateForSlowColumn@CFSFolder@@KAXPEAUIPropertyDescriptionList@@IPEAK@Z.c)
 *     ?_EnsureMetadataList@CFSFolder@@IEAAJXZ @ 0x180425998 (-_EnsureMetadataList@CFSFolder@@IEAAJXZ.c)
 *     GetStateFromPropertyDescriptionList @ 0x1804FBB04 (GetStateFromPropertyDescriptionList.c)
 */

__int64 __fastcall CFSFolder::GetDefaultColumnState(CFSFolder *this, unsigned int a2, unsigned int *a3)
{
  int StateFromPropertyDescriptionList; // ebx

  *a3 = 0;
  StateFromPropertyDescriptionList = CFSFolder::_EnsureMetadataList((CFSFolder *)((char *)this - 48));
  if ( StateFromPropertyDescriptionList >= 0 )
  {
    StateFromPropertyDescriptionList = GetStateFromPropertyDescriptionList(*((_QWORD *)this + 72), a2, a3);
    if ( StateFromPropertyDescriptionList >= 0 )
    {
      CFSFolder::_AdjustStateForSlowColumn(*((struct IPropertyDescriptionList **)this + 72), a2, a3);
      CFSFolder_AdjustStateForColumn(*((struct IPropertyDescriptionList **)this + 72), a2, a3);
    }
  }
  return (unsigned int)StateFromPropertyDescriptionList;
}
