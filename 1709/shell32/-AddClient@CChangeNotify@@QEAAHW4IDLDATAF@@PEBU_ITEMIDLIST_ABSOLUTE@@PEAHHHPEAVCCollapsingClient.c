/*
 * XREFs of ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180039B7C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003C560 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A874 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A00C (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003B230 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x18003E0FC (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007382C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180077FD4 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ILCloneFirst @ 0x18007B360 (ILCloneFirst.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18007D3F4 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180196834 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180196858 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 */

__int64 __fastcall CChangeNotify::AddClient(
        struct CIDLTree **a1,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        _DWORD *a4,
        int a5,
        int a6,
        struct IUnknownVtbl *a7)
{
  CIDLNode **v7; // r13
  _DWORD *v8; // r15
  const struct _ITEMIDLIST_RELATIVE *v9; // r14
  CChangeNotify *v11; // rsi
  IUnknown *v12; // rdi
  struct IUnknownVtbl **v13; // rax
  IUnknown *v14; // rbx
  struct IUnknownVtbl *lpVtbl; // rdi
  struct IUnknownVtbl *v16; // rdi
  ULONG (__stdcall *Release)(IUnknown *); // rsi
  HRESULT v18; // ebx
  struct IUnknown *v19; // rbx
  struct IUnknownVtbl *v20; // rax
  int v21; // edi
  const struct _ITEMIDLIST_RELATIVE *v22; // rsi
  struct IShellItemArray *v23; // r14
  struct CIDLNode *v24; // rdi
  unsigned int v25; // ebx
  __int64 Kid; // rax
  int v27; // eax
  int v28; // edi
  unsigned __int16 *v29; // rbx
  CIDLNode *v30; // rax
  __int64 v31; // rax
  struct IShellItemArray *v32; // rsi
  const ITEMIDLIST *v33; // rdi
  CIDLNode *v34; // r15
  _QWORD *v35; // r12
  int v36; // ebx
  IUnknown *v37; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // r14
  ULONG (__stdcall *AddRef)(IUnknown *); // r15
  int inited; // eax
  __int64 v42; // rcx
  struct IDataObject *v43; // rcx
  int IDList; // eax
  int v45; // ebx
  _WORD *v46; // rax
  __int64 v47; // rax
  struct CIDLNode *v48; // rax
  _QWORD *v49; // rcx
  _QWORD *v50; // rdx
  _QWORD *v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rax
  LPITEMIDLIST v54; // rax
  unsigned int v55; // [rsp+30h] [rbp-B1h]
  struct CIDLNode *v56; // [rsp+38h] [rbp-A9h] BYREF
  char *v57; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v58; // [rsp+48h] [rbp-99h]
  HDPA hdpa; // [rsp+50h] [rbp-91h] BYREF
  CChangeNotify *v60; // [rsp+58h] [rbp-89h]
  const struct _ITEMIDLIST_RELATIVE *v61; // [rsp+60h] [rbp-81h]
  _QWORD **v62; // [rsp+68h] [rbp-79h] BYREF
  _QWORD *v63; // [rsp+70h] [rbp-71h]
  IUnknown *punk; // [rsp+78h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-61h] BYREF
  IUnknown *ppunk; // [rsp+88h] [rbp-59h] BYREF
  struct IShellItemArray *v67; // [rsp+90h] [rbp-51h] BYREF
  struct CIDLNode *v68; // [rsp+98h] [rbp-49h] BYREF
  IUnknown *v69; // [rsp+A0h] [rbp-41h] BYREF
  struct CIDLNode *v70; // [rsp+A8h] [rbp-39h] BYREF
  _DWORD *v71; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-29h] BYREF
  struct IDataObject *v73; // [rsp+C0h] [rbp-21h] BYREF
  struct IDataObject *v74; // [rsp+C8h] [rbp-19h] BYREF
  void *v75; // [rsp+D0h] [rbp-11h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-9h] BYREF
  int v77; // [rsp+E0h] [rbp-1h] BYREF
  int v78; // [rsp+E4h] [rbp+3h] BYREF

  v71 = a4;
  v7 = a1 + 5;
  v8 = a4;
  v9 = a3;
  v61 = a3;
  v11 = (CChangeNotify *)a1;
  v60 = (CChangeNotify *)a1;
  if ( !a1[5] )
  {
    CIDLTree::Create(a1 + 5);
    if ( !*v7 )
      return 0LL;
  }
  if ( (int)CIDLNode::GetNode(*v7, 1, v9, (struct CIDLNode **)&v69, 0LL) < 0 )
    return 0LL;
  v12 = v69;
  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    v69[6].lpVtbl = a7;
  }
  else
  {
    v13 = (struct IUnknownVtbl **)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( !v13 )
      return 0LL;
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = a7;
    *((_DWORD *)v13 + 2) = a2;
    *v13 = v12[5].lpVtbl;
    v12[5].lpVtbl = (struct IUnknownVtbl *)v13;
  }
  v14 = v69;
  punk = 0LL;
  lpVtbl = v69[3].lpVtbl;
  if ( lpVtbl )
  {
    if ( !lpVtbl->Release )
    {
      QueryInterface = lpVtbl[1].QueryInterface;
      if ( QueryInterface )
      {
        AddRef = lpVtbl->AddRef;
        inited = CIDLNode::_InitSF((CIDLNode *)lpVtbl[1].QueryInterface);
        if ( inited >= 0 )
        {
          v42 = *((_QWORD *)QueryInterface + 2);
          ++*(_DWORD *)QueryInterface;
          inited = (*(__int64 (__fastcall **)(__int64, ULONG (__stdcall *)(IUnknown *), _QWORD, GUID *, ULONG (__stdcall **)(IUnknown *)))(*(_QWORD *)v42 + 40LL))(
                     v42,
                     AddRef,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     &lpVtbl->Release);
        }
        v8 = v71;
      }
      else
      {
        inited = STORAGE_SHGetDesktopFolderWorker(&lpVtbl->Release);
      }
      v9 = v61;
      if ( inited < 0 )
      {
LABEL_65:
        v11 = v60;
        goto LABEL_66;
      }
      ++LODWORD(lpVtbl->QueryInterface);
    }
    v16 = v14[1].lpVtbl;
    Release = v14[3].lpVtbl->Release;
    punk = 0LL;
    v18 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &ppunk);
    if ( v18 >= 0 )
    {
      v18 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, ULONG (__stdcall *)(IUnknown *), struct IUnknownVtbl *))ppunk->lpVtbl[1].QueryInterface)(
              ppunk,
              0LL,
              Release,
              v16);
      if ( v18 >= 0 )
        v18 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))ppunk->lpVtbl->QueryInterface)(
                ppunk,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &punk);
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    v11 = v60;
  }
  else
  {
    v18 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  }
  if ( v18 >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v11, (struct IShellItem *)punk, 1);
    if ( a6 )
    {
      ppunk = 0LL;
      IUnknown_Set(&ppunk, punk);
      while ( 1 )
      {
        if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v69) < 0 )
        {
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          v8 = v71;
          v9 = v61;
          goto LABEL_65;
        }
        v19 = v69;
        ((void (__fastcall *)(IUnknown *, __int64, int *))v69->lpVtbl[2].QueryInterface)(v69, 0x20000000LL, &v78);
        if ( !v78
          || ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))v19->lpVtbl[1].QueryInterface)(
               v19,
               0LL,
               &BHID_SFObject,
               &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
               &v76) < 0 )
        {
          goto LABEL_63;
        }
        v20 = v19->lpVtbl;
        pv = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v20->QueryInterface)(
               v19,
               &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
               &v72) >= 0 )
          break;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v19->lpVtbl->QueryInterface)(
               v19,
               &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
               &v73) >= 0 )
        {
          v21 = ((__int64 (__fastcall *)(struct IDataObject *, LPVOID *))v73->lpVtbl->QueryGetData)(v73, &pv);
          if ( v21 >= 0 && !pv )
            v21 = -2147024894;
          v43 = v73;
LABEL_102:
          ((void (__fastcall *)(struct IDataObject *))v43->lpVtbl->Release)(v43);
LABEL_21:
          if ( v21 >= 0 )
            goto LABEL_22;
          goto LABEL_103;
        }
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v19->lpVtbl->QueryInterface)(
               v19,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v74) >= 0 )
        {
          IDList = DataObj_GetIDList(v74, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&pv);
          v43 = v74;
          v21 = IDList;
          goto LABEL_102;
        }
