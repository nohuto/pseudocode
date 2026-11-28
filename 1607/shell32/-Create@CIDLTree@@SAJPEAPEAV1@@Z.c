/*
 * XREFs of ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18008C8B4
 * Callers:
 *     ?_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z @ 0x1800E784C (-_InitTree@CChangeNotify@@AEAAHPEAPEAVCIDLTree@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E7F44 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802E8668 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800FFAC8 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x1802E5478 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CIDLTree::Create(struct CIDLTree **a1)
{
  int v2; // edi
  void *v3; // rax
  void *v4; // rbx
  unsigned int v5; // edx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x38uLL);
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = SHILCloneFirst((const struct _ITEMIDLIST_RELATIVE *)&c_idlDesktop, (struct _ITEMID_CHILD **)v4 + 1);
    if ( v2 < 0 )
      CIDLTree::`scalar deleting destructor'((CIDLTree *)v4, v5);
    else
      *a1 = (struct CIDLTree *)v4;
  }
  return (unsigned int)v2;
}
