/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800335A8 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180034010 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18003B230 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x18003D5A4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x18003E0FC (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007382C (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ILCloneFirst @ 0x18007B360 (ILCloneFirst.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180196834 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IUnknown *a2, int a3)
{
  struct _ITEMIDLIST_ABSOLUTE **v6; // r8
  const struct _ITEMIDLIST_RELATIVE *v7; // r14
  struct CIDLNode *v8; // rsi
  CIDLNode *v9; // rbx
  int v10; // edi
  __int64 Kid; // rax
  int v12; // eax
  int v13; // ebx
  struct IShellItemArray *v14; // r12
  const ITEMIDLIST *v15; // r13
  struct CIDLNode *v16; // r15
  _QWORD *v17; // rdi
  int Node; // r14d
  unsigned __int16 *v19; // rbx
  CIDLNode *v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  _WORD *v23; // rax
  int v24; // ebx
  _QWORD *v25; // rax
  LPITEMIDLIST v26; // rax
  int v28; // [rsp+38h] [rbp-31h] BYREF
  CIDLNode *v29; // [rsp+40h] [rbp-29h]
  char *v30; // [rsp+48h] [rbp-21h]
  __int64 v31; // [rsp+50h] [rbp-19h]
  HDPA hdpa; // [rsp+58h] [rbp-11h]
  struct IShellItemArray *v33; // [rsp+60h] [rbp-9h] BYREF
  CIDLNode *v34; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  struct CIDLNode *v36; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v37; // [rsp+80h] [rbp+17h] BYREF

  ((void (__fastcall *)(struct IUnknown *, __int64, struct IShellItemArray **))a2->lpVtbl[2].QueryInterface)(
    a2,
    0x20000000LL,
    &v33);
  if ( (_DWORD)v33
    && ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         &v37) >= 0 )
  {
    pv = 0LL;
    if ( (int)_GetIDListFromObjectWorker(a2, (LPITEMIDLIST *)&pv) < 0 )
    {
      if ( _GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v34) < 0
        || (v24 = (*(__int64 (__fastcall **)(CIDLNode *, LPVOID *))(*(_QWORD *)v34 + 40LL))(v34, &pv),
            (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v34 + 16LL))(v34),
            v24 < 0) )
      {
LABEL_33:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        return;
      }
    }
    v7 = (const struct _ITEMIDLIST_RELATIVE *)pv;
    v8 = 0LL;
    v9 = (CIDLNode *)*((_QWORD *)this + 5);
    v10 = 268435457;
    v36 = 0LL;
    if ( pv && *(_WORD *)pv )
    {
      v34 = 0LL;
      Kid = CIDLNode::_GetKid(v9, pv);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + *(unsigned __int16 *)v7);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v7, &v34, (enum IDLDATAF *)&v33) >= 0 )
        {
          v12 = (int)v33;
          v9 = v34;
          goto LABEL_9;
        }
      }
      v34 = v9;
      v23 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
      if ( v23 && *v23 )
        v12 = 4;
      else
        v12 = 6;
    }
    else
    {
      v34 = v9;
      v12 = 15;
    }
    LODWORD(v33) = v12;
LABEL_9:
    if ( (v12 & 0x10000001) != 0 )
    {
      v10 = v12 & 1 | 0x10000000;
    }
    else
    {
      v9 = 0LL;
      v34 = 0LL;
    }
    if ( !v9 )
    {
LABEL_16:
      if ( !a3 )
      {
LABEL_30:
        if ( v8 )
          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v8 + 16LL))(v8);
        CoTaskMemFree(pv);
        goto LABEL_33;
      }