LABEL_103:
        if ( _GetItemFromObjectWorker(v19, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v75) < 0 )
          goto LABEL_62;
        v45 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v75 + 40LL))(v75, &pv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v75 + 16LL))(v75);
        if ( v45 < 0 )
          goto LABEL_62;
LABEL_22:
        v22 = (const struct _ITEMIDLIST_RELATIVE *)pv;
        v23 = 0LL;
        v24 = *v7;
        v25 = 268435457;
        if ( !pv || !*(_WORD *)pv )
        {
          v70 = *v7;
          v27 = 15;
LABEL_76:
          v77 = v27;
          goto LABEL_27;
        }
        v70 = 0LL;
        Kid = CIDLNode::_GetKid(v24, pv);
        if ( !Kid
          || (++*(_DWORD *)(Kid + 8),
              v22 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v22 + *(unsigned __int16 *)v22),
              (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v22, &v70, (enum IDLDATAF *)&v77) < 0) )
        {
          v70 = v24;
          v46 = (_WORD *)((char *)v22 + *(unsigned __int16 *)v22);
          if ( v46 && *v46 )
            v27 = 4;
          else
            v27 = 6;
          goto LABEL_76;
        }
        v27 = v77;
        v24 = v70;
LABEL_27:
        if ( (v27 & 0x10000001) != 0 )
        {
          v25 = v27 & 1 | 0x10000000;
        }
        else
        {
          v24 = 0LL;
          v70 = 0LL;
        }
        if ( !v24 )
          goto LABEL_47;
        v55 = v25;
        v57 = (char *)v24 + 40;
        v56 = v24;
        hdpa = 0LL;
        v58 = 0LL;
        do
        {
          if ( (v25 & 0xF) == 0 )
          {
            v28 = -2147467259;
            if ( (v25 & 0x10000001) != 0x10000001 )
              goto LABEL_35;
          }
          if ( (v25 & 0x10000001) == 0x10000001 )
          {
            v23 = (struct IShellItemArray *)*((_QWORD *)v56 + 6);
LABEL_34:
            v28 = 0;
            goto LABEL_35;
          }
          if ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v57) )
          {
            if ( v58 )
              v47 = v58 + 8;
            else
              v47 = 0LL;
            v25 = v55;
            if ( (v55 & *(_DWORD *)v47) != 0 )
            {
              v23 = *(struct IShellItemArray **)(v47 + 8);
              goto LABEL_34;
            }
            continue;
          }
          v25 = v55;
          if ( (v55 & 7) == 0 )
          {
            if ( (v55 & 8) == 0 )
              continue;
            v25 = v55;
            if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v56) )
            {
LABEL_130:
              v58 = 0LL;
              v57 = (char *)v56 + 40;
              continue;
            }
            v25 = v55 & 0xFFFFFFF7;
