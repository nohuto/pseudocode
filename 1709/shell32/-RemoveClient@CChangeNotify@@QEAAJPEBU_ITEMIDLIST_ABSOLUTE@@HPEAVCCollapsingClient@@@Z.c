/*
 * XREFs of ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x18003C18C
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180035020 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x180043850 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 * Callees:
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A2E4 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003BF78 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x18003D5A4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeNotify::RemoveClient(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        struct CCollapsingClient *a4)
{
  CIDLNode *v5; // rcx
  int v9; // edi
  __int64 Kid; // rax
  struct _ITEMIDLIST_ABSOLUTE **v11; // r8
  CIDLNode *v13; // [rsp+30h] [rbp-38h] BYREF

  v5 = (CIDLNode *)*((_QWORD *)this + 5);
  v9 = 0;
  if ( !v5 )
    return (unsigned int)v9;
  if ( a2 && *(_WORD *)a2 )
  {
    v13 = 0LL;
    Kid = CIDLNode::_GetKid(v5, a2);
    if ( !Kid
      || (++*(_DWORD *)(Kid + 8),
          (int)CIDLNode::GetNode(
                 (CIDLNode *)(Kid + 8),
                 0,
                 (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + *(unsigned __int16 *)a2),
                 &v13,
                 0LL) < 0) )
    {
      v9 = -2147418113;
      goto LABEL_8;
    }
    v5 = v13;
  }
  else
  {
    v13 = v5;
  }
  v9 = CIDLNode::_RemoveData(v5, (__int64)a4);
LABEL_8:
  if ( a3 )
    CChangeNotify::ReleaseInterruptSource(this, a2);
  if ( v9 >= 0 )
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(this, a2, v11);
  return (unsigned int)v9;
}
