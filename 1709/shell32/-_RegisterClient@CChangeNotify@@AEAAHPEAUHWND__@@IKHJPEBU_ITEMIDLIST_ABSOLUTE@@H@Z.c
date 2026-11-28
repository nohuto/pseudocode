/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180039B7C
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180038A54 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18000C6EC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A00C (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180042450 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180196858 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019689C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180196B8C (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::_RegisterClient(
        const ITEMIDLIST **this,
        HWND a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        const ITEMIDLIST *a7,
        int a8)
{
  unsigned int v10; // ebx
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  const ITEMIDLIST *v14; // rax
  HDPA v15; // rax
  LPCITEMIDLIST v16; // rdx
  int v17; // r12d
  LPITEMIDLIST v18; // rax
  signed int v19; // ecx
  int v20; // eax
  struct IBindCtx *v21; // r8
  _QWORD *i; // rax
  const ITEMIDLIST *v23; // rsi
  const struct _ITEMIDLIST_ABSOLUTE *v24; // r13
  int v25; // r14d
  const struct _ITEMIDLIST_RELATIVE *v26; // rdi
  LPCITEMIDLIST v27; // rdx
  __int64 Kid; // rax
  int v29; // eax
  struct CIDLNode **v30; // rax
  struct CIDLNode **v31; // rdi
  unsigned int v32; // r12d
  _QWORD *v33; // r14
  int v34; // ecx
  struct CIDLNode *v35; // rax
  struct CIDLNode *v36; // rsi
  __int64 v37; // rsi
  bool v38; // zf
  const struct _ITEMIDLIST_ABSOLUTE *v39; // r15
  __int64 v40; // rax
  unsigned int v41; // ecx
  struct _DPA *v42; // rcx
  HANDLE ProcessHeap; // rax
  unsigned int v45; // eax
  const ITEMIDLIST *v46; // rdx
  _WORD *v47; // rax
  unsigned int v48; // edx
  unsigned int v50; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v52; // [rsp+50h] [rbp-10h] BYREF

  v50 = a3;
  v10 = 0;
  v12 = operator new(0x70uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v13 = v12;
  if ( v12 )
  {
    *v12 = 0LL;
    v12[2] = 0LL;
    *((_DWORD *)v12 + 6) = 0;
    v12[4] = 0LL;
    v12[5] = 0LL;
    *((_DWORD *)v12 + 12) = 0;
    v12[7] = 0LL;
    v12[8] = 0LL;
    v12[9] = 0LL;
    *((_DWORD *)v12 + 20) = 0;
    v12[1] = &CRegisteredClient::`vftable';
    v12[11] = 0LL;
    v12[12] = 0LL;
    v12[13] = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  if ( !v13 )
    return v10;
  v52 = 3;
  if ( !a7 || a8 )
    v52 = 7;
  v14 = &c_idlDesktop;
  if ( a7 )
    v14 = a7;
  pidl = v14;
  *((_DWORD *)v13 + 26) = v50;
  v13[4] = a2;
  *((_DWORD *)v13 + 22) = a4;
  GetWindowThreadProcessId(a2, (LPDWORD)v13 + 24);
  *((_DWORD *)v13 + 25) = a5;
  *((_DWORD *)v13 + 23) = a5 & 1;
  *((_DWORD *)v13 + 6) = a6;
  v13[7] = this;
  *((_DWORD *)v13 + 11) = a8;
  *((_DWORD *)v13 + 20) = a8 != 0 ? 20 : 10;
  v15 = g_pfn_DPA_Create(a8 != 0 ? 21 : 11);
  v13[8] = v15;
  if ( !v15 )
    goto LABEL_94;
  v16 = pidl;
  v17 = -2147024882;
  if ( pidl )
  {
    v18 = ILClone(pidl);
    v16 = pidl;
    v13[2] = v18;
    v19 = v18 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    v13[2] = 0LL;
    v19 = -2147024809;
  }
  if ( v19 < 0 )
    goto LABEL_94;
  if ( !a8 || (v20 = 1, (a5 & 0x1000) == 0) )
    v20 = 0;
  if ( !(unsigned int)CChangeNotify::AddClient(this, v52, v16, (char *)v13 + 92, v20, 1, v13 + 1) )
  {
LABEL_94:
    CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v13);
    return v10;
  }
  if ( (a5 & 0x2000) != 0 )
  {
    *v13 = this[9];
    this[9] = (const ITEMIDLIST *)v13;
  }
  else
  {
    for ( i = this + 9; *i; i = (_QWORD *)*i )
      ;
    *i = v13;
  }
  v23 = this[7];
  v50 = *((_DWORD *)v13 + 11);
  if ( !v23 )
    return 1;
  v24 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  v25 = 7;
  v26 = (const struct _ITEMIDLIST_RELATIVE *)pidl;
  if ( pidl && pidl->mkid.cb )
  {
    v27 = pidl;
    pidl = 0LL;
    Kid = CIDLNode::_GetKid(v23, v27);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v26 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v26 + *(unsigned __int16 *)v24);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v26, (struct CIDLNode **)&pidl, (enum IDLDATAF *)&v52) >= 0 )
      {
        LOBYTE(v29) = v52;
        v23 = pidl;
        goto LABEL_27;
      }
    }
    pidl = v23;
    v47 = (_WORD *)((char *)v26 + *(unsigned __int16 *)v26);
    if ( v47 && *v47 )
      v29 = 4;
    else
      v29 = 6;
  }
  else
  {
    pidl = v23;
    v29 = 15;
  }
  v52 = v29;
LABEL_27:
  if ( (v29 & 7) != 0 )
  {
    v25 = v29 & 7;
  }
  else
  {
    v23 = 0LL;
    pidl = 0LL;
  }
  if ( !v23 )
  {
    v17 = -2147467259;
    goto LABEL_85;
  }
  v30 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v31 = v30;
  if ( v30 )
  {
    *(_DWORD *)v30 = v25;
    v30[1] = (struct CIDLNode *)v23;
    v30[2] = 0LL;
    v30[3] = 0LL;
    v30[4] = 0LL;
    v30[2] = (struct CIDLNode *)((char *)&v23[13].mkid.cb + 1);
    v30[3] = 0LL;
  }
  else
  {
    v31 = 0LL;
  }
  if ( !v31 )
    goto LABEL_35;
  if ( (*(_BYTE *)v31 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v31 + 4, v31[1]) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v31, v48);
LABEL_85:
    v31 = 0LL;
    goto LABEL_35;
  }
  v17 = 0;
LABEL_35:
  if ( v17 < 0 )
    return 1;
  v32 = v50;
  v33 = v31 + 1;
  while ( *v33 )
  {
    v34 = *(_DWORD *)v31;
    if ( (*(_DWORD *)v31 & 0xF) == 0 && (v34 & 0x10000001) != 0x10000001 )
      break;
    if ( (v34 & 0x10000001) == 0x10000001 )
    {
      v37 = *(_QWORD *)(*v33 + 48LL);
      *(_DWORD *)v31 = v34 & 0xEFFFFFFE;
LABEL_45:
      v38 = (*(_BYTE *)(v37 + 104) & 1) == 0;
      *(_DWORD *)(v37 + 40) = 0;
      if ( !v38 )
      {
        if ( !*(_DWORD *)(v37 + 80) )
        {
          v46 = *(const ITEMIDLIST **)(v37 + 8);
          v50 = 0;
          _GetAttributesFromFolderAndIDList(0LL, v46, v21, 0x40000000, &v50);
          *(_DWORD *)(v37 + 80) = 2 - ((v50 & 0x40000000) != 0);
        }
        if ( *(_DWORD *)(v37 + 80) == 1 )
        {
          v39 = TranslateAliasWithEvent(
                  0,
                  v24,
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v37 + 88),
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v37 + 8));
          CoTaskMemFree(0LL);
          if ( v39 )
            CChangeNotify::AddInterruptSource(*(CChangeNotify **)(v37 + 48), v39, v32, 0LL);
          CoTaskMemFree(v39);
        }
      }
      ++*(_DWORD *)(v37 + 84);
    }
    else
    {
      v35 = v31[3];
      if ( v35 || (v35 = v31[2]) != 0LL )
        v31[3] = *(struct CIDLNode **)v35;
      if ( v31[3] )
      {
        v36 = v31[3];
        if ( (v34 & *((_DWORD *)v36 + 2)) != 0 )
        {
          v37 = *((_QWORD *)v36 + 2);
          goto LABEL_45;
        }
      }
      else if ( (v34 & 7) != 0 )
      {
        v40 = *(_QWORD *)(*v33 + 24LL);
        *v33 = v40;
        if ( v40 )
        {
          v31[3] = 0LL;
          v31[2] = (struct CIDLNode *)(v40 + 40);
          if ( (v34 & 1) != 0 )
          {
            v45 = v34 & 0xFFFFFFFE;
LABEL_72:
            *(_DWORD *)v31 = v45;
          }
          else if ( (v34 & 3) != 0 )
          {
            v45 = v34 & 0xFFFFFFFC;
            goto LABEL_72;
          }
        }
        else
        {
          v41 = v34 & 0xFFFFFFF8;
          *(_DWORD *)v31 = v41;
          if ( (v41 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v31 + 4), v31 + 1) )
          {
LABEL_89:
            v31[2] = (struct CIDLNode *)(*v33 + 40LL);
            v31[3] = 0LL;
          }
        }
      }
      else if ( (v34 & 8) != 0 )
      {
        if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v31 + 4), v31 + 1) )
          goto LABEL_89;
        *(_DWORD *)v31 &= ~8u;
      }
    }
  }
  v42 = v31[4];
  if ( v42 )
  {
    g_pfn_DPA_DestroyCallback(v42, CQueueItem::AppliesTo, 0LL);
    v31[4] = 0LL;
    DPA_Destroy(0LL);
    v31[4] = 0LL;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v31);
  return 1;
}
