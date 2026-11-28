/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800E8C70 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 * Callees:
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E7A0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ILCloneFirst @ 0x18005BC50 (ILCloneFirst.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x180078D18 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E3C60 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800EB190 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800EB9B8 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180171F10 (-GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18025C4F0 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x18025C568 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 */

void __fastcall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IUnknown *a2, int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v8; // r8
  const struct _ITEMIDLIST_RELATIVE *v9; // rbx
  struct IShellItemArray *v10; // rsi
  struct CIDLNode *v11; // rdi
  int v12; // r14d
  __int64 Kid; // rax
  int v14; // eax
  int v15; // ebx
  unsigned __int16 *v16; // rbx
  struct IShellItemArray *v17; // rax
  int v18; // r9d
  __int64 (__fastcall *v19)(CFSFolder *__hidden, struct IShellItemArray **); // rax
  int RealLocations; // eax
  struct IShellItemArray *v21; // r12
  const ITEMIDLIST *v22; // r13
  struct IShellItemArray *v23; // r15
  struct IShellItemArrayVtbl **v24; // rdi
  int Node; // r14d
  __int64 v26; // rax
  _WORD *v27; // rax
  void *v28; // rcx
  int IDList; // eax
  int v30; // ebx
  __int64 v31; // rax
  struct IShellItemArrayVtbl **v32; // rax
  LPITEMIDLIST v33; // rax
  int v35; // [rsp+38h] [rbp-41h] BYREF
  struct CIDLNode *v36; // [rsp+40h] [rbp-39h]
  char *v37; // [rsp+48h] [rbp-31h]
  __int64 v38; // [rsp+50h] [rbp-29h]
  HDPA hdpa; // [rsp+58h] [rbp-21h]
  struct IShellItemArray *v40; // [rsp+60h] [rbp-19h] BYREF
  struct CIDLNode *v41; // [rsp+68h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-9h] BYREF
  struct IShellItemArray *v43; // [rsp+78h] [rbp-1h] BYREF
  __int64 v44; // [rsp+80h] [rbp+7h]
  struct IDataObject *v45; // [rsp+88h] [rbp+Fh] BYREF
  CFSFolder *v46; // [rsp+90h] [rbp+17h] BYREF

  ((void (__fastcall *)(struct IUnknown *, __int64, struct IShellItemArray **))a2->lpVtbl[2].QueryInterface)(
    a2,
    0x20000000LL,
    &v40);
  if ( (_DWORD)v40
    && ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, CFSFolder **))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         &v46) >= 0 )
  {
    lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
    pv = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct CIDLNode **))lpVtbl->QueryInterface)(
           a2,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v41) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v40) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v45) < 0 )
        {
LABEL_68:
          if ( (int)_GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v43) < 0
            || (v30 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v43->lpVtbl->GetPropertyDescriptionList)(
                        v43,
                        &pv),
                ((void (__fastcall *)(struct IShellItemArray *))v43->lpVtbl->Release)(v43),
                v30 < 0) )
          {
LABEL_45:
            (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v46 + 16LL))(v46);
            return;
          }
