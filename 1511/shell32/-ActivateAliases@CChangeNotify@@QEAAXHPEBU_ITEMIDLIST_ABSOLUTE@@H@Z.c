/*
 * XREFs of ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101768
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800FE890 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 * Callees:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x1800938FC (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800FC140 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180100598 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180101D98 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18010ADD0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802201B4 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::ActivateAliases(
        CChangeNotify *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  struct CIDLNode *v4; // rcx
  struct IBindCtx *v8; // r8
  struct _DPA **v9; // rbx
  struct CIDLNode **v10; // rsi
  int v11; // ecx
  struct _DPA *v12; // rax
  struct _DPA *v13; // rdi
  __int64 v14; // rdi
  struct _ITEMIDLIST_ABSOLUTE *v15; // rbp
  int v17; // ecx
  struct CIDLNode *v18; // rax
  unsigned int v19; // ecx
  HANDLE ProcessHeap; // rax
  unsigned int v21; // eax
  const struct _ITEMIDLIST_RELATIVE *v23; // rdx
  LPVOID lpMem[9]; // [rsp+30h] [rbp-48h] BYREF

  v4 = (struct CIDLNode *)*((_QWORD *)this + 7);
  if ( !v4 || (int)CIDLTree::MatchMany(v4, 7, a3, (CIDLMatchMany **)lpMem) < 0 )
    return;
  v9 = (struct _DPA **)lpMem[0];
  v10 = (struct CIDLNode **)((char *)lpMem[0] + 8);
  while ( *v10 )
  {
    v11 = *(_DWORD *)v9;
    if ( (*(_DWORD *)v9 & 0xF) == 0 && (v11 & 0x10000001) != 0x10000001 )
      break;
    if ( (v11 & 0x10000001) == 0x10000001 )
    {
      v14 = *((_QWORD *)*v10 + 6);
      *(_DWORD *)v9 &= 0xEFFFFFFE;
      goto LABEL_14;
    }
    v12 = v9[3];
    if ( v12 || (v12 = v9[2]) != 0LL )
      v9[3] = *(struct _DPA **)v12;
    if ( v9[3] )
    {
      v13 = v9[3];
      if ( v13 )
        v13 = (struct _DPA *)((char *)v13 + 8);
      if ( (*(_DWORD *)v9 & *(_DWORD *)v13) != 0 )
      {
        v14 = *((_QWORD *)v13 + 1);
LABEL_14:
        if ( a2 )
        {
          CAnyAlias::Activate((CAnyAlias *)v14, a3, a4);
        }
        else
        {
          if ( (*(_BYTE *)(v14 + 104) & 1) != 0 )
          {
            if ( !*(_DWORD *)(v14 + 80) )
            {
              v23 = *(const struct _ITEMIDLIST_RELATIVE **)(v14 + 8);
              LODWORD(lpMem[0]) = 0;
              _GetAttributesFromFolderAndIDList(0LL, v23, v8, 0x40000000u, (unsigned int *)lpMem);
              *(_DWORD *)(v14 + 80) = 2 - (((__int64)lpMem[0] & 0x40000000) != 0);
            }
            if ( *(_DWORD *)(v14 + 80) == 1 )
            {
              v15 = TranslateAliasWithEvent(
                      0,
                      a3,
                      *(const struct _ITEMIDLIST_ABSOLUTE **)(v14 + 88),
                      *(const struct _ITEMIDLIST_ABSOLUTE **)(v14 + 8));
              CoTaskMemFree(0LL);
              if ( v15 )
                CChangeNotify::ReleaseInterruptSource(*(CChangeNotify **)(v14 + 48), v15);
              CoTaskMemFree(v15);
            }
          }
          if ( (*(_DWORD *)(v14 + 84))-- == 1 )
          {
            CChangeNotify::SetFlush(*(_QWORD *)(v14 + 48), 2);
            *(_DWORD *)(v14 + 40) = *(_DWORD *)(v14 + 112) == 0;
          }
        }
      }
    }
    else
    {
      v17 = *(_DWORD *)v9;
      if ( (*(_DWORD *)v9 & 7) != 0 )
      {
        v18 = (struct CIDLNode *)*((_QWORD *)*v10 + 3);
        *v10 = v18;
        if ( v18 )
        {
          v9[3] = 0LL;
          v9[2] = (struct CIDLNode *)((char *)v18 + 40);
          if ( (v17 & 1) != 0 )
          {
            v21 = v17 & 0xFFFFFFFE;
LABEL_37:
            *(_DWORD *)v9 = v21;
          }
          else if ( (v17 & 3) != 0 )
          {
            v21 = v17 & 0xFFFFFFFC;
            goto LABEL_37;
          }
        }
        else
        {
          v19 = v17 & 0xFFFFFFF8;
          *(_DWORD *)v9 = v19;
          if ( (v19 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v9 + 4), v10) )
          {
LABEL_41:
            v9[2] = (struct CIDLNode *)((char *)*v10 + 40);
            v9[3] = 0LL;
          }
        }
      }
      else if ( (v17 & 8) != 0 )
      {
        if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v9 + 4), v10) )
          goto LABEL_41;
        *(_DWORD *)v9 &= ~8u;
      }
    }
  }
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(v9 + 4);
  if ( v9[4] && !IsProcessShutdownInProgress() )
    CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy(v9 + 4);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v9);
}