LABEL_123:
            v55 = v25;
            continue;
          }
          v48 = (struct CIDLNode *)*((_QWORD *)v56 + 3);
          v56 = v48;
          if ( v48 )
          {
            v58 = 0LL;
            v57 = (char *)v48 + 40;
            if ( (v55 & 1) != 0 )
            {
              v25 = v55 & 0xFFFFFFFE;
            }
            else
            {
              if ( (v55 & 3) == 0 )
                continue;
              v25 = v55 & 0xFFFFFFFC;
            }
            goto LABEL_123;
          }
          v55 &= 0xFFFFFFF8;
          if ( (v25 & 8) == 0 )
            break;
          v25 &= 0xFFFFFFF8;
          if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v56) )
            goto LABEL_130;
        }
        while ( v56 );
        v28 = -2147467259;
LABEL_35:
        if ( hdpa )
        {
          g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
        if ( v28 >= 0 && v23 )
        {
          ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->AddRef)(v23);
          v29 = (unsigned __int16 *)pv;
          v30 = *v7;
          if ( !pv || !*(_WORD *)pv )
          {
            v68 = *v7;
            goto LABEL_44;
          }
          v68 = 0LL;
          v31 = CIDLNode::_GetKid(v30, pv);
          if ( v31 )
          {
            ++*(_DWORD *)(v31 + 8);
            if ( (int)CIDLNode::GetNode(
                        (CIDLNode *)(v31 + 8),
                        0,
                        (const struct _ITEMIDLIST_RELATIVE *)((char *)v29 + *v29),
                        &v68,
                        0LL) >= 0 )
            {
              v30 = v68;
LABEL_44:
              if ( v23 == *((struct IShellItemArray **)v30 + 6) )
              {
                *((_QWORD *)v30 + 6) = 0LL;
LABEL_46:
                ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
              }
              else
              {
                v63 = 0LL;
                v62 = (_QWORD **)((char *)v30 + 40);
                while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v62) )
                {
                  v49 = v63 + 1;
                  if ( !v63 )
                    v49 = 0LL;
                  if ( (struct IShellItemArray *)v49[1] == v23 )
                  {
                    v50 = 0LL;
                    v51 = *v62;
                    if ( *v62 )
                    {
                      while ( v51 != v63 )
                      {
                        v50 = v51;
                        v51 = (_QWORD *)*v51;
                        if ( !v51 )
                          goto LABEL_46;
                      }
                      v52 = (_QWORD *)*v63;
                      if ( v50 )
                        *v50 = v52;
                      else
                        *v62 = v52;
                      v63 = v50;
                      if ( v51 )
                        CZeroInitNew::operator delete(v51);
                    }
                    goto LABEL_46;
                  }
                }
              }
            }
          }
        }
