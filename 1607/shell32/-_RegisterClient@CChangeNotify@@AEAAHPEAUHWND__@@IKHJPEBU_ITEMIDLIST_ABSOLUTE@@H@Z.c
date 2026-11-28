/*
 * XREFs of ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7A54
 * Callers:
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800E6BCC (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x180073AB0 (--_G-$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x1800E3C1C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E7F44 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800EB190 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800EE440 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18025C51C (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_RegisterClient(
        IMalloc **this,
        HWND a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        int a8)
{
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  _DWORD *v12; // rdi
  const struct _ITEMIDLIST_RELATIVE *v13; // r13
  HDPA v14; // rax
  void *v15; // r15
  int v16; // eax
  struct IBindCtx *v17; // r8
  _QWORD *i; // rax
  int v19; // r12d
  IMalloc *v20; // rsi
  int v21; // r14d
  const struct _ITEMIDLIST_RELATIVE *v22; // rdi
  __int64 Kid; // rax
  int v24; // eax
  int v25; // r15d
  struct _DPA **v26; // rax
  struct _DPA **v27; // rdi
  _QWORD *v28; // r14
  int v29; // ecx
  struct _DPA *v30; // rax
  struct _DPA *v31; // rsi
  __int64 v32; // rsi
  __int64 v33; // rsi
  bool v34; // zf
  const struct _ITEMIDLIST_ABSOLUTE *v35; // r15
  int v36; // ecx
  __int64 v37; // rax
  unsigned int v38; // ecx
  struct _DPA *v39; // rcx
  HANDLE ProcessHeap; // rax
  unsigned int v42; // eax
  _WORD *v43; // rax
  __int64 Sizea; // [rsp+40h] [rbp-30h]
  SIZE_T v47; // [rsp+48h] [rbp-28h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v49; // [rsp+58h] [rbp-18h] BYREF

  LODWORD(ppMalloc) = a4;
  v10 = 0;
  v11 = operator new(0x70uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v12 = v11;
  if ( v11 )
  {
    *v11 = 0LL;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    v11[4] = 0LL;
    v11[5] = 0LL;
    *((_DWORD *)v11 + 12) = 0;
    v11[7] = 0LL;
    v11[8] = 0LL;
    v11[9] = 0LL;
    *((_DWORD *)v11 + 20) = 0;
    v11[1] = &CRegisteredClient::`vftable';
    v11[11] = 0LL;
    v11[12] = 0LL;
    v11[13] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v12 )
    return v10;
  v49 = 3;
  if ( !Src || a8 )
    v49 = 7;
  v13 = (const struct _ITEMIDLIST_RELATIVE *)&c_idlDesktop;
  if ( Src )
    v13 = Src;
  v12[26] = a3;
  v12[22] = (_DWORD)ppMalloc;
  *((_QWORD *)v12 + 4) = a2;
  GetWindowThreadProcessId(a2, v12 + 24);
  v12[25] = a5;
  *((_QWORD *)v12 + 7) = this;
  v12[23] = a5 & 1;
  v12[6] = a6;
  v12[11] = a8;
  v12[20] = a8 != 0 ? 20 : 10;
  v14 = g_pfn_DPA_Create(a8 != 0 ? 21 : 11);
  *((_QWORD *)v12 + 8) = v14;
  if ( !v14 )
  {
LABEL_98:
    CLinkedNode<CRegisteredClient>::`scalar deleting destructor'((char *)v12);
    return v10;
  }
  if ( !v13 )
  {
    *((_QWORD *)v12 + 2) = 0LL;
    goto LABEL_98;
  }
  v47 = (unsigned int)ILGetSizeAndDepth(v13, 0LL);
  v15 = CoTaskMemAlloc(v47);
  if ( v15 )
  {
    Sizea = 0LL;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      Sizea = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v15);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v15, 0, Sizea);
    memcpy_0(v15, v13, v47);
  }
  *((_QWORD *)v12 + 2) = v15;
  if ( !v15 )
    goto LABEL_98;
  if ( !a8 || (v16 = 1, (a5 & 0x1000) == 0) )
    v16 = 0;
  if ( !(unsigned int)CChangeNotify::AddClient(this, v49, v13, v12 + 23, v16, 1, v12 + 2) )
    goto LABEL_98;
  if ( (a5 & 0x2000) != 0 )
  {
    *(_QWORD *)v12 = this[9];
    this[9] = (IMalloc *)v12;
  }
  else
  {
    for ( i = this + 9; *i; i = (_QWORD *)*i )
      ;
    *i = v12;
  }
  v19 = v12[11];
  v20 = this[7];
  if ( !v20 )
    return 1;
  v21 = 7;
  v22 = v13;
  if ( *(_WORD *)v13 )
  {
    ppMalloc = 0LL;
    Kid = CIDLNode::_GetKid(v20, v13);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v22 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v13 + *(unsigned __int16 *)v13);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v22, (struct CIDLNode **)&ppMalloc, (enum IDLDATAF *)&v49) >= 0 )
      {
        LOBYTE(v24) = v49;
        v20 = ppMalloc;
        goto LABEL_28;
      }
    }
    ppMalloc = v20;
    v43 = (_WORD *)((char *)v22 + *(unsigned __int16 *)v22);
    if ( !v43 || (v34 = *v43 == 0, v24 = 4, v34) )
      v24 = 6;
  }
  else
  {
    ppMalloc = v20;
    v24 = 15;
  }
  v49 = v24;
LABEL_28:
  if ( (v24 & 7) != 0 )
  {
    v21 = v24 & 7;
  }
  else
  {
    v20 = 0LL;
    ppMalloc = 0LL;
  }
  if ( !v20 )
  {
    v25 = -2147467259;
    goto LABEL_87;
  }
  v25 = -2147024882;
  v26 = (struct _DPA **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v27 = v26;
  if ( v26 )
  {
    *(_DWORD *)v26 = v21;
    v26[1] = (struct _DPA *)v20;
    v26[2] = 0LL;
    v26[3] = 0LL;
    v26[4] = 0LL;
    v26[2] = (struct _DPA *)&v20[5];
    v26[3] = 0LL;
  }
  else
  {
    v27 = 0LL;
  }
  if ( !v27 )
    goto LABEL_36;
  if ( (*(_BYTE *)v27 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v27 + 4, v27[1]) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'(v27);
LABEL_87:
    v27 = 0LL;
    goto LABEL_36;
  }
  v25 = 0;
LABEL_36:
  if ( v25 < 0 )
    return 1;
  v28 = v27 + 1;
  while ( *v28 )
  {
    v29 = *(_DWORD *)v27;
    if ( (*(_DWORD *)v27 & 0xF) == 0 && (v29 & 0x10000001) != 0x10000001 )
      break;
    if ( (v29 & 0x10000001) == 0x10000001 )
    {
      v33 = *(_QWORD *)(*v28 + 48LL);
      *(_DWORD *)v27 &= 0xEFFFFFFE;
LABEL_48:
      v34 = (*(_BYTE *)(v33 + 104) & 1) == 0;
      *(_DWORD *)(v33 + 40) = 0;
      if ( !v34 )
      {
        if ( !*(_DWORD *)(v33 + 80) )
          *(_DWORD *)(v33 + 80) = 2
                                - ((SHGetAttributesWithBindCtx(
                                      0LL,
                                      *(const struct _ITEMIDLIST_RELATIVE **)(v33 + 8),
                                      v17,
                                      0x40000000) & 0x40000000) != 0);
        if ( *(_DWORD *)(v33 + 80) == 1 )
        {
          v35 = TranslateAliasWithEvent(
                  0,
                  v13,
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v33 + 88),
                  *(const struct _ITEMIDLIST_ABSOLUTE **)(v33 + 8));
          CoTaskMemFree(0LL);
          if ( v35 )
            CChangeNotify::AddInterruptSource(*(CChangeNotify **)(v33 + 48), v35, v19, 0LL);
          CoTaskMemFree(v35);
        }
      }
      ++*(_DWORD *)(v33 + 84);
    }
    else
    {
      v30 = v27[3];
      if ( v30 || (v30 = v27[2]) != 0LL )
        v27[3] = *(struct _DPA **)v30;
      if ( v27[3] )
      {
        v31 = v27[3];
        if ( v31 )
          v32 = (__int64)v31 + 8;
        else
          v32 = 0LL;
        if ( (*(_DWORD *)v32 & *(_DWORD *)v27) != 0 )
        {
          v33 = *(_QWORD *)(v32 + 8);
          goto LABEL_48;
        }
      }
      else
      {
        v36 = *(_DWORD *)v27;
        if ( (*(_DWORD *)v27 & 7) != 0 )
        {
          v37 = *(_QWORD *)(*v28 + 24LL);
          *v28 = v37;
          if ( v37 )
          {
            v27[3] = 0LL;
            v27[2] = (struct _DPA *)(v37 + 40);
            if ( (v36 & 1) != 0 )
            {
              v42 = v36 & 0xFFFFFFFE;
LABEL_74:
              *(_DWORD *)v27 = v42;
            }
            else if ( (v36 & 3) != 0 )
            {
              v42 = v36 & 0xFFFFFFFC;
              goto LABEL_74;
            }
          }
          else
          {
            v38 = v36 & 0xFFFFFFF8;
            *(_DWORD *)v27 = v38;
            if ( (v38 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
            {
LABEL_92:
              v27[2] = (struct _DPA *)(*v28 + 40LL);
              v27[3] = 0LL;
            }
          }
        }
        else if ( (v36 & 8) != 0 )
        {
          if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
            goto LABEL_92;
          *(_DWORD *)v27 &= ~8u;
        }
      }
    }
  }
  v39 = v27[4];
  if ( v39 )
  {
    g_pfn_DPA_DestroyCallback(v39, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    v27[4] = 0LL;
    DPA_Destroy(0LL);
    v27[4] = 0LL;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v27);
  return 1;
}
