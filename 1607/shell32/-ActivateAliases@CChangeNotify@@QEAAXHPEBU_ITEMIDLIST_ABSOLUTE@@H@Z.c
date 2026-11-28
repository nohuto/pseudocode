/*
 * XREFs of ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7888
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800E4B50 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800E1BEC (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E2DD0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800E69A8 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E8234 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800EE440 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18025C51C (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

void __fastcall CChangeNotify::ActivateAliases(
        CChangeNotify *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  CIDLNode *v4; // rcx
  struct IBindCtx *v8; // r8
  _QWORD *v9; // rbx
  struct CIDLNode **v10; // rsi
  int v11; // ecx
  _QWORD *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdi
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rbp
  int v17; // ecx
  struct CIDLNode *v18; // rax
  unsigned int v19; // ecx
  struct _DPA *v20; // rcx
  HANDLE ProcessHeap; // rax
  unsigned int v22; // eax
  LPVOID lpMem; // [rsp+20h] [rbp-48h] BYREF

  v4 = (CIDLNode *)*((_QWORD *)this + 7);
  if ( !v4 || (int)CIDLTree::MatchMany(v4, 7, a3, (CIDLMatchMany **)&lpMem) < 0 )
    return;
  v9 = lpMem;
  v10 = (struct CIDLNode **)((char *)lpMem + 8);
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
    v12 = (_QWORD *)v9[3];
    if ( v12 || (v12 = (_QWORD *)v9[2]) != 0LL )
      v9[3] = *v12;
    if ( v9[3] )
    {
      v13 = v9[3];
      if ( v13 )
        v13 += 8LL;
      if ( (*(_DWORD *)v9 & *(_DWORD *)v13) != 0 )
      {
        v14 = *(_QWORD *)(v13 + 8);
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
              *(_DWORD *)(v14 + 80) = 2
                                    - ((SHGetAttributesWithBindCtx(
                                          0LL,
                                          *(const struct _ITEMIDLIST_RELATIVE **)(v14 + 8),
                                          v8,
                                          0x40000000) & 0x40000000) != 0);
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
          v9[2] = (char *)v18 + 40;
          if ( (v17 & 1) != 0 )
          {
            v22 = v17 & 0xFFFFFFFE;
LABEL_38:
            *(_DWORD *)v9 = v22;
          }
          else if ( (v17 & 3) != 0 )
          {
            v22 = v17 & 0xFFFFFFFC;
            goto LABEL_38;
          }
        }
        else
        {
          v19 = v17 & 0xFFFFFFF8;
          *(_DWORD *)v9 = v19;
          if ( (v19 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v9 + 4), v10) )
          {
LABEL_42:
            v9[2] = (char *)*v10 + 40;
            v9[3] = 0LL;
          }
        }
      }
      else if ( (v17 & 8) != 0 )
      {
        if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v9 + 4), v10) )
          goto LABEL_42;
        *(_DWORD *)v9 &= ~8u;
      }
    }
  }
  v20 = (struct _DPA *)v9[4];
  if ( v20 )
  {
    g_pfn_DPA_DestroyCallback(v20, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    v9[4] = 0LL;
    DPA_Destroy(0LL);
    v9[4] = 0LL;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v9);
}
