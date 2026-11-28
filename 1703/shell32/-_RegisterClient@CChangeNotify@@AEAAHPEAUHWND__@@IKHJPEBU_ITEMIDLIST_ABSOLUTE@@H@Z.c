/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005C680
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18005B40C (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D128 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18005FAF0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060C90 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800A8BC8 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x1800ADA68 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18019AF28 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019AF88 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::_RegisterClient(
        CChangeNotify *this,
        HWND a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const ITEMIDLIST *a7,
        int a8)
{
  _QWORD *v12; // rax
  _QWORD *v13; // r15
  char *v14; // rbx
  int v15; // esi
  const ITEMIDLIST *v16; // rax
  int v17; // ecx
  int v18; // r14d
  HDPA v19; // rax
  const ITEMIDLIST *v20; // rdx
  unsigned int v21; // r8d
  USHORT cb; // cx
  size_t v23; // rbp
  void *v24; // rdi
  size_t v25; // r14
  size_t v26; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v27; // rbp
  BOOL v28; // eax
  _QWORD *i; // rax
  struct CIDLNode *v30; // rdi
  int v31; // r15d
  const struct _ITEMIDLIST_RELATIVE *v32; // rbx
  __int64 Kid; // rax
  int v34; // eax
  struct CIDLNode **v35; // rax
  struct IBindCtx *v36; // r8
  struct CIDLNode **v37; // rbx
  int v38; // ecx
  struct CIDLNode *v39; // rax
  struct CIDLNode *v40; // rdi
  __int64 v41; // rdi
  __int64 v42; // rdi
  bool v43; // zf
  const struct _ITEMIDLIST_ABSOLUTE *v44; // rbp
  __int64 v45; // rax
  unsigned int v46; // ecx
  struct _DPA *v47; // rcx
  HANDLE ProcessHeap; // rax
  _WORD *v50; // rax
  unsigned int v51; // edx
  const ITEMIDLIST *Src; // [rsp+40h] [rbp-58h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v54; // [rsp+50h] [rbp-48h] BYREF

  v12 = operator new(0x70uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v13 = v12;
  if ( !v12 )
    return 0LL;
  *v12 = 0LL;
  v12[2] = 0LL;
  *((_DWORD *)v12 + 6) = 0;
  v12[4] = 0LL;
  v12[5] = 0LL;
  *((_DWORD *)v12 + 12) = 0;
  v12[7] = 0LL;
  v12[8] = 0LL;
  v14 = (char *)(v12 + 1);
  v12[9] = 0LL;
  *((_DWORD *)v12 + 20) = 0;
  v12[11] = 0LL;
  v12[12] = 0LL;
  v12[13] = 0LL;
  v15 = 7;
  v12[1] = &CRegisteredClient::`vftable';
  v54 = 3;
  if ( !a7 || a8 )
    v54 = 7;
  v12[4] = a2;
  v16 = &c_idlDesktop;
  *((_DWORD *)v14 + 24) = a3;
  if ( a7 )
    v16 = a7;
  *((_DWORD *)v14 + 20) = a4;
  Src = v16;
  GetWindowThreadProcessId(a2, (LPDWORD)v14 + 22);
  v17 = 20;
  v18 = a8;
  *((_DWORD *)v14 + 23) = a5;
  *((_DWORD *)v14 + 21) = a5 & 1;
  *((_DWORD *)v14 + 4) = a6;
  if ( !a8 )
    v17 = 10;
  *((_QWORD *)v14 + 6) = this;
  *((_DWORD *)v14 + 18) = v17;
  *((_DWORD *)v14 + 9) = a8;
  v19 = g_pfn_DPA_Create(v17 + 1);
  *((_QWORD *)v14 + 7) = v19;
  if ( v19 )
  {
    v20 = Src;
    if ( Src )
    {
      v21 = 2;
      do
      {
        cb = v20->mkid.cb;
        if ( !v20->mkid.cb )
          break;
        v21 += cb;
        v20 = (const ITEMIDLIST *)((char *)v20 + cb);
      }
      while ( v20 );
      v23 = v21;
      v24 = CoTaskMemAlloc(v21);
      if ( v24 )
      {
        v25 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v25 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v24);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v24, 0, v25);
        v26 = v23;
        v27 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
        memcpy_0(v24, Src, v26);
        v18 = a8;
      }
      else
      {
        v27 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
      }
      *((_QWORD *)v14 + 1) = v24;
      if ( v24 )
      {
        v28 = v18 && (a5 & 0x1000) != 0;
        if ( (unsigned int)CChangeNotify::AddClient(this, v54, v27, v14 + 84, v28, 1, v14) )
        {
          if ( (a5 & 0x2000) != 0 )
          {
            *v13 = *((_QWORD *)this + 9);
            *((_QWORD *)this + 9) = v13;
          }
          else
          {
            for ( i = (_QWORD *)((char *)this + 72); *i; i = (_QWORD *)*i )
              ;
            *i = v13;
          }
          v30 = (struct CIDLNode *)*((_QWORD *)this + 7);
          v31 = *((_DWORD *)v14 + 9);
          if ( !v30 )
            return 1LL;
          v32 = v27;
          if ( *(_WORD *)v27 )
          {
            ppMalloc = 0LL;
            Kid = CIDLNode::_GetKid(v30);
            if ( Kid )
            {
              ++*(_DWORD *)(Kid + 8);
              v32 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v27 + *(unsigned __int16 *)v27);
              if ( (int)CIDLNode::GetNode(
                          (CIDLNode *)(Kid + 8),
                          0,
                          v32,
                          (struct CIDLNode **)&ppMalloc,
                          (enum IDLDATAF *)&v54) >= 0 )
              {
                LOBYTE(v34) = v54;
                v30 = (struct CIDLNode *)ppMalloc;
LABEL_30:
                if ( (v34 & 7) != 0 )
                {
                  v15 = v34 & 7;
                }
                else
                {
                  v30 = 0LL;
                  ppMalloc = 0LL;
                }
                if ( !v30 )
                  return 1LL;
                v35 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
                v37 = v35;
                if ( !v35 )
                  return 1LL;
                *(_DWORD *)v35 = v15;
                v35[1] = v30;
                v35[2] = 0LL;
                v35[3] = 0LL;
                v35[4] = 0LL;
                v35[2] = (struct CIDLNode *)((char *)v30 + 40);
                v35[3] = 0LL;
                if ( (*(_BYTE *)v35 & 8) != 0
                  && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v35 + 4), v30) < 0 )
                {
                  CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v37, v51);
                  return 1LL;
                }
LABEL_35:
                if ( !v37[1] )
                {
LABEL_59:
                  v47 = v37[4];
                  if ( v47 )
                  {
                    g_pfn_DPA_DestroyCallback(v47, CQueueItem::AppliesTo, 0LL);
                    v37[4] = 0LL;
                    DPA_Destroy(0LL);
                    v37[4] = 0LL;
                  }
                  ProcessHeap = GetProcessHeap();
                  HeapFree(ProcessHeap, 0, v37);
                  return 1LL;
                }
                while ( 1 )
                {
                  v38 = *(_DWORD *)v37;
                  if ( (*(_DWORD *)v37 & 0xF) == 0 && (v38 & 0x10000001) != 0x10000001 )
                    goto LABEL_59;
                  if ( (v38 & 0x10000001) == 0x10000001 )
                  {
                    v42 = *((_QWORD *)v37[1] + 6);
                    *(_DWORD *)v37 = v38 & 0xEFFFFFFE;
                    goto LABEL_45;
                  }
                  v39 = v37[3];
                  if ( v39 || (v39 = v37[2]) != 0LL )
                    v37[3] = *(struct CIDLNode **)v39;
                  if ( v37[3] )
                  {
                    v40 = v37[3];
                    if ( v40 )
                      v41 = (__int64)v40 + 8;
                    else
                      v41 = 0LL;
                    if ( (v38 & *(_DWORD *)v41) != 0 )
                    {
                      v42 = *(_QWORD *)(v41 + 8);
LABEL_45:
                      v43 = (*(_BYTE *)(v42 + 104) & 1) == 0;
                      *(_DWORD *)(v42 + 40) = 0;
                      if ( !v43 )
                      {
                        if ( !*(_DWORD *)(v42 + 80) )
                          *(_DWORD *)(v42 + 80) = 2
                                                - ((SHGetAttributesWithBindCtx(
                                                      0LL,
                                                      *(const struct _ITEMIDLIST_RELATIVE **)(v42 + 8),
                                                      v36,
                                                      0x40000000u) & 0x40000000) != 0);
                        if ( *(_DWORD *)(v42 + 80) == 1 )
                        {
                          v44 = TranslateAliasWithEvent(
                                  0,
                                  v27,
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v42 + 88),
                                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v42 + 8));
                          CoTaskMemFree(0LL);
                          if ( v44 )
                            CChangeNotify::AddInterruptSource(*(CChangeNotify **)(v42 + 48), v44, v31, 0LL);
                          CoTaskMemFree(v44);
                          v27 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
                        }
                      }
                      ++*(_DWORD *)(v42 + 84);
                      goto LABEL_35;
                    }
                  }
                  else
                  {
                    if ( (v38 & 7) == 0 )
                    {
                      if ( (v38 & 8) == 0 )
                        goto LABEL_58;
                      if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v37 + 4), v37 + 1) )
                      {
                        *(_DWORD *)v37 &= ~8u;
                        goto LABEL_58;
                      }
LABEL_85:
                      v37[2] = (struct CIDLNode *)((char *)v37[1] + 40);
                      v37[3] = 0LL;
                      goto LABEL_58;
                    }
                    v45 = *((_QWORD *)v37[1] + 3);
                    v37[1] = (struct CIDLNode *)v45;
                    if ( v45 )
                    {
                      v37[3] = 0LL;
                      v37[2] = (struct CIDLNode *)(v45 + 40);
                      if ( (v38 & 1) != 0 )
                      {
                        *(_DWORD *)v37 = v38 & 0xFFFFFFFE;
                      }
                      else if ( (v38 & 3) != 0 )
                      {
                        *(_DWORD *)v37 = v38 & 0xFFFFFFFC;
                      }
                      goto LABEL_58;
                    }
                    v46 = v38 & 0xFFFFFFF8;
                    *(_DWORD *)v37 = v46;
                    if ( (v46 & 8) != 0
                      && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v37 + 4), v37 + 1) )
                    {
                      goto LABEL_85;
                    }
                  }
LABEL_58:
                  if ( !v37[1] )
                    goto LABEL_59;
                }
              }
            }
            ppMalloc = (LPMALLOC)v30;
            v50 = (_WORD *)((char *)v32 + *(unsigned __int16 *)v32);
            if ( v50 && *v50 )
              v34 = 4;
            else
              v34 = 6;
          }
          else
          {
            ppMalloc = (LPMALLOC)*((_QWORD *)this + 7);
            v34 = 15;
          }
          v54 = v34;
          goto LABEL_30;
        }
      }
    }
    else
    {
      *((_QWORD *)v14 + 1) = 0LL;
    }
  }
  CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(v13);
  return 0LL;
}
