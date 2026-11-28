/*
 * XREFs of ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180035020
 * Callers:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x1800371F8 (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCRegisteredClient.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800399F8 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 * Callees:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18002C68C (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180034010 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18003882C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A2E4 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x18003C18C (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180042450 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800864E4 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CRegisteredClient::Deregister(CRegisteredClient *this)
{
  unsigned int v2; // ebx
  struct CIDLNode *v3; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v4; // r14
  struct IBindCtx *v5; // r8
  CIDLMatchMany *v6; // rsi
  __int64 v7; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rbp
  HANDLE ProcessHeap; // rax
  const ITEMIDLIST *v12; // rdx
  LPVOID lpMem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( (int)CChangeNotify::RemoveClient(
              *((CChangeNotify **)this + 6),
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
              *((_DWORD *)this + 21),
              this) >= 0 )
  {
    v3 = *(struct CIDLNode **)(*((_QWORD *)this + 6) + 56LL);
    if ( v3 )
    {
      v4 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
      if ( (int)CIDLTree::MatchMany(v3, 7, v4, (CIDLMatchMany **)&lpMem) >= 0 )
      {
        v6 = (CIDLMatchMany *)lpMem;
        while ( !(unsigned int)CIDLMatchMany::Next(v6, v14, (struct _ITEMIDLIST_ABSOLUTE **)v5) )
        {
          v7 = v14[0];
          if ( (*(_BYTE *)(v14[0] + 104) & 1) != 0 )
          {
            if ( !*(_DWORD *)(v14[0] + 80) )
            {
              v12 = *(const ITEMIDLIST **)(v14[0] + 8);
              LODWORD(lpMem) = 0;
              _GetAttributesFromFolderAndIDList(0LL, v12, v5, 0x40000000, (unsigned int *)&lpMem);
              *(_DWORD *)(v7 + 80) = 2 - (((unsigned int)lpMem & 0x40000000) != 0);
            }
            if ( *(_DWORD *)(v7 + 80) == 1 )
            {
              v8 = TranslateAliasWithEvent(
                     0,
                     v4,
                     *(const struct _ITEMIDLIST_ABSOLUTE **)(v7 + 88),
                     *(const struct _ITEMIDLIST_ABSOLUTE **)(v7 + 8));
              CoTaskMemFree(0LL);
              if ( v8 )
                CChangeNotify::ReleaseInterruptSource(*(CChangeNotify **)(v7 + 48), v8);
              CoTaskMemFree(v8);
            }
          }
          if ( (*(_DWORD *)(v7 + 84))-- == 1 )
          {
            CChangeNotify::SetFlush(*(_QWORD *)(v7 + 48), 2LL);
            *(_DWORD *)(v7 + 40) = *(_DWORD *)(v7 + 112) == 0;
          }
        }
        if ( v6 )
        {
          CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v6 + 32);
          if ( *((_QWORD *)v6 + 4) )
            CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v6 + 32);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v6);
        }
      }
    }
    return 1;
  }
  return v2;
}
