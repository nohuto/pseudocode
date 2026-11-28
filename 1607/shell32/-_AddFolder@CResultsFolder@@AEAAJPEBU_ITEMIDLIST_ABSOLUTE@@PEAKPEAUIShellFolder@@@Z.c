/*
 * XREFs of ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x1803E1AD4
 * Callers:
 *     ?AddFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1803DF2F0 (-AddFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803DF3B0 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803E20A4 (-_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180062240 (DPA_DeletePtr.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1800E1CC4 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1800E1D5C (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CResultsFolder::_AddFolder(
        CResultsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int *a3,
        struct IShellFolder *a4)
{
  int matched; // ebx
  size_t v9; // r13
  void *v10; // rcx
  _QWORD *v11; // rsi
  int inserted; // eax
  int v13; // edi
  void *p; // [rsp+60h] [rbp+8h] BYREF

  *a3 = -1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  matched = CIDLTree::MatchOne((CResultsFolder *)((char *)this + 192), 1, a2, (__int64 *)&p);
  if ( matched >= 0 )
  {
    *a3 = (unsigned int)p;
    goto LABEL_13;
  }
  v9 = (int)ILGetSizeAndDepth(a2, 0LL);
  matched = CTLocalAllocPolicy::Alloc(v10, 64, v9 + 13, &p);
  if ( matched < 0 )
    goto LABEL_13;
  v11 = p;
  memcpy_0((char *)p + 8, a2, v9);
  if ( a4 )
  {
    *v11 = a4;
    ((void (__fastcall *)(struct IShellFolder *))a4->lpVtbl->AddRef)(a4);
  }
  inserted = DPA_InsertPtr(*((HDPA *)this + 19), 0x7FFFFFFF, v11);
  v13 = inserted;
  if ( inserted == -1 )
  {
    matched = -2147024882;
LABEL_12:
    LocalFree(v11);
    goto LABEL_13;
  }
  matched = CIDLTree::AddData((CResultsFolder *)((char *)this + 192), 1u, a2, inserted, 0LL);
  if ( matched < 0 )
    g_pfn_DPA_DeletePtr(*((HDPA *)this + 19), v13);
  else
    *a3 = v13;
  if ( matched < 0 )
    goto LABEL_12;
LABEL_13:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  return (unsigned int)matched;
}
