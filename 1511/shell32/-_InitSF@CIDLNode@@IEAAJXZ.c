/*
 * XREFs of ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800F8854
 * Callers:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180103594 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z @ 0x180220118 (-_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z @ 0x180220118 (-_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CIDLNode::_InitSF(CIDLNode **this)
{
  __int64 result; // rax
  struct IShellFolder **v3; // rcx

  result = 0LL;
  v3 = (struct IShellFolder **)(this + 2);
  if ( !*v3 )
  {
    if ( this[3] )
      result = CIDLNode::_BindToFolder(this[3], this[1], v3);
    else
      result = STORAGE_SHGetDesktopFolderWorker(v3);
    if ( (int)result >= 0 )
      ++*(_DWORD *)this;
  }
  return result;
}
