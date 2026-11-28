/*
 * XREFs of ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180058210
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18005C518 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x18005F978 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 * Callees:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180046430 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180046504 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180056BB0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005B2D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CBB8 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005ECB0 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18005FAF0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800BA638 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CRegisteredClient::Deregister(CRegisteredClient *this)
{
  CChangeNotify *v1; // rsi
  int v3; // r15d
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rbp
  CIDLTree *v6; // rcx
  int v7; // r14d
  const struct _ITEMIDLIST_ABSOLUTE *v8; // r14
  CIDLNode *v9; // rcx
  struct IBindCtx *v10; // r8
  CIDLMatchMany *v11; // rsi
  LPVOID v12; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v13; // rbp
  HANDLE ProcessHeap; // rax
  LPVOID lpMem[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (CChangeNotify *)*((_QWORD *)this + 6);
  v3 = *((_DWORD *)this + 21);
  v4 = 0;
  v5 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
  v6 = (CIDLTree *)*((_QWORD *)v1 + 5);
  if ( !v6 )
  {
LABEL_6:
    v8 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
    v9 = *(CIDLNode **)(*((_QWORD *)this + 6) + 56LL);
    if ( v9
      && (int)CIDLTree::MatchMany(v9, 7, *((const struct _ITEMIDLIST_RELATIVE **)this + 1), (CIDLMatchMany **)lpMem) >= 0 )
    {
      v11 = (CIDLMatchMany *)lpMem[0];
      while ( !(unsigned int)CIDLMatchMany::Next(v11, (__int64 *)lpMem, (struct _ITEMIDLIST_ABSOLUTE **)v10) )
      {
        v12 = lpMem[0];
        if ( (*((_BYTE *)lpMem[0] + 104) & 1) != 0 )
        {
          if ( !*((_DWORD *)lpMem[0] + 20) )
            *((_DWORD *)v12 + 20) = 2
                                  - ((SHGetAttributesWithBindCtx(
                                        0LL,
                                        *((const struct _ITEMIDLIST_RELATIVE **)lpMem[0] + 1),
                                        v10,
                                        0x40000000u) & 0x40000000) != 0);
          if ( *((_DWORD *)v12 + 20) == 1 )
          {
            v13 = TranslateAliasWithEvent(
                    0,
                    v8,
                    *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 11),
                    *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 1));
            CoTaskMemFree(0LL);
            if ( v13 )
              CChangeNotify::ReleaseInterruptSource(*((CChangeNotify **)v12 + 6), v13);
            CoTaskMemFree(v13);
          }
        }
        if ( (*((_DWORD *)v12 + 21))-- == 1 )
        {
          CChangeNotify::SetFlush(*((_QWORD *)v12 + 6), 2LL);
          *((_DWORD *)v12 + 10) = *((_DWORD *)v12 + 28) == 0;
        }
      }
      if ( v11 )
      {
        CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v11 + 32);
        if ( *((_QWORD *)v11 + 4) )
          CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v11 + 32);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v11);
      }
    }
    return 1;
  }
  v7 = CIDLTree::RemoveData(v6, v5, (__int64)this);
  if ( v3 )
    CChangeNotify::ReleaseInterruptSource(v1, v5);
  if ( v7 >= 0 )
  {
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(v1, v5);
    goto LABEL_6;
  }
  return v4;
}