LABEL_6:
          v9 = (const struct _ITEMIDLIST_RELATIVE *)pv;
          v10 = 0LL;
          v11 = (struct CIDLNode *)*((_QWORD *)this + 5);
          v12 = 268435457;
          v43 = 0LL;
          if ( pv && *(_WORD *)pv )
          {
            v41 = 0LL;
            Kid = CIDLNode::_GetKid(v11, pv);
            if ( Kid )
            {
              ++*(_DWORD *)(Kid + 8);
              v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + *(unsigned __int16 *)v9);
              if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v9, &v41, (enum IDLDATAF *)&v40) >= 0 )
              {
                v14 = (int)v40;
                v11 = v41;
LABEL_11:
                if ( (v14 & 0x10000001) != 0 )
                {
                  v12 = v14 & 1 | 0x10000000;
                }
                else
                {
                  v11 = 0LL;
                  v41 = 0LL;
                }
                if ( !v11 )
                  goto LABEL_49;
                v35 = v12;
                v37 = (char *)v11 + 40;
                v36 = v11;
                hdpa = 0LL;
                v38 = 0LL;
                v15 = CIDLMatchMany::Next((CIDLMatchMany *)&v35, (__int64 *)&v43, v8);
                if ( hdpa )
                {
                  g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                  DPA_Destroy(0LL);
                }
                v10 = v43;
                if ( v15 < 0 )
                {
LABEL_26:
                  if ( v10 )
                    goto LABEL_27;
                  goto LABEL_49;
                }
                if ( !v43 )
                {
LABEL_49:
                  if ( !a3 )
                  {
LABEL_42:
                    if ( v10 )
                      ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
                    CoTaskMemFree(pv);
                    goto LABEL_45;
                  }
LABEL_27:
                  v19 = *(__int64 (__fastcall **)(CFSFolder *__hidden, struct IShellItemArray **))(*(_QWORD *)v46 + 24LL);
                  if ( v19 == CFSFolder::GetRealLocations )
                    RealLocations = CFSFolder::GetRealLocations(v46, &v40);
                  else
                    RealLocations = v19(v46, &v40);
                  if ( RealLocations < 0 )
                    CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v40);
                  v21 = v40;
                  if ( !v40 )
                    goto LABEL_40;
                  v22 = (const ITEMIDLIST *)pv;
                  v23 = (struct IShellItemArray *)*((_QWORD *)this + 5);
                  if ( !pv || !*(_WORD *)pv )
                    goto LABEL_38;
                  v43 = 0LL;
                  v24 = (struct IShellItemArrayVtbl **)CIDLNode::_GetKid(v23, pv);
                  if ( v24 )
                  {
LABEL_35:
                    ++*((_DWORD *)v24 + 2);
                    Node = CIDLNode::GetNode(
                             (CIDLNode *)(v24 + 1),
                             1,
                             (const struct _ITEMIDLIST_RELATIVE *)((char *)v22 + v22->mkid.cb),
                             (struct CIDLNode **)&v43,
                             0LL);
LABEL_36:
                    if ( Node < 0 )
                    {
LABEL_39:
                      CChangeNotify::_UpdateAliases(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v10, v40);
                      v21 = v40;
LABEL_40:
                      v40 = 0LL;
                      if ( v21 )
                        ((void (__fastcall *)(struct IShellItemArray *))v21->lpVtbl->Release)(v21);
                      goto LABEL_42;
                    }
                    v23 = v43;
LABEL_38:
                    v23[6].lpVtbl = (struct IShellItemArrayVtbl *)v21;
                    ((void (__fastcall *)(struct IShellItemArray *))v40->lpVtbl->AddRef)(v40);
                    goto LABEL_39;
                  }
                  Node = CIDLNode::_InitSF((CIDLNode *)v23);
                  if ( Node < 0 )
                    goto LABEL_39;
                  v32 = (struct IShellItemArrayVtbl **)operator new(
                                                         0x40uLL,
                                                         (const struct std::nothrow_t *)&TLV::nothrow);
                  v24 = v32;
                  if ( v32 )
                  {
                    *v32 = 0LL;
                    memset_0(v32 + 1, 0, 0x38uLL);
                    v24[5] = 0LL;
                    v24[6] = 0LL;
                  }
                  else
                  {
                    v24 = 0LL;
                  }
                  if ( v24 )
                  {
                    v33 = ILCloneFirst(v22);
                    v24[2] = (struct IShellItemArrayVtbl *)v33;
                    v24[4] = (struct IShellItemArrayVtbl *)v23;
                    if ( v33 )
                    {
                      *v24 = v23[4].lpVtbl;
                      v23[4].lpVtbl = (struct IShellItemArrayVtbl *)v24;
                      goto LABEL_88;
                    }
                    CLinkedNode<CIDLNode>::`scalar deleting destructor'(v24);
                    v24 = 0LL;
                  }
                  Node = -2147024882;
LABEL_88:
                  if ( !v24 )
                    goto LABEL_36;
                  goto LABEL_35;
                }
                ((void (__fastcall *)(struct IShellItemArray *))v43->lpVtbl->AddRef)(v43);
                v16 = (unsigned __int16 *)pv;
                v17 = (struct IShellItemArray *)*((_QWORD *)this + 5);
                if ( pv && *(_WORD *)pv )
                {
                  v41 = 0LL;
                  v26 = CIDLNode::_GetKid(v17, pv);
                  if ( !v26
                    || (++*(_DWORD *)(v26 + 8),
                        (int)CIDLNode::GetNode(
                               (CIDLNode *)(v26 + 8),
                               0,
                               (const struct _ITEMIDLIST_RELATIVE *)((char *)v16 + *v16),
                               &v41,
                               0LL) < 0) )
                  {
                    v18 = -2147418113;
LABEL_24:
                    if ( v18 >= 0 )
                      ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
                    goto LABEL_26;
                  }
                  v17 = (struct IShellItemArray *)v41;
                }
                else
                {
                  v41 = (struct CIDLNode *)*((_QWORD *)this + 5);
                }
                if ( v10 == (struct IShellItemArray *)v17[6].lpVtbl )
                {
                  v17[6].lpVtbl = 0LL;
LABEL_23:
                  v18 = 0;
                }
                else
                {
                  v44 = 0LL;
                  v43 = v17 + 5;
                  while ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)&v43) )
                  {
                    if ( v44 )
                      v31 = v44 + 8;
                    else
                      v31 = 0LL;
                    if ( *(struct IShellItemArray **)(v31 + 8) == v10 )
                    {
                      CLinkedWalk<CIDLData>::Delete(&v43);
                      goto LABEL_23;
                    }
                  }
                }
                goto LABEL_24;
              }
            }
            v41 = v11;
            v27 = (_WORD *)((char *)v9 + *(unsigned __int16 *)v9);
            if ( v27 && *v27 )
              v14 = 4;
            else
              v14 = 6;
          }
          else
          {
            v41 = v11;
            v14 = 15;
          }
          LODWORD(v40) = v14;
          goto LABEL_11;
        }
        IDList = DataObj_GetIDList(v45, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, (LPITEMIDLIST *)&pv);
        v28 = v45;
        v7 = IDList;
      }
      else
      {
        v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v40->lpVtbl->GetPropertyDescriptionList)(
               v40,
               &pv);
        if ( v7 >= 0 && !pv )
          v7 = -2147024894;
        v28 = v40;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v41 + 40LL))(v41, &pv);
      (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v41 + 16LL))(v41);
    }
    if ( v7 >= 0 )
      goto LABEL_6;
    goto LABEL_68;
  }
}
