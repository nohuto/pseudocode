/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180056BB0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800608D8 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060C90 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180061434 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800904A4 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1E4C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ILCloneFirst @ 0x1800ABC20 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18019AF04 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IUnknown *a2, int a3)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int v7; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v8; // r8
  const struct _ITEMIDLIST_RELATIVE *v9; // r14
  struct IShellItemArray *v10; // rsi
  CIDLNode *v11; // rbx
  int v12; // edi
  __int64 Kid; // rax
  int v14; // eax
  int v15; // ebx
  unsigned __int16 *v16; // rbx
  CIDLNode *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  struct IShellItemArray *v20; // r12
  const ITEMIDLIST *v21; // r13
  struct IShellItemArray *v22; // r15
  struct IShellItemArrayVtbl **v23; // rdi
  int Node; // r14d
  _WORD *v25; // rax
  void *v26; // rcx
  int IDList; // eax
  int v28; // ebx
  struct IShellItemArrayVtbl **v29; // rax
  LPITEMIDLIST v30; // rax
  int v32; // [rsp+38h] [rbp-41h] BYREF
  CIDLNode *v33; // [rsp+40h] [rbp-39h]
  char *v34; // [rsp+48h] [rbp-31h]
  __int64 v35; // [rsp+50h] [rbp-29h]
  HDPA hdpa; // [rsp+58h] [rbp-21h]
  struct IShellItemArray *v37; // [rsp+60h] [rbp-19h] BYREF
  CIDLNode *v38; // [rsp+68h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-9h] BYREF
  struct IShellItemArray *v40; // [rsp+78h] [rbp-1h] BYREF
  struct IDataObject *v41; // [rsp+80h] [rbp+7h] BYREF
  __int64 v42; // [rsp+88h] [rbp+Fh] BYREF

  ((void (__fastcall *)(struct IUnknown *, __int64, struct IShellItemArray **))a2->lpVtbl[2].QueryInterface)(
    a2,
    0x20000000LL,
    &v37);
  if ( (_DWORD)v37
    && ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         &v42) >= 0 )
  {
    lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
    pv = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, GUID *, CIDLNode **))lpVtbl->QueryInterface)(
           a2,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           &v38) < 0 )
    {
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IShellItemArray **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
             &v37) < 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IDataObject **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_0000010e_0000_0000_c000_000000000046,
               &v41) < 0 )
        {
LABEL_63:
          if ( _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v40) < 0
            || (v28 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v40->lpVtbl->GetPropertyDescriptionList)(
                        v40,
                        &pv),
                ((void (__fastcall *)(struct IShellItemArray *))v40->lpVtbl->Release)(v40),
                v28 < 0) )
          {
LABEL_43:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
            return;
          }
