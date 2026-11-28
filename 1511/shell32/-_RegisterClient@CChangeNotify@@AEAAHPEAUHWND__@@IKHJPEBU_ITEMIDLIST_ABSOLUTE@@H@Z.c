/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101940
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1801007C0 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180011D78 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800FC140 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1801020B8 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802201B4 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_RegisterClient(
        struct CIDLNode **this,
        HWND a2,
        int a3,
        int a4,
        int a5,
        int a6,
        ITEMIDLIST *a7,
        int a8)
{
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  char *v14; // r13
  __int64 v15; // rsi
  ITEMIDLIST *v16; // rax
  __int16 v17; // bx
  __int64 v18; // rdi
  int v19; // ecx
  HDPA v20; // rax
  SIZE_T v21; // r12
  void *v22; // rbp
  size_t v23; // r13
  size_t v24; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v25; // r12
  BOOL v26; // eax
  char **v27; // rax
  struct CIDLNode *v28; // rcx
  int v29; // r14d
  struct IBindCtx *v30; // r8
  char *v31; // rbx
  int v32; // ecx
  _QWORD *v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rdi
  __int64 v36; // rdi
  bool v37; // zf
  struct _ITEMIDLIST_ABSOLUTE *v38; // rbp
  int v39; // ecx
  __int64 v40; // rax
  unsigned int v41; // ecx
  struct _DPA *v42; // rcx
  HANDLE v43; // rax
  const struct _ITEMIDLIST_RELATIVE *v44; // rdx
  int v45; // eax
  unsigned int v46; // [rsp+40h] [rbp-68h] BYREF
  void *Src; // [rsp+48h] [rbp-60h]
  LPVOID lpMem; // [rsp+50h] [rbp-58h] BYREF
  LPMALLOC ppMalloc; // [rsp+58h] [rbp-50h] BYREF

  ProcessHeap = GetProcessHeap();
  result = (__int64)HeapAlloc(ProcessHeap, 8u, 0x70uLL);
  lpMem = (LPVOID)result;
  v14 = (char *)result;
  if ( !result )
    return result;
  v15 = result + 8;
  *(_QWORD *)(result + 64) = 0LL;
  *(_QWORD *)(result + 8) = &CRegisteredClient::`vftable';
  v46 = 3;
  if ( !a7 || a8 )
    v46 = 7;
  *(_QWORD *)(result + 32) = a2;
  v16 = (ITEMIDLIST *)&c_idlDesktop;
  *(_DWORD *)(v15 + 96) = a3;
  if ( a7 )
    v16 = a7;
  *(_DWORD *)(v15 + 80) = a4;
  Src = v16;
  GetWindowThreadProcessId(a2, (LPDWORD)(v15 + 88));
  v17 = a5;
  v18 = v15 + 84;
  v19 = 10;
  *(_DWORD *)(v15 + 92) = a5;
  *(_DWORD *)(v15 + 84) = a5 & 1;
  *(_DWORD *)(v15 + 16) = a6;
  if ( a8 )
    v19 = 20;
  *(_QWORD *)(v15 + 48) = this;
  *(_DWORD *)(v15 + 72) = v19;
  *(_DWORD *)(v15 + 36) = a8;
  v20 = g_pfn_DPA_Create(v19 + 1);
  *(_QWORD *)(v15 + 56) = v20;
  if ( !v20 )
  {
LABEL_76:
    CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v14);
    return 0LL;
  }
  if ( !Src )
  {
    *(_QWORD *)(v15 + 8) = 0LL;
    goto LABEL_76;
  }
  v21 = (unsigned int)ILGetSizeAndDepth(Src, 0LL);
  v22 = CoTaskMemAlloc(v21);
  if ( v22 )
  {
    v23 = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v23 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v22);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      v17 = a5;
      v18 = v15 + 84;
    }
    memset_0(v22, 0, v23);
    v24 = v21;
    v25 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
    memcpy_0(v22, Src, v24);
    v14 = (char *)lpMem;
  }
  else
  {
    v25 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
  }
  *(_QWORD *)(v15 + 8) = v22;
  if ( !v22 )
    goto LABEL_76;
  v26 = a8 && (v17 & 0x1000) != 0;
  if ( !(unsigned int)CChangeNotify::AddClient(this, v46, v25, v18, v26, 1, v15) )
    goto LABEL_76;
  if ( (v17 & 0x2000) != 0 )
  {
    *(_QWORD *)v14 = this[9];
    this[9] = (struct CIDLNode *)v14;
  }
  else
  {
    v27 = (char **)(this + 9);
    if ( this[9] )
    {
      do
        v27 = (char **)*v27;
      while ( *v27 );
    }
    *v27 = v14;
  }
  v28 = this[7];
  v29 = *(_DWORD *)(v15 + 36);
  if ( v28 && (int)CIDLTree::MatchMany(v28, 7, v25, (CIDLMatchMany **)&lpMem) >= 0 )
  {
    v31 = (char *)lpMem;
    while ( *((_QWORD *)v31 + 1) )
    {
      v32 = *(_DWORD *)v31;
      if ( (*(_DWORD *)v31 & 0xF) == 0 && (v32 & 0x10000001) != 0x10000001 )
        break;
      if ( (v32 & 0x10000001) == 0x10000001 )
      {
        v36 = *(_QWORD *)(*((_QWORD *)v31 + 1) + 48LL);
        *(_DWORD *)v31 &= 0xEFFFFFFE;
        goto LABEL_36;
      }
      v33 = (_QWORD *)*((_QWORD *)v31 + 3);
      if ( v33 || (v33 = (_QWORD *)*((_QWORD *)v31 + 2)) != 0LL )
        *((_QWORD *)v31 + 3) = *v33;
      if ( *((_QWORD *)v31 + 3) )
      {
        v34 = *((_QWORD *)v31 + 3);
        if ( v34 )
          v35 = v34 + 8;
        else
          v35 = 0LL;
        if ( (*(_DWORD *)v35 & *(_DWORD *)v31) != 0 )
        {
          v36 = *(_QWORD *)(v35 + 8);
LABEL_36:
          v37 = (*(_BYTE *)(v36 + 104) & 1) == 0;
          *(_DWORD *)(v36 + 40) = 0;
          if ( !v37 )
          {
            if ( !*(_DWORD *)(v36 + 80) )
            {
              v44 = *(const struct _ITEMIDLIST_RELATIVE **)(v36 + 8);
              v46 = 0;
              _GetAttributesFromFolderAndIDList(0LL, v44, v30, 0x40000000u, &v46);
              if ( (v46 & 0x40000000) != 0 )
                v45 = 1;
              else
                v45 = 2;
              *(_DWORD *)(v36 + 80) = v45;
            }
            if ( *(_DWORD *)(v36 + 80) == 1 )
            {
              v38 = TranslateAliasWithEvent(
                      0,
                      v25,
                      *(const struct _ITEMIDLIST_ABSOLUTE **)(v36 + 88),
                      *(const struct _ITEMIDLIST_ABSOLUTE **)(v36 + 8));
              CoTaskMemFree(0LL);
              if ( v38 )
                CChangeNotify::AddInterruptSource(*(CChangeNotify **)(v36 + 48), v38, v29, 0LL);
              CoTaskMemFree(v38);
            }
          }
          ++*(_DWORD *)(v36 + 84);
          continue;
        }
      }
      else
      {
        v39 = *(_DWORD *)v31;
        if ( (*(_DWORD *)v31 & 7) == 0 )
        {
          if ( (v39 & 8) == 0 )
            continue;
          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v31 + 32), (struct CIDLNode **)v31 + 1) )
          {
            *(_DWORD *)v31 &= ~8u;
            continue;
          }
LABEL_70:
          *((_QWORD *)v31 + 2) = *((_QWORD *)v31 + 1) + 40LL;
          *((_QWORD *)v31 + 3) = 0LL;
          continue;
        }
        v40 = *(_QWORD *)(*((_QWORD *)v31 + 1) + 24LL);
        *((_QWORD *)v31 + 1) = v40;
        if ( v40 )
        {
          *((_QWORD *)v31 + 3) = 0LL;
          *((_QWORD *)v31 + 2) = v40 + 40;
          if ( (v39 & 1) != 0 )
          {
            *(_DWORD *)v31 = v39 & 0xFFFFFFFE;
          }
          else if ( (v39 & 3) != 0 )
          {
            *(_DWORD *)v31 = v39 & 0xFFFFFFFC;
          }
          continue;
        }
        v41 = v39 & 0xFFFFFFF8;
        *(_DWORD *)v31 = v41;
        if ( (v41 & 8) != 0
          && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v31 + 32), (struct CIDLNode **)v31 + 1) )
        {
          goto LABEL_70;
        }
      }
    }
    v42 = (struct _DPA *)*((_QWORD *)v31 + 4);
    if ( v42 )
    {
      g_pfn_DPA_DestroyCallback(v42, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)v31 + 4) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)v31 + 4) = 0LL;
    }
    v43 = GetProcessHeap();
    HeapFree(v43, 0, v31);
  }
  return 1LL;
}
