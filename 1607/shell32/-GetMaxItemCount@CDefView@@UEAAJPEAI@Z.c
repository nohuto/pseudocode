/*
 * XREFs of ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x1800B2100
 * Callers:
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800C66A0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 * Callees:
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x1800B2140 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x18028BFC0 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::GetMaxItemCount(CDefView *this, unsigned int *a2)
{
  unsigned int VisibleSlotCount; // eax

  if ( (*((_DWORD *)this + 128) & 0x2000000) != 0 )
    VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)((char *)this - 288));
  else
    VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)((char *)this - 288));
  *a2 = VisibleSlotCount;
  return VisibleSlotCount != -1;
}