LABEL_17:
      if ( (*(int (__fastcall **)(__int64, struct IShellItemArray **))(*(_QWORD *)v37 + 24LL))(v37, &v33) < 0 )
        CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v33);
      v14 = v33;
      if ( !v33 )
        goto LABEL_28;
      v15 = (const ITEMIDLIST *)pv;
      v16 = (struct CIDLNode *)*((_QWORD *)this + 5);
      if ( !pv || !*(_WORD *)pv )
        goto LABEL_26;
      v36 = 0LL;
      v17 = (_QWORD *)CIDLNode::_GetKid(v16, pv);
      if ( v17 )
      {
LABEL_23:
        ++*((_DWORD *)v17 + 2);
        Node = CIDLNode::GetNode(
                 (CIDLNode *)(v17 + 1),
                 1,
                 (const struct _ITEMIDLIST_RELATIVE *)((char *)v15 + v15->mkid.cb),
                 &v36,
                 0LL);
LABEL_24:
        if ( Node < 0 )
        {
LABEL_27:
          CChangeNotify::_UpdateAliases(this, (const ITEMIDLIST *)pv, (struct IShellItemArray *)v8, v33);
          v14 = v33;
LABEL_28:
          v33 = 0LL;
          if ( v14 )
            ((void (__fastcall *)(struct IShellItemArray *))v14->lpVtbl->Release)(v14);
          goto LABEL_30;
        }
        v16 = v36;
LABEL_26:
        *((_QWORD *)v16 + 6) = v14;
        ((void (__fastcall *)(struct IShellItemArray *))v33->lpVtbl->AddRef)(v33);
        goto LABEL_27;
      }
      Node = CIDLNode::_InitSF(v16);
      if ( Node < 0 )
        goto LABEL_27;
      v25 = operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v17 = v25;
      if ( v25 )
      {
        *v25 = 0LL;
        memset_0(v25 + 1, 0, 0x38uLL);
        v17[5] = 0LL;
        v17[6] = 0LL;
      }
      else
      {
        v17 = 0LL;
      }
      if ( v17 )
      {
        v26 = ILCloneFirst(v15);
        v17[2] = v26;
        v17[4] = v16;
        if ( v26 )
        {
          *v17 = *((_QWORD *)v16 + 4);
          *((_QWORD *)v16 + 4) = v17;
          goto LABEL_66;
        }
        CLinkedNode<CIDLNode>::`scalar deleting destructor'(v17);
        v17 = 0LL;
      }
      Node = -2147024882;
LABEL_66:
      if ( !v17 )
        goto LABEL_24;
      goto LABEL_23;
    }
    v28 = v10;
    v30 = (char *)v9 + 40;
    v29 = v9;
    hdpa = 0LL;
    v31 = 0LL;
    v13 = CIDLMatchMany::Next((CIDLMatchMany *)&v28, (__int64 *)&v36, v6);
    if ( hdpa )
    {
      g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    v8 = v36;
    if ( v13 < 0 )
    {
LABEL_43:
      if ( v8 )
        goto LABEL_17;
      goto LABEL_16;
    }
    if ( !v36 )
      goto LABEL_16;
    (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v36 + 8LL))(v36);
    v19 = (unsigned __int16 *)pv;
    v20 = (CIDLNode *)*((_QWORD *)this + 5);
    if ( pv && *(_WORD *)pv )
    {
      v34 = 0LL;
      v21 = CIDLNode::_GetKid(v20, pv);
      if ( !v21
        || (++*(_DWORD *)(v21 + 8),
            (int)CIDLNode::GetNode(
                   (CIDLNode *)(v21 + 8),
                   0,
                   (const struct _ITEMIDLIST_RELATIVE *)((char *)v19 + *v19),
                   &v34,
                   0LL) < 0) )
      {
        v22 = -2147418113;
LABEL_41:
        if ( v22 >= 0 )
          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v8 + 16LL))(v8);
        goto LABEL_43;
      }
      v20 = v34;
    }
    else
    {
      v34 = (CIDLNode *)*((_QWORD *)this + 5);
    }
    v22 = CIDLNode::_RemoveData(v20, (__int64)v8);
    goto LABEL_41;
  }
}
