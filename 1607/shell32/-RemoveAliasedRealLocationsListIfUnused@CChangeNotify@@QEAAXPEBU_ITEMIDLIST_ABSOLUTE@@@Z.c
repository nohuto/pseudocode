/*
 * XREFs of ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EA0CC
 * Callers:
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800E2D70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800E4B50 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800E9F64 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 * Callees:
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1800E1CC4 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800E1DF4 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E3C60 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
        CIDLNode **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v4; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v5; // r8
  struct CIDLNode *v6; // rax
  int v7; // ebx
  CIDLTree *v8; // rcx
  struct CIDLNode *v9; // rbx
  int v10; // [rsp+30h] [rbp-50h] BYREF
  struct CIDLNode *v11; // [rsp+38h] [rbp-48h]
  char *v12; // [rsp+40h] [rbp-40h]
  __int64 v13; // [rsp+48h] [rbp-38h]
  HDPA hdpa; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  struct CIDLNode *v16; // [rsp+60h] [rbp-20h] BYREF
  int v17; // [rsp+68h] [rbp-18h] BYREF

  v4 = 1;
  if ( (int)CIDLNode::GetNode(this[5], 0, a2, &v16, (enum IDLDATAF *)&v17) >= 0 && (v17 & 1) != 0 )
  {
    v4 = v17 & 1;
    v6 = v16;
  }
  else
  {
    v6 = 0LL;
    v16 = 0LL;
  }
  if ( !v6 )
    goto LABEL_8;
  hdpa = 0LL;
  v13 = 0LL;
  v11 = v6;
  v12 = (char *)v6 + 40;
  v10 = v4;
  v7 = CIDLMatchMany::Next((CIDLMatchMany *)&v10, &v15, v5);
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  if ( v7 < 0 )
  {
LABEL_8:
    v8 = this[5];
    v16 = 0LL;
    if ( (int)CIDLTree::MatchOne(v8, 268435457, a2, (__int64 *)&v16) >= 0 )
    {
      v9 = v16;
      if ( v16 )
      {
        (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v16 + 8LL))(v16);
        if ( (int)CIDLTree::RemoveData(this[5], a2, (__int64)v9) >= 0 )
          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v9 + 16LL))(v9);
        (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
}
