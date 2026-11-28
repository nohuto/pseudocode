/*
 * XREFs of ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E7A54 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800EA410 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E7A0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ILCloneFirst @ 0x18005BC50 (ILCloneFirst.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180078D18 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18008C8B4 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800E7F44 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800EB190 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800EB9B8 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180171F10 (-GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18025C4F0 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18025C51C (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x18025C568 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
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
  __int64 (__fastcall *v32)(CFSFolder *__hidden, struct IShellItemArray **); // rax
  int RealLocations; // eax
  struct IShellItemArray *v34; // rsi
  const ITEMIDLIST *v35; // rdi
  CIDLNode *v36; // r15
  _QWORD *v37; // r12
  int v38; // ebx
  IUnknown *v39; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // r14
  ULONG (__stdcall *AddRef)(IUnknown *); // r15
  int inited; // eax
  __int64 v44; // rcx
  struct IDataObject *v45; // rcx
  int IDList; // eax
  int v47; // ebx
  _WORD *v48; // rax
  __int64 v49; // rax
  struct CIDLNode *v50; // rax
  __int64 v51; // rax
  _QWORD *v52; // rax
  LPITEMIDLIST v53; // rax
  unsigned int v54; // [rsp+30h] [rbp-B1h]
  struct CIDLNode *v55; // [rsp+38h] [rbp-A9h] BYREF
  char *v56; // [rsp+40h] [rbp-A1h] BYREF
  __int64 v57; // [rsp+48h] [rbp-99h]
  HDPA hdpa; // [rsp+50h] [rbp-91h] BYREF
  CChangeNotify *v59; // [rsp+58h] [rbp-89h]
  const struct _ITEMIDLIST_RELATIVE *v60; // [rsp+60h] [rbp-81h]
  char *v61; // [rsp+68h] [rbp-79h] BYREF
  __int64 v62; // [rsp+70h] [rbp-71h]
  IUnknown *punk; // [rsp+78h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-61h] BYREF
  IUnknown *ppunk; // [rsp+88h] [rbp-59h] BYREF
  struct IShellItemArray *v66; // [rsp+90h] [rbp-51h] BYREF
  struct CIDLNode *v67; // [rsp+98h] [rbp-49h] BYREF
  IUnknown *v68; // [rsp+A0h] [rbp-41h] BYREF
  struct CIDLNode *v69; // [rsp+A8h] [rbp-39h] BYREF
  _DWORD *v70; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v71; // [rsp+B8h] [rbp-29h] BYREF
  struct IDataObject *v72; // [rsp+C0h] [rbp-21h] BYREF
  struct IDataObject *v73; // [rsp+C8h] [rbp-19h] BYREF
  void *v74; // [rsp+D0h] [rbp-11h] BYREF
  CFSFolder *v75; // [rsp+D8h] [rbp-9h] BYREF
  int v76; // [rsp+E0h] [rbp-1h] BYREF
  int v77; // [rsp+E4h] [rbp+3h] BYREF

  v70 = a4;
  v7 = a1 + 5;
  v8 = a4;
  v9 = a3;
  v60 = a3;
  v11 = (CChangeNotify *)a1;
  v59 = (CChangeNotify *)a1;
  if ( !a1[5] )
  {
    CIDLTree::Create(a1 + 5);
    if ( !*v7 )
      return 0LL;
  }
  if ( (int)CIDLNode::GetNode(*v7, 1, v9, (struct CIDLNode **)&v68, 0LL) < 0 )
    return 0LL;
  v12 = v68;
  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    v68[6].lpVtbl = a7;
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
  v14 = v68;
  punk = 0LL;
  lpVtbl = v68[3].lpVtbl;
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
          v44 = *((_QWORD *)QueryInterface + 2);
          ++*(_DWORD *)QueryInterface;
          inited = (*(__int64 (__fastcall **)(__int64, ULONG (__stdcall *)(IUnknown *), _QWORD, GUID *, ULONG (__stdcall **)(IUnknown *)))(*(_QWORD *)v44 + 40LL))(
                     v44,
                     AddRef,
                     0LL,
                     &GUID_000214e6_0000_0000_c000_000000000046,
                     &lpVtbl->Release);
        }
        v8 = v70;
      }
      else
      {
        inited = STORAGE_SHGetDesktopFolderWorker(&lpVtbl->Release);
      }
      v9 = v60;
      if ( inited < 0 )
      {
LABEL_67:
        v11 = v59;
        goto LABEL_68;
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
    v11 = v59;
  }
  else
  {
    v18 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  }
  if ( v18 >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation(v11, punk, 1);
    if ( a6 )
    {
      ppunk = 0LL;
      IUnknown_Set(&ppunk, punk);
      while ( 1 )
      {
        if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v68) < 0 )
        {
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          v8 = v70;
          v9 = v60;
          goto LABEL_67;
        }
        v19 = v68;
        ((void (__fastcall *)(IUnknown *, __int64, int *))v68->lpVtbl[2].QueryInterface)(v68, 0x20000000LL, &v77);
        if ( !v77
          || ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, CFSFolder **))v19->lpVtbl[1].QueryInterface)(
               v19,
               0LL,
               &BHID_SFObject,
               &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
               &v75) < 0 )
        {
          goto LABEL_65;
        }
        v20 = v19->lpVtbl;
        pv = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v20->QueryInterface)(
               v19,
               &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
               &v71) >= 0 )
          break;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v19->lpVtbl->QueryInterface)(
               v19,
               &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
               &v72) >= 0 )
        {
          v21 = ((__int64 (__fastcall *)(struct IDataObject *, LPVOID *))v72->lpVtbl->QueryGetData)(v72, &pv);
          if ( v21 >= 0 && !pv )
            v21 = -2147024894;
          v45 = v72;
LABEL_105:
          ((void (__fastcall *)(struct IDataObject *))v45->lpVtbl->Release)(v45);
LABEL_21:
          if ( v21 >= 0 )
            goto LABEL_22;
          goto LABEL_106;
        }
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))v19->lpVtbl->QueryInterface)(
               v19,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v73) >= 0 )
        {
          IDList = DataObj_GetIDList(v73, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&pv);
          v45 = v73;
          v21 = IDList;
          goto LABEL_105;
        }
LABEL_106:
        if ( (int)_GetItemFromObjectWorker(v19, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v74) < 0 )
          goto LABEL_64;
        v47 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v74 + 40LL))(v74, &pv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v74 + 16LL))(v74);
        if ( v47 < 0 )
          goto LABEL_64;
LABEL_22:
        v22 = (const struct _ITEMIDLIST_RELATIVE *)pv;
        v23 = 0LL;
        v24 = *v7;
        v25 = 268435457;
        if ( !pv || !*(_WORD *)pv )
        {
          v69 = *v7;
          v27 = 15;
LABEL_78:
          v76 = v27;
          goto LABEL_27;
        }
        v69 = 0LL;
        Kid = CIDLNode::_GetKid(v24, pv);
        if ( !Kid
          || (++*(_DWORD *)(Kid + 8),
              v22 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v22 + *(unsigned __int16 *)v22),
              (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v22, &v69, (enum IDLDATAF *)&v76) < 0) )
        {
          v69 = v24;
          v48 = (_WORD *)((char *)v22 + *(unsigned __int16 *)v22);
          if ( v48 && *v48 )
            v27 = 4;
          else
            v27 = 6;
          goto LABEL_78;
        }
        v27 = v76;
        v24 = v69;
LABEL_27:
        if ( (v27 & 0x10000001) != 0 )
        {
          v25 = v27 & 1 | 0x10000000;
        }
        else
        {
          v24 = 0LL;
          v69 = 0LL;
        }
        if ( !v24 )
          goto LABEL_47;
        v55 = v24;
        v56 = (char *)v24 + 40;
        v28 = -2147467259;
        v54 = v25;
        hdpa = 0LL;
        v57 = 0LL;
        while ( (v25 & 0xF) != 0 || (v25 & 0x10000001) == 0x10000001 )
        {
          if ( (v25 & 0x10000001) == 0x10000001 )
          {
            v23 = (struct IShellItemArray *)*((_QWORD *)v55 + 6);
LABEL_34:
            v28 = 0;
            break;
          }
          if ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&v56) )
          {
            if ( v57 )
              v49 = v57 + 8;
            else
              v49 = 0LL;
            v25 = v54;
            if ( (v54 & *(_DWORD *)v49) != 0 )
            {
              v23 = *(struct IShellItemArray **)(v49 + 8);
              goto LABEL_34;
            }
            v28 = -2147467259;
          }
          else
          {
            v25 = v54;
            if ( (v54 & 7) == 0 )
            {
              if ( (v54 & 8) == 0 )
                goto LABEL_127;
              v25 = v54;
              if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v55) )
              {
LABEL_133:
                v57 = 0LL;
                v56 = (char *)v55 + 40;
                goto LABEL_127;
              }
              v25 = v54 & 0xFFFFFFF7;
LABEL_126:
              v54 = v25;
              goto LABEL_127;
            }
            v50 = (struct CIDLNode *)*((_QWORD *)v55 + 3);
            v55 = v50;
            if ( v50 )
            {
              v57 = 0LL;
              v56 = (char *)v50 + 40;
              if ( (v54 & 1) != 0 )
              {
                v25 = v54 & 0xFFFFFFFE;
              }
              else
              {
                if ( (v54 & 3) == 0 )
                  goto LABEL_127;
                v25 = v54 & 0xFFFFFFFC;
              }
              goto LABEL_126;
            }
            v54 &= 0xFFFFFFF8;
            if ( (v25 & 8) == 0 )
              break;
            v25 &= 0xFFFFFFF8;
            if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)&hdpa, &v55) )
              goto LABEL_133;
          }
LABEL_127:
          if ( !v55 )
            break;
        }
        if ( hdpa )
        {
          g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
          DPA_Destroy(0LL);
        }
        if ( v28 >= 0 && v23 )
        {
          ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->AddRef)(v23);
          v29 = (unsigned __int16 *)pv;
          v30 = *v7;
          if ( !pv || !*(_WORD *)pv )
          {
            v67 = *v7;
            goto LABEL_44;
          }
          v67 = 0LL;
          v31 = CIDLNode::_GetKid(v30, pv);
          if ( v31 )
          {
            ++*(_DWORD *)(v31 + 8);
            if ( (int)CIDLNode::GetNode(
                        (CIDLNode *)(v31 + 8),
                        0,
                        (const struct _ITEMIDLIST_RELATIVE *)((char *)v29 + *v29),
                        &v67,
                        0LL) >= 0 )
            {
              v30 = v67;
LABEL_44:
              if ( v23 == *((struct IShellItemArray **)v30 + 6) )
              {
                *((_QWORD *)v30 + 6) = 0LL;
LABEL_46:
                ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
              }
              else
              {
                v62 = 0LL;
                v61 = (char *)v30 + 40;
                while ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&v61) )
                {
                  if ( v62 )
                    v51 = v62 + 8;
                  else
                    v51 = 0LL;
                  if ( *(struct IShellItemArray **)(v51 + 8) == v23 )
                  {
                    CLinkedWalk<CIDLData>::Delete(&v61);
                    goto LABEL_46;
                  }
                }
              }
            }
          }
        }
LABEL_47:
        v32 = *(__int64 (__fastcall **)(CFSFolder *__hidden, struct IShellItemArray **))(*(_QWORD *)v75 + 24LL);
        if ( v32 == CFSFolder::GetRealLocations )
          RealLocations = CFSFolder::GetRealLocations(v75, &v66);
        else
          RealLocations = v32(v75, &v66);
        if ( RealLocations < 0 )
          CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v66);
        v34 = v66;
        if ( v66 )
        {
          v35 = (const ITEMIDLIST *)pv;
          v36 = *v7;
          if ( pv && *(_WORD *)pv )
          {
            v67 = 0LL;
            v37 = (_QWORD *)CIDLNode::_GetKid(v36, pv);
            if ( v37 )
              goto LABEL_55;
            if ( (int)CIDLNode::_InitSF(v36) >= 0 )
            {
              v52 = operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
              v37 = v52;
              if ( v52 )
              {
                *v52 = 0LL;
                memset_0(v52 + 1, 0, 0x38uLL);
                v37[5] = 0LL;
                v37[6] = 0LL;
                v53 = ILCloneFirst(v35);
                v37[2] = v53;
                v37[4] = v36;
                if ( v53 )
                {
                  *v37 = *((_QWORD *)v36 + 4);
                  *((_QWORD *)v36 + 4) = v37;
LABEL_55:
                  ++*((_DWORD *)v37 + 2);
                  if ( (int)CIDLNode::GetNode(
                              (CIDLNode *)(v37 + 1),
                              1,
                              (const struct _ITEMIDLIST_RELATIVE *)((char *)v35 + v35->mkid.cb),
                              &v67,
                              0LL) >= 0 )
                  {
                    v36 = v67;
                    goto LABEL_57;
                  }
                }
                else
                {
                  CLinkedNode<CIDLNode>::`scalar deleting destructor'(v37);
                }
              }
            }
          }
          else
          {
LABEL_57:
            *((_QWORD *)v36 + 6) = v34;
            ((void (__fastcall *)(struct IShellItemArray *))v66->lpVtbl->AddRef)(v66);
          }
          CChangeNotify::_UpdateAliases(v59, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v23, v66);
          v34 = v66;
        }
        v66 = 0LL;
        if ( v34 )
          ((void (__fastcall *)(struct IShellItemArray *))v34->lpVtbl->Release)(v34);
        if ( v23 )
          ((void (__fastcall *)(struct IShellItemArray *))v23->lpVtbl->Release)(v23);
        CoTaskMemFree(pv);
LABEL_64:
        (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v75 + 16LL))(v75);
LABEL_65:
        IUnknown_Set(&ppunk, v68);
        ((void (__fastcall *)(IUnknown *))v68->lpVtbl->Release)(v68);
      }
      v21 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v71 + 40LL))(v71, &pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
      goto LABEL_21;
    }
  }
LABEL_68:
  if ( v8 )
  {
    v38 = 0;
    if ( v9 )
    {
      v39 = punk;
      if ( !punk )
      {
LABEL_84:
        if ( !*v8 && !v38 )
          goto LABEL_74;
        goto LABEL_72;
      }
      if ( *v8 )
      {
LABEL_72:
        *v8 = (int)CChangeNotify::AddInterruptSource(v11, v9, a5, (struct IShellItem *)v39) >= 0;
        goto LABEL_73;
      }
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, _DWORD **))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &BHID_SFViewObject,
             &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
             &v70) >= 0 )
      {
        v38 = 1;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v70 + 16LL))(v70);
      }
    }
    v39 = punk;
    goto LABEL_84;
  }
LABEL_73:
  v39 = punk;
LABEL_74:
  punk = 0LL;
  if ( v39 )
    ((void (__fastcall *)(IUnknown *))v39->lpVtbl->Release)(v39);
  return 1LL;
}
