/*
 * XREFs of ?WalkComplete@CExplorerBrowser@@UEAAJJ@Z @ 0x1802E7A70
 * Callers:
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802E8668 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800E1DF4 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802E5478 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CExplorerBrowser::WalkComplete(CExplorerBrowser *this)
{
  CIDLTree *v2; // rcx
  LPVOID *v3; // rcx

  v2 = (CIDLTree *)*((_QWORD *)this + 50);
  if ( v2 )
  {
    CIDLTree::RemoveData(v2, 0LL, 0LL);
    v3 = (LPVOID *)*((_QWORD *)this + 50);
    if ( v3 )
      CIDLTree::`scalar deleting destructor'(v3);
    *((_QWORD *)this + 50) = 0LL;
  }
  return 0LL;
}
