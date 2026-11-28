/*
 * XREFs of ?Release@CViewGroup@@UEAAKXZ @ 0x180442770
 * Callers:
 *     ?Release@CViewGroup@@W7EAAKXZ @ 0x180180B80 (-Release@CViewGroup@@W7EAAKXZ.c)
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x1804408F8 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x180446D70 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 * Callees:
 *     ??_GCViewGroup@@AEAAPEAXI@Z @ 0x180440708 (--_GCViewGroup@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CViewGroup::Release(CViewGroup *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CViewGroup::`scalar deleting destructor'(this);
  return v1;
}
