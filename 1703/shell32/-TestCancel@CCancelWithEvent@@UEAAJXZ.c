/*
 * XREFs of ?TestCancel@CCancelWithEvent@@UEAAJXZ @ 0x1800E1D30
 * Callers:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1800E098C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800E0E14 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800E12B0 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCancelWithEvent::TestCancel(HANDLE *this)
{
  return WaitForSingleObject(this[2], 0) != 258 ? 0x80010002 : 0;
}