LABEL_47:
        if ( (*(int (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v76 + 24LL))(v76, &v67) < 0 )
          CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v67);
        v32 = v67;
        if ( v67 )
        {
          v33 = (const ITEMIDLIST *)pv;
          v34 = *v7;
          if ( pv && *(_WORD *)pv )
          {
            v68 = 0LL;
            v35 = (_QWORD *)CIDLNode::_GetKid(v34, pv);
            if ( v35 )
              goto LABEL_53;
            if ( (int)CIDLNode::_InitSF(v34) >= 0 )
            {
              v53 = operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
              v35 = v53;
              if ( v53 )
              {
                *v53 = 0LL;
                memset_0(v53 + 1, 0, 0x38uLL);
                v35[5] = 0LL;
                v35[6] = 0LL;
                v54 = ILCloneFirst(v33);
                v35[2] = v54;
                v35[4] = v34;
                if ( v54 )
                {
                  *v35 = *((_QWORD *)v34 + 4);
                  *((_QWORD *)v34 + 4) = v35;
LABEL_53:
                  ++*((_DWORD *)v35 + 2);
                  if ( (int)CIDLNode::GetNode(
                              (CIDLNode *)(v35 + 1),
                              1,
                              (const struct _ITEMIDLIST_RELATIVE *)((char *)v33 + v33->mkid.cb),
                              &v68,
                              0LL) >= 0 )
                  {
                    v34 = v68;
                    goto LABEL_55;
                  }
                }
                else
                {
                  CLinkedNode<CIDLNode>::`scalar deleting destructor'(v35);
                }
              }
            }
          }
          else
          {
LABEL_55:
            *((_QWORD *)v34 + 6) = v32;
            ((void (__fastcall *)(struct IShellItemArray *))v67->lpVtbl->AddRef)(v67);
          }
          CChangeNotify::_UpdateAliases(v60, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v23, v67);
          v32 = v67;
        }
        v67 = 0LL;
        if ( v32 )
          ((void (__fastcall *)(struct IShellItemArray *))v32->lpVtbl->Release)(v32);
        if ( v23 )
          ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
        CoTaskMemFree(pv);
LABEL_62:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
LABEL_63:
        IUnknown_Set(&ppunk, v69);
        ((void (__fastcall *)(IUnknown *))v69->lpVtbl->Release)(v69);
      }
      v21 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v72 + 40LL))(v72, &pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
      goto LABEL_21;
    }
  }
LABEL_66:
  if ( v8 )
  {
    v36 = 0;
    if ( v9 )
    {
      v37 = punk;
      if ( !punk )
      {
LABEL_82:
        if ( !*v8 && !v36 )
          goto LABEL_72;
        goto LABEL_70;
      }
      if ( *v8 )
      {
LABEL_70:
        *v8 = (int)CChangeNotify::AddInterruptSource(v11, v9, a5, (struct IShellItem *)v37) >= 0;
        goto LABEL_71;
      }
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, _DWORD **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &BHID_SFViewObject,
             &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
             &v71) >= 0 )
      {
        v36 = 1;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v71 + 16LL))(v71);
      }
    }
    v37 = punk;
    goto LABEL_82;
  }
LABEL_71:
  v37 = punk;
LABEL_72:
  punk = 0LL;
  if ( v37 )
    ((void (__fastcall *)(IUnknown *))v37->lpVtbl->Release)(v37);
  return 1LL;
}
