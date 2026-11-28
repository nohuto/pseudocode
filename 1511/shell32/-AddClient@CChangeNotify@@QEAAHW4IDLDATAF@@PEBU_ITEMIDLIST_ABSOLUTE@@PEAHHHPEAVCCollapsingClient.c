/*
 * XREFs of ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760
 * Callers:
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180101940 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180103C10 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800C764C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D59E0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800F8854 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1801020B8 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180102E40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180103594 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010508C (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180118BDC (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z @ 0x180220118 (-_BindToFolder@CIDLNode@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIShellFolder@@@Z.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180220188 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x180220200 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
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
  int v7; // esi
  _DWORD *v8; // r14
  const struct _ITEMIDLIST_RELATIVE *v9; // r15
  IUnknown *v12; // rbx
  struct IUnknownVtbl *v13; // rax
  IUnknown *v14; // rbx
  struct IUnknownVtbl *lpVtbl; // rdi
  struct IUnknownVtbl *v16; // r14
  ULONG (__stdcall *Release)(IUnknown *); // r15
  HRESULT v18; // esi
  struct IUnknown *v19; // rsi
  struct IUnknownVtbl *v20; // rax
  int v21; // r14d
  struct _ITEMIDLIST_ABSOLUTE **v22; // r8
  const struct _ITEMIDLIST_RELATIVE *v23; // rbx
  struct CIDLNode *v24; // rsi
  struct CIDLNode *v25; // rdi
  int v26; // r14d
  _QWORD *Kid; // rax
  int v28; // eax
  int v29; // ebx
  unsigned __int16 *v30; // rbx
  struct CIDLNode *v31; // rax
  _QWORD *v32; // rax
  struct IShellItemArray *v33; // rdi
  const ITEMIDLIST *v34; // rbx
  struct CIDLNode *v35; // r14
  IMalloc **v36; // r15
  IUnknown *v37; // rdi
  int v39; // eax
  __int64 v40; // rdi
  int IDList; // eax
  int v42; // esi
  _WORD *v43; // rax
  __int64 v44; // rax
  IMalloc **v45; // rax
  LPITEMIDLIST v46; // rax
  struct CIDLNode *v47; // [rsp+30h] [rbp-B1h] BYREF
  BOOL v48; // [rsp+38h] [rbp-A9h] BYREF
  struct CIDLNode *v49; // [rsp+40h] [rbp-A1h] BYREF
  int v50; // [rsp+48h] [rbp-99h] BYREF
  _DWORD *v51; // [rsp+50h] [rbp-91h]
  char *v52; // [rsp+58h] [rbp-89h] BYREF
  __int64 v53; // [rsp+60h] [rbp-81h]
  int v54; // [rsp+68h] [rbp-79h] BYREF
  struct CIDLNode *v55; // [rsp+70h] [rbp-71h]
  char *v56; // [rsp+78h] [rbp-69h]
  __int64 v57; // [rsp+80h] [rbp-61h]
  HDPA hdpa; // [rsp+88h] [rbp-59h]
  IUnknown *punk; // [rsp+90h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+98h] [rbp-49h] BYREF
  IUnknown *ppunk; // [rsp+A0h] [rbp-41h] BYREF
  IUnknown *v62; // [rsp+A8h] [rbp-39h] BYREF
  struct IShellItemArray *v63; // [rsp+B0h] [rbp-31h] BYREF
  BOOL v64[2]; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v65; // [rsp+C0h] [rbp-21h] BYREF
  BOOL v66[2]; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-11h] BYREF
  void *v68; // [rsp+D8h] [rbp-9h] BYREF
  __int64 v69; // [rsp+E0h] [rbp-1h] BYREF

  v7 = 0;
  v51 = a4;
  v8 = a4;
  v9 = a3;
  *(_QWORD *)v64 = a3;
  if ( !a1[5] )
  {
    CIDLTree::Create(a1 + 5);
    if ( !a1[5] )
      return 0LL;
  }
  if ( (int)CIDLNode::GetNode((IMalloc **)a1[5], 1, v9, (IMalloc ***)&v62, 0LL) < 0 )
    return 0LL;
  v12 = v62;
  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    v62[6].lpVtbl = a7;
  }
  else
  {
    v13 = (struct IUnknownVtbl *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v13 )
      return 0LL;
    v13->Release = (ULONG (__stdcall *)(IUnknown *))a7;
    LODWORD(v13->AddRef) = a2;
    v13->QueryInterface = (HRESULT (__stdcall *)(IUnknown *, const IID *const, void **))v12[5].lpVtbl;
    v12[5].lpVtbl = v13;
  }
  v14 = v62;
  punk = 0LL;
  lpVtbl = v62[3].lpVtbl;
  if ( lpVtbl )
  {
    if ( !lpVtbl->Release )
    {
      if ( lpVtbl[1].QueryInterface )
        v39 = CIDLNode::_BindToFolder(
                (CIDLNode *)lpVtbl[1].QueryInterface,
                (const struct _ITEMID_CHILD *)lpVtbl->AddRef,
                (struct IShellFolder **)&lpVtbl->Release);
      else
        v39 = STORAGE_SHGetDesktopFolderWorker(&lpVtbl->Release);
      if ( v39 < 0 )
        goto LABEL_61;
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
    v8 = v51;
    v9 = *(const struct _ITEMIDLIST_RELATIVE **)v64;
  }
  else
  {
    v18 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  }
  if ( v18 >= 0 )
  {
    CChangeNotify::_RefreshAliasesForLocation((CChangeNotify *)a1, (struct IShellItem *)punk, 1);
    if ( a6 )
    {
      ppunk = 0LL;
      IUnknown_Set(&ppunk, punk);
      while ( 1 )
      {
        if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &v62) < 0 )
        {
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
          v8 = v51;
          v9 = *(const struct _ITEMIDLIST_RELATIVE **)v64;
          goto LABEL_60;
        }
        v19 = v62;
        ((void (__fastcall *)(IUnknown *, __int64, int *))v62->lpVtbl[2].QueryInterface)(v62, 0x20000000LL, &v50);
        if ( v50 )
        {
          if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))v19->lpVtbl[1].QueryInterface)(
                 v19,
                 0LL,
                 &BHID_SFObject,
                 &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
                 v66) >= 0 )
            break;
        }
LABEL_58:
        IUnknown_Set(&ppunk, v62);
        ((void (__fastcall *)(IUnknown *))v62->lpVtbl->Release)(v62);
      }
      v20 = v19->lpVtbl;
      pv = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v20->QueryInterface)(
             v19,
             &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
             &v67) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
               v19,
               &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
               &v69) < 0 )
        {
          if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
                 v19,
                 &GUID_0000010e_0000_0000_c000_000000000046,
                 &v65) < 0 )
          {
LABEL_96:
            if ( (int)_GetItemFromObjectWorker(v19, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v68) < 0
              || (v42 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v68 + 40LL))(v68, &pv),
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v68 + 16LL))(v68),
                  v42 < 0) )
            {
LABEL_57:
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v66 + 16LL))(*(_QWORD *)v66);
              goto LABEL_58;
            }
LABEL_22:
            v23 = (const struct _ITEMIDLIST_RELATIVE *)pv;
            v24 = 0LL;
            v25 = a1[5];
            v26 = 268435457;
            v49 = 0LL;
            if ( pv && *(_WORD *)pv )
            {
              v47 = 0LL;
              Kid = CIDLNode::_GetKid(v25, pv);
              if ( Kid )
              {
                ++*((_DWORD *)Kid + 2);
                v23 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v23 + *(unsigned __int16 *)v23);
                if ( (int)CIDLNode::GetNode((IMalloc **)Kid + 1, 0, v23, (IMalloc ***)&v47, (enum IDLDATAF *)&v48) >= 0 )
                {
                  v28 = v48;
                  v25 = v47;
LABEL_27:
                  if ( (v28 & 0x10000001) != 0 )
                  {
                    v26 = v28 & 1 | 0x10000000;
                  }
                  else
                  {
                    v25 = 0LL;
                    v47 = 0LL;
                  }
                  if ( v25 )
                  {
                    v54 = v26;
                    v56 = (char *)v25 + 40;
                    v55 = v25;
                    hdpa = 0LL;
                    v57 = 0LL;
                    v29 = CIDLMatchMany::Next((CIDLMatchMany *)&v54, (__int64 *)&v49, v22);
                    if ( hdpa )
                    {
                      g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                      DPA_Destroy(0LL);
                    }
                    v24 = v49;
                    if ( v29 >= 0 )
                    {
                      if ( v49 )
                      {
                        (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v49 + 8LL))(v49);
                        v30 = (unsigned __int16 *)pv;
                        v31 = a1[5];
                        if ( pv && *(_WORD *)pv )
                        {
                          v47 = 0LL;
                          v32 = CIDLNode::_GetKid(v31, pv);
                          if ( !v32 )
                            goto LABEL_42;
                          ++*((_DWORD *)v32 + 2);
                          if ( (int)CIDLNode::GetNode(
                                      (IMalloc **)v32 + 1,
                                      0,
                                      (const struct _ITEMIDLIST_RELATIVE *)((char *)v30 + *v30),
                                      (IMalloc ***)&v47,
                                      0LL) < 0 )
                            goto LABEL_42;
                          v31 = v47;
                        }
                        else
                        {
                          v47 = a1[5];
                        }
                        if ( v24 == *((struct CIDLNode **)v31 + 6) )
                        {
                          *((_QWORD *)v31 + 6) = 0LL;
LABEL_41:
                          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v24 + 16LL))(v24);
                        }
                        else
                        {
                          v53 = 0LL;
                          v52 = (char *)v31 + 40;
                          while ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&v52) )
                          {
                            if ( v53 )
                              v44 = v53 + 8;
                            else
                              v44 = 0LL;
                            if ( *(struct CIDLNode **)(v44 + 8) == v24 )
                            {
                              CLinkedWalk<CIDLData>::Delete(&v52);
                              goto LABEL_41;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_42:
                  if ( (*(int (__fastcall **)(_QWORD, struct IShellItemArray **))(**(_QWORD **)v66 + 24LL))(
                         *(_QWORD *)v66,
                         &v63) < 0 )
                    CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v63);
                  v33 = v63;
                  if ( !v63 )
                    goto LABEL_52;
                  v34 = (const ITEMIDLIST *)pv;
                  v35 = a1[5];
                  if ( pv && *(_WORD *)pv )
                  {
                    v49 = 0LL;
                    v36 = (IMalloc **)CIDLNode::_GetKid(v35, pv);
                    if ( !v36 )
                    {
                      if ( (int)CIDLNode::_InitSF((CIDLNode **)v35) < 0 )
                        goto LABEL_51;
                      v45 = (IMalloc **)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
                      v36 = v45;
                      if ( !v45 )
                        goto LABEL_51;
                      v45[5] = 0LL;
                      v45[6] = 0LL;
                      v46 = ILCloneFirst(v34);
                      v36[2] = (IMalloc *)v46;
                      v36[4] = (IMalloc *)v35;
                      if ( !v46 )
                      {
                        CLinkedNode<CIDLNode>::`scalar deleting destructor'(v36);
                        goto LABEL_51;
                      }
                      *v36 = (IMalloc *)*((_QWORD *)v35 + 4);
                      *((_QWORD *)v35 + 4) = v36;
                    }
                    ++*((_DWORD *)v36 + 2);
                    if ( (int)CIDLNode::GetNode(
                                v36 + 1,
                                1,
                                (const struct _ITEMIDLIST_RELATIVE *)((char *)v34 + v34->mkid.cb),
                                (IMalloc ***)&v49,
                                0LL) < 0 )
                    {
LABEL_51:
                      CChangeNotify::_UpdateAliases(
                        (CChangeNotify *)a1,
                        (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                        (struct IShellItemArray *)v24,
                        v63);
                      v33 = v63;
LABEL_52:
                      v63 = 0LL;
                      if ( v33 )
                        ((void (__fastcall *)(struct IShellItemArray *))v33->lpVtbl->Release)(v33);
                      if ( v24 )
                        (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v24 + 16LL))(v24);
                      CoTaskMemFree(pv);
                      goto LABEL_57;
                    }
                    v35 = v49;
                  }
                  *((_QWORD *)v35 + 6) = v33;
                  ((void (__fastcall *)(struct IShellItemArray *))v63->lpVtbl->AddRef)(v63);
                  goto LABEL_51;
                }
              }
              v47 = v25;
              v43 = (_WORD *)((char *)v23 + *(unsigned __int16 *)v23);
              if ( v43 && *v43 )
                v28 = 4;
              else
                v28 = 6;
            }
            else
            {
              v47 = v25;
              v28 = 15;
            }
            v48 = v28;
            goto LABEL_27;
          }
          IDList = DataObj_GetIDList(v65, 14, (LPITEMIDLIST *)&pv);
          v40 = v65;
          v21 = IDList;
        }
        else
        {
          v21 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v69 + 40LL))(v69, &pv);
          if ( v21 >= 0 && !pv )
            v21 = -2147024894;
          v40 = v69;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      else
      {
        v21 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v67 + 40LL))(v67, &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
      }
      if ( v21 >= 0 )
        goto LABEL_22;
      goto LABEL_96;
    }
  }
LABEL_60:
  v7 = 0;
LABEL_61:
  if ( v8 )
  {
    if ( v9 )
    {
      v37 = punk;
      if ( !punk )
      {
LABEL_76:
        if ( !*v8 && !v7 )
          goto LABEL_67;
        goto LABEL_65;
      }
      if ( *v8 )
      {
LABEL_65:
        *v8 = (int)CChangeNotify::AddInterruptSource(a1, v9, a5, (struct IShellItem *)v37) >= 0;
        goto LABEL_66;
      }
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))punk->lpVtbl[1].QueryInterface)(
             punk,
             0LL,
             &BHID_SFViewObject,
             &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
             v64) >= 0 )
      {
        v7 = 1;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v64 + 16LL))(*(_QWORD *)v64);
      }
    }
    v37 = punk;
    goto LABEL_76;
  }
LABEL_66:
  v37 = punk;
LABEL_67:
  punk = 0LL;
  if ( v37 )
    ((void (__fastcall *)(IUnknown *))v37->lpVtbl->Release)(v37);
  return 1LL;
}
