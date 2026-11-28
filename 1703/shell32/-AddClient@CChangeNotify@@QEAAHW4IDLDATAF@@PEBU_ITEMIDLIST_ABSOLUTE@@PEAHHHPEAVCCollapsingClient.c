/*
 * XREFs of ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005C680 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18005F1F0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180056BB0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D128 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060C90 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180061434 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800904A4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1E4C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ILCloneFirst @ 0x1800ABC20 (ILCloneFirst.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800AD9E8 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800C4614 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18019AF04 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::AddClient(
        struct CIDLTree **a1,
        int a2,
        const ITEMIDLIST *a3,
        _DWORD *a4,
        int a5,
        int a6,
        __int64 a7)
{
  struct CIDLTree **v7; // rdi
  _DWORD *v8; // r12
  const ITEMIDLIST *v9; // r13
  CChangeNotify *v11; // r15
  struct CIDLTree *v12; // rdi
  _QWORD *Kid; // rsi
  _QWORD *v14; // rax
  struct CIDLNode *v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rsi
  HRESULT v19; // ebx
  struct CIDLNode **v20; // r13
  struct IUnknown *v21; // rbx
  struct IUnknownVtbl *lpVtbl; // rax
  int v23; // edi
  struct _ITEMIDLIST_ABSOLUTE **v24; // r8
  const struct _ITEMIDLIST_RELATIVE *v25; // rbx
  struct CIDLNode *v26; // rdi
  int v27; // r14d
  struct CIDLNode *v28; // rsi
  struct CIDLNode *v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  int v32; // ebx
  unsigned __int16 *v33; // rbx
  struct CIDLNode *v34; // rax
  __int64 v35; // rax
  struct IShellItemArray *v36; // r14
  const ITEMIDLIST *v37; // rsi
  struct CIDLNode *v38; // r15
  _QWORD *v39; // r12
  int v40; // ebx
  IUnknown *v41; // rcx
  _QWORD *v43; // rax
  LPITEMIDLIST v44; // rax
  __int64 v45; // r14
  __int64 v46; // r15
  int inited; // eax
  __int64 v48; // rcx
  struct IDataObject *v49; // rcx
  int IDList; // eax
  int v51; // ebx
  _WORD *v52; // rax
  _QWORD *v53; // rcx
  _QWORD *v54; // rdx
  _QWORD *v55; // rcx
  _QWORD *v56; // rax
  _QWORD *v57; // rax
  LPITEMIDLIST v58; // rax
  _QWORD **v60; // [rsp+38h] [rbp-A9h] BYREF
  _QWORD *v61; // [rsp+40h] [rbp-A1h]
  const ITEMIDLIST *v62; // [rsp+48h] [rbp-99h]
  int v63; // [rsp+50h] [rbp-91h] BYREF
  struct CIDLNode *v64; // [rsp+58h] [rbp-89h]
  char *v65; // [rsp+60h] [rbp-81h]
  __int64 v66; // [rsp+68h] [rbp-79h]
  HDPA hdpa; // [rsp+70h] [rbp-71h]
  struct CIDLNode *v68; // [rsp+78h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp-61h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-59h] BYREF
  IUnknown *ppunk; // [rsp+90h] [rbp-51h] BYREF
  struct IShellItemArray *v72; // [rsp+98h] [rbp-49h] BYREF
  struct CIDLNode *v73; // [rsp+A0h] [rbp-41h] BYREF
  struct CIDLNode **v74; // [rsp+A8h] [rbp-39h] BYREF
  IUnknown *v75; // [rsp+B0h] [rbp-31h] BYREF
  _DWORD *v76; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v77; // [rsp+C0h] [rbp-21h] BYREF
  struct IDataObject *v78; // [rsp+C8h] [rbp-19h] BYREF
  struct IDataObject *v79; // [rsp+D0h] [rbp-11h] BYREF
  void *v80; // [rsp+D8h] [rbp-9h] BYREF
  int v81; // [rsp+E0h] [rbp-1h] BYREF
  int v82; // [rsp+E4h] [rbp+3h] BYREF

  v7 = a1 + 5;
  v76 = a4;
  v62 = a3;
  v8 = a4;
  v9 = a3;
  v11 = (CChangeNotify *)a1;
  v74 = a1 + 5;
  if ( !a1[5] )
  {
    CIDLTree::Create(v7);
    if ( !*v7 )
      return 0LL;
  }
  v12 = *v7;
  if ( !v9 || !v9->mkid.cb )
  {
    v68 = v12;
    goto LABEL_7;
  }
  v68 = 0LL;
  Kid = (_QWORD *)CIDLNode::_GetKid(v12);
  if ( !Kid )
  {
    if ( (int)CIDLNode::_InitSF(v12) >= 0 )
    {
      v43 = operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      Kid = v43;
      if ( v43 )
      {
        *v43 = 0LL;
        memset_0(v43 + 1, 0, 0x38uLL);
        Kid[5] = 0LL;
        Kid[6] = 0LL;
        v44 = ILCloneFirst(v9);
        Kid[2] = v44;
        Kid[4] = v12;
        if ( v44 )
        {
          *Kid = *((_QWORD *)v12 + 4);
          *((_QWORD *)v12 + 4) = Kid;
          goto LABEL_5;
        }
        CLinkedNode<CIDLNode>::`scalar deleting destructor'(Kid);
      }
    }
    return 0LL;
  }
LABEL_5:
  ++*((_DWORD *)Kid + 2);
  if ( (int)CIDLNode::GetNode(
              (CIDLNode *)(Kid + 1),
              1,
              (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + v9->mkid.cb),
              &v68,
              0LL) < 0 )
    return 0LL;
  v12 = v68;
LABEL_7:
  if ( (a2 & 0x10000001) != 0x10000001 )
  {
    v14 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v14 )
    {
      *v14 = 0LL;
      v14[1] = 0LL;
      *((_DWORD *)v14 + 2) = a2;
      v14[2] = a7;
      *v14 = *((_QWORD *)v12 + 5);
      *((_QWORD *)v12 + 5) = v14;
      goto LABEL_10;
    }
    return 0LL;
  }
  *((_QWORD *)v12 + 6) = a7;
LABEL_10:
  v15 = v68;
  punk = 0LL;
  v16 = *((_QWORD *)v68 + 3);
  if ( v16 )
  {
    if ( !*(_QWORD *)(v16 + 16) )
    {
      v45 = *(_QWORD *)(v16 + 24);
      if ( v45 )
      {
        v46 = *(_QWORD *)(v16 + 8);
        inited = CIDLNode::_InitSF(*(CIDLNode **)(v16 + 24));
        if ( inited >= 0 )
        {
          v48 = *(_QWORD *)(v45 + 16);
          ++*(_DWORD *)v45;
          inited = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, __int64))(*(_QWORD *)v48 + 40LL))(
                     v48,
                     v46,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     v16 + 16);
        }
        v11 = (CChangeNotify *)a1;
      }
      else
      {
        inited = STORAGE_SHGetDesktopFolderWorker(v16 + 16);
      }
      if ( inited < 0 )
        goto LABEL_63;
      ++*(_DWORD *)v16;
    }
    v17 = *((_QWORD *)v15 + 1);
    v18 = *(_QWORD *)(*((_QWORD *)v15 + 3) + 16LL);
    punk = 0LL;
    v19 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &ppunk);
    if ( v19 >= 0 )
    {
      v19 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, __int64))ppunk->lpVtbl[1].QueryInterface)(
              ppunk,
              0LL,
              v18,
              v17);
      if ( v19 >= 0 )
        v19 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))ppunk->lpVtbl->QueryInterface)(
                ppunk,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                &punk);
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
  }
  else
  {
    v19 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  }
  if ( v19 >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v11, (struct IShellItem *)punk, 1);
    if ( a6 )
    {
      ppunk = 0LL;
      IUnknown_Set(&ppunk, punk);
      v20 = v74;
      while ( 1 )
      {
        if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v75) < 0 )
        {
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          v9 = v62;
          v8 = v76;
          goto LABEL_63;
        }
        v21 = v75;
        ((void (__fastcall *)(IUnknown *, __int64, int *))v75->lpVtbl[2].QueryInterface)(v75, 0x20000000LL, &v82);
        if ( v82 )
        {
          if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, struct CIDLNode ***))v21->lpVtbl[1].QueryInterface)(
                 v21,
                 0LL,
                 &BHID_SFObject,
                 &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
                 &v74) >= 0 )
            break;
        }
LABEL_61:
        IUnknown_Set(&ppunk, v75);
        ((void (__fastcall *)(IUnknown *))v75->lpVtbl->Release)(v75);
      }
      lpVtbl = v21->lpVtbl;
      pv = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             v21,
             &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
             &v77) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v21->lpVtbl->QueryInterface)(
               v21,
               &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
               &v78) < 0 )
        {
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v21->lpVtbl->QueryInterface)(
                 v21,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v79) < 0 )
          {
LABEL_107:
            if ( _GetItemFromObjectWorker(v21, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v80) < 0
              || (v51 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v80 + 40LL))(v80, &pv),
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v80 + 16LL))(v80),
                  v51 < 0) )
            {
LABEL_60:
              (*((void (__fastcall **)(struct CIDLNode **))*v74 + 2))(v74);
              goto LABEL_61;
            }
LABEL_25:
            v25 = (const struct _ITEMIDLIST_RELATIVE *)pv;
            v26 = 0LL;
            v73 = 0LL;
            v27 = 268435457;
            v28 = *v20;
            if ( pv && *(_WORD *)pv )
            {
              v29 = *v20;
              v68 = 0LL;
              v30 = CIDLNode::_GetKid(v29);
              if ( v30 )
              {
                ++*(_DWORD *)(v30 + 8);
                v25 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v25 + *(unsigned __int16 *)v25);
                if ( (int)CIDLNode::GetNode((CIDLNode *)(v30 + 8), 0, v25, &v68, (enum IDLDATAF *)&v81) >= 0 )
                {
                  v31 = v81;
                  v28 = v68;
LABEL_30:
                  if ( (v31 & 0x10000001) != 0 )
                  {
                    v27 = v31 & 1 | 0x10000000;
                  }
                  else
                  {
                    v28 = 0LL;
                    v68 = 0LL;
                  }
                  if ( v28 )
                  {
                    v63 = v27;
                    v65 = (char *)v28 + 40;
                    v64 = v28;
                    hdpa = 0LL;
                    v66 = 0LL;
                    v32 = CIDLMatchMany::Next((CIDLMatchMany *)&v63, (__int64 *)&v73, v24);
                    if ( hdpa )
                    {
                      g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
                      DPA_Destroy(0LL);
                    }
                    v26 = v73;
                    if ( v32 >= 0 )
                    {
                      if ( v73 )
                      {
                        (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v73 + 8LL))(v73);
                        v33 = (unsigned __int16 *)pv;
                        v34 = *v20;
                        if ( pv && *(_WORD *)pv )
                        {
                          v68 = 0LL;
                          v35 = CIDLNode::_GetKid(v34);
                          if ( !v35 )
                            goto LABEL_45;
                          ++*(_DWORD *)(v35 + 8);
                          if ( (int)CIDLNode::GetNode(
                                      (CIDLNode *)(v35 + 8),
                                      0,
                                      (const struct _ITEMIDLIST_RELATIVE *)((char *)v33 + *v33),
                                      &v68,
                                      0LL) < 0 )
                            goto LABEL_45;
                          v34 = v68;
                        }
                        else
                        {
                          v68 = *v20;
                        }
                        if ( v26 == *((struct CIDLNode **)v34 + 6) )
                        {
                          *((_QWORD *)v34 + 6) = 0LL;
LABEL_44:
                          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v26 + 16LL))(v26);
                        }
                        else
                        {
                          v61 = 0LL;
                          v60 = (_QWORD **)((char *)v34 + 40);
                          while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v60) )
                          {
                            v53 = v61 + 1;
                            if ( !v61 )
                              v53 = 0LL;
                            if ( (struct CIDLNode *)v53[1] == v26 )
                            {
                              v54 = 0LL;
                              v55 = *v60;
                              if ( *v60 )
                              {
                                while ( v55 != v61 )
                                {
                                  v54 = v55;
                                  v55 = (_QWORD *)*v55;
                                  if ( !v55 )
                                    goto LABEL_44;
                                }
                                v56 = (_QWORD *)*v61;
                                if ( v54 )
                                  *v54 = v56;
                                else
                                  *v60 = v56;
                                v61 = v54;
                                if ( v55 )
                                  CZeroInitNew::operator delete(v55);
                              }
                              goto LABEL_44;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_45:
                  if ( (*((int (__fastcall **)(struct CIDLNode **, struct IShellItemArray **))*v74 + 3))(v74, &v72) < 0 )
                    CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v72);
                  v36 = v72;
                  if ( !v72 )
                    goto LABEL_55;
                  v37 = (const ITEMIDLIST *)pv;
                  v38 = *v20;
                  if ( pv && *(_WORD *)pv )
                  {
                    v73 = 0LL;
                    v39 = (_QWORD *)CIDLNode::_GetKid(v38);
                    if ( !v39 )
                    {
                      if ( (int)CIDLNode::_InitSF(v38) < 0 )
                        goto LABEL_54;
                      v57 = operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
                      v39 = v57;
                      if ( !v57 )
                        goto LABEL_54;
                      *v57 = 0LL;
                      memset_0(v57 + 1, 0, 0x38uLL);
                      v39[5] = 0LL;
                      v39[6] = 0LL;
                      v58 = ILCloneFirst(v37);
                      v39[2] = v58;
                      v39[4] = v38;
                      if ( !v58 )
                      {
                        CLinkedNode<CIDLNode>::`scalar deleting destructor'(v39);
                        goto LABEL_54;
                      }
                      *v39 = *((_QWORD *)v38 + 4);
                      *((_QWORD *)v38 + 4) = v39;
                    }
                    ++*((_DWORD *)v39 + 2);
                    if ( (int)CIDLNode::GetNode(
                                (CIDLNode *)(v39 + 1),
                                1,
                                (const struct _ITEMIDLIST_RELATIVE *)((char *)v37 + v37->mkid.cb),
                                &v73,
                                0LL) < 0 )
                    {
LABEL_54:
                      v11 = (CChangeNotify *)a1;
                      CChangeNotify::_UpdateAliases(
                        (CChangeNotify *)a1,
                        (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                        (struct IShellItemArray *)v26,
                        v72);
                      v36 = v72;
LABEL_55:
                      v72 = 0LL;
                      if ( v36 )
                        ((void (__fastcall *)(struct IShellItemArray *))v36->lpVtbl->Release)(v36);
                      if ( v26 )
                        (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v26 + 16LL))(v26);
                      CoTaskMemFree(pv);
                      goto LABEL_60;
                    }
                    v38 = v73;
                  }
                  *((_QWORD *)v38 + 6) = v36;
                  ((void (__fastcall *)(struct IShellItemArray *))v72->lpVtbl->AddRef)(v72);
                  goto LABEL_54;
                }
              }
              v68 = v28;
              v52 = (_WORD *)((char *)v25 + *(unsigned __int16 *)v25);
              if ( v52 && *v52 )
                v31 = 4;
              else
                v31 = 6;
            }
            else
            {
              v68 = *v20;
              v31 = 15;
            }
            v81 = v31;
            goto LABEL_30;
          }
          IDList = DataObj_GetIDList(
                     v79,
                     DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP,
                     (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          v49 = v79;
          v23 = IDList;
        }
        else
        {
          v23 = ((__int64 (__fastcall *)(struct IDataObject *, LPVOID *))v78->lpVtbl->QueryGetData)(v78, &pv);
          if ( v23 >= 0 && !pv )
            v23 = -2147024894;
          v49 = v78;
        }
        ((void (__fastcall *)(struct IDataObject *))v49->lpVtbl->Release)(v49);
      }
      else
      {
        v23 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v77 + 40LL))(v77, &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
      }
      if ( v23 >= 0 )
        goto LABEL_25;
      goto LABEL_107;
    }
  }
LABEL_63:
  if ( v8 )
  {
    v40 = 0;
    if ( v9 )
    {
      v41 = punk;
      if ( !punk )
      {
LABEL_80:
        if ( !*v8 && !v40 )
          goto LABEL_69;
        goto LABEL_67;
      }
      if ( *v8 )
      {
LABEL_67:
        *v8 = (int)CChangeNotify::AddInterruptSource(
                     v11,
                     (const struct _ITEMIDLIST_ABSOLUTE *)v9,
                     a5,
                     (struct IShellItem *)v41) >= 0;
        goto LABEL_68;
      }
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, _DWORD **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &BHID_SFViewObject,
             &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
             &v76) >= 0 )
      {
        v40 = 1;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v76 + 16LL))(v76);
      }
    }
    v41 = punk;
    goto LABEL_80;
  }
LABEL_68:
  v41 = punk;
LABEL_69:
  punk = 0LL;
  if ( v41 )
    ((void (__fastcall *)(IUnknown *))v41->lpVtbl->Release)(v41);
  return 1LL;
}
