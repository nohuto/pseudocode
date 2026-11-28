/*
 * XREFs of ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180103A9C
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800FE890 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x180103BA0 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x18010AD70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 * Callees:
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x180093590 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800936B8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18009373C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010508C (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
        CIDLTree **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  struct CIDLNode *matched; // rax
  struct _ITEMIDLIST_ABSOLUTE **v5; // r8
  int v6; // ebx
  CIDLTree *v7; // rcx
  __int64 v8; // rdi
  int v9; // [rsp+30h] [rbp-30h] BYREF
  struct CIDLNode *v10; // [rsp+38h] [rbp-28h]
  char *v11; // [rsp+40h] [rbp-20h]
  __int64 v12; // [rsp+48h] [rbp-18h]
  HDPA hdpa; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+80h] [rbp+20h] BYREF

  LODWORD(v14) = 1;
  matched = CIDLTree::_MatchNode(this[5], a2, (enum IDLDATAF *)&v14);
  if ( !matched )
    goto LABEL_5;
  hdpa = 0LL;
  v12 = 0LL;
  v10 = matched;
  v9 = v14;
  v11 = (char *)matched + 40;
  v6 = CIDLMatchMany::Next((CIDLMatchMany *)&v9, &v14, v5);
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  if ( v6 < 0 )
  {
LABEL_5:
    v7 = this[5];
    v14 = 0LL;
    if ( (int)CIDLTree::MatchOne(v7, 268435457, a2, &v14) >= 0 )
    {
      v8 = v14;
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        if ( (int)CIDLTree::RemoveData(this[5], a2, v8) >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
}
