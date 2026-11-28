/*
 * XREFs of ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x180093590
 * Callers:
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18009373C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180103A9C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

struct CIDLNode *__fastcall CIDLTree::_MatchNode(
        CIDLTree *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        enum IDLDATAF *a3)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rdi
  __int64 Kid; // rax
  int v7; // ecx
  _WORD *v9; // rax
  int v10; // [rsp+58h] [rbp+10h] BYREF
  struct CIDLNode *v11; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  if ( a2 && *(_WORD *)a2 )
  {
    v11 = 0LL;
    Kid = CIDLNode::_GetKid();
    if ( Kid
      && (++*(_DWORD *)(Kid + 8),
          v4 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v4 + *(unsigned __int16 *)v4),
          (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v4, &v11, (enum IDLDATAF *)&v10) >= 0) )
    {
      v7 = v10;
      this = v11;
    }
    else
    {
      v11 = this;
      v9 = (_WORD *)((char *)v4 + *(unsigned __int16 *)v4);
      if ( v9 && *v9 )
        v7 = 4;
      else
        v7 = 6;
    }
  }
  else
  {
    v7 = 15;
  }
  if ( (v7 & *(_DWORD *)a3) == 0 )
    return 0LL;
  *(_DWORD *)a3 = *(_DWORD *)a3 & 0x10000008 | v7 & *(_DWORD *)a3;
  return this;
}