LABEL_6:
          v9 = (const struct _ITEMIDLIST_RELATIVE *)pv;
          v10 = 0LL;
          v11 = (CIDLNode *)*((_QWORD *)this + 5);
          v12 = 268435457;
          v40 = 0LL;
          if ( pv && *(_WORD *)pv )
          {
            v38 = 0LL;
            Kid = CIDLNode::_GetKid(v11);
            if ( Kid )
            {
              ++*(_DWORD *)(Kid + 8);
              v9 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v9 + *(unsigned __int16 *)v9);
              if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v9, &v38, (enum IDLDATAF *)&v37) >= 0 )
              {
                v14 = (int)v37;
                v11 = v38;
LABEL_11:
                if ( (v14 & 0x10000001) != 0 )
                {
                  v12 = v14 & 1 | 0x10000000;
                }
                else
                {
                  v11 = 0LL;
                  v38 = 0LL;
                }
                if ( !v11 )
                  goto LABEL_45;
                v32 = v12;
                v34 = (char *)v11 + 40;
                v33 = v11;
                hdpa = 0LL;
                v35 = 0LL;
                v15 = CIDLMatchMany::Next((CIDLMatchMany *)&v32, (__int64 *)&v40, v8);
                if ( hdpa )
                {
                  g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
                  DPA_Destroy(0LL);
                }
                v10 = v40;
                if ( v15 < 0 )
                {
LABEL_26:
                  if ( v10 )
                    goto LABEL_27;
                  goto LABEL_45;
                }
                if ( !v40 )
                {
LABEL_45:
                  if ( !a3 )
                  {
LABEL_40:
                    if ( v10 )
                      ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
                    CoTaskMemFree(pv);
                    goto LABEL_43;
                  }
LABEL_27:
                  if ( (*(int (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v42 + 24LL))(v42, &v37) < 0 )
                    CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v37);
                  v20 = v37;
                  if ( !v37 )
                    goto LABEL_38;
                  v21 = (const ITEMIDLIST *)pv;
                  v22 = (struct IShellItemArray *)*((_QWORD *)this + 5);
                  if ( !pv || !*(_WORD *)pv )
                    goto LABEL_36;
                  v40 = 0LL;
                  v23 = (struct IShellItemArrayVtbl **)CIDLNode::_GetKid(v22);
                  if ( v23 )
                  {
LABEL_33:
                    ++*((_DWORD *)v23 + 2);
                    Node = CIDLNode::GetNode(
                             (CIDLNode *)(v23 + 1),
                             1,
                             (const struct _ITEMIDLIST_RELATIVE *)((char *)v21 + v21->mkid.cb),
                             (struct CIDLNode **)&v40,
                             0LL);
LABEL_34:
                    if ( Node < 0 )
                    {
LABEL_37:
                      CChangeNotify::_UpdateAliases(this, (const ITEMIDLIST *)pv, v10, v37);
                      v20 = v37;
LABEL_38:
                      v37 = 0LL;
                      if ( v20 )
                        ((void (__fastcall *)(struct IShellItemArray *))v20->lpVtbl->Release)(v20);
                      goto LABEL_40;
                    }
                    v22 = v40;
LABEL_36:
                    v22[6].lpVtbl = (struct IShellItemArrayVtbl *)v20;
                    ((void (__fastcall *)(struct IShellItemArray *))v37->lpVtbl->AddRef)(v37);
                    goto LABEL_37;
                  }
                  Node = CIDLNode::_InitSF((CIDLNode *)v22);
                  if ( Node < 0 )
                    goto LABEL_37;
                  v29 = (struct IShellItemArrayVtbl **)operator new(
                                                         0x40uLL,
                                                         (const struct std::nothrow_t *)&TLV::nothrow);
                  v23 = v29;
                  if ( v29 )
                  {
                    *v29 = 0LL;
                    memset_0(v29 + 1, 0, 0x38uLL);
                    v23[5] = 0LL;
                    v23[6] = 0LL;
                  }
                  else
                  {
                    v23 = 0LL;
                  }
                  if ( v23 )
                  {
                    v30 = ILCloneFirst(v21);
                    v23[2] = (struct IShellItemArrayVtbl *)v30;
                    v23[4] = (struct IShellItemArrayVtbl *)v22;
                    if ( v30 )
                    {
                      *v23 = v22[4].lpVtbl;
                      v22[4].lpVtbl = (struct IShellItemArrayVtbl *)v23;
                      goto LABEL_76;
                    }
                    CLinkedNode<CIDLNode>::`scalar deleting destructor'(v23);
                    v23 = 0LL;
                  }
                  Node = -2147024882;
LABEL_76:
                  if ( !v23 )
                    goto LABEL_34;
                  goto LABEL_33;
                }
                ((void (__fastcall *)(struct IShellItemArray *))v40->lpVtbl->AddRef)(v40);
                v16 = (unsigned __int16 *)pv;
                v17 = (CIDLNode *)*((_QWORD *)this + 5);
                if ( pv && *(_WORD *)pv )
                {
                  v38 = 0LL;
                  v18 = CIDLNode::_GetKid(v17);
                  if ( !v18
                    || (++*(_DWORD *)(v18 + 8),
                        (int)CIDLNode::GetNode(
                               (CIDLNode *)(v18 + 8),
                               0,
                               (const struct _ITEMIDLIST_RELATIVE *)((char *)v16 + *v16),
                               &v38,
                               0LL) < 0) )
                  {
                    v19 = -2147418113;
LABEL_24:
                    if ( v19 >= 0 )
                      ((void (__fastcall *)(struct IShellItemArray *))v10->lpVtbl->Release)(v10);
                    goto LABEL_26;
                  }
                  v17 = v38;
                }
                else
                {
                  v38 = (CIDLNode *)*((_QWORD *)this + 5);
                }
                v19 = CIDLNode::_RemoveData(v17, (__int64)v10);
                goto LABEL_24;
              }
            }
            v38 = v11;
            v25 = (_WORD *)((char *)v9 + *(unsigned __int16 *)v9);
            if ( v25 && *v25 )
              v14 = 4;
            else
              v14 = 6;
          }
          else
          {
            v38 = v11;
            v14 = 15;
          }
          LODWORD(v37) = v14;
          goto LABEL_11;
        }
        IDList = DataObj_GetIDList(
                   v41,
                   DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        v26 = v41;
        v7 = IDList;
      }
      else
      {
        v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, LPVOID *))v37->lpVtbl->GetPropertyDescriptionList)(
               v37,
               &pv);
        if ( v7 >= 0 && !pv )
          v7 = -2147024894;
        v26 = v37;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(CIDLNode *, LPVOID *))(*(_QWORD *)v38 + 40LL))(v38, &pv);
      (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v38 + 16LL))(v38);
    }
    if ( v7 >= 0 )
      goto LABEL_6;
    goto LABEL_63;
  }
}
