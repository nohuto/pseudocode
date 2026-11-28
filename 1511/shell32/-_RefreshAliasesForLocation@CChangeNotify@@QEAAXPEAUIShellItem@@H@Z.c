/*
 * XREFs of ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180103594
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180102760 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 * Callees:
 *     ILCloneFirst @ 0x1800C5140 (ILCloneFirst.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D59E0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800F87C4 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1800F8854 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x180102E40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010508C (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010578C (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180220188 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::_RefreshAliasesForLocation(CChangeNotify *this, struct IUnknown *a2, int a3)
{
  struct _ITEMIDLIST_ABSOLUTE **v6; // r8
  const struct _ITEMIDLIST_RELATIVE *v7; // r14
  struct IShellItemArray *v8; // rsi
  struct CIDLNode *v9; // rbx
  int v10; // edi
  _QWORD *Kid; // rax
  int v12; // eax
  int v13; // ebx
  unsigned __int16 *v14; // rbx
  struct CIDLNode *v15; // rcx
  int v16; // eax
  struct IShellItemArray *v17; // r15
  const ITEMIDLIST *v18; // r12
  struct IShellItemArray *v19; // r14
  _QWORD *v20; // rbx
  int Node; // edi
  _QWORD *v22; // rax
  _WORD *v23; // rax
  int v24; // esi
  LPITEMIDLIST v25; // rax
  struct IShellItemArray *v26; // [rsp+30h] [rbp-39h] BYREF
  int v27; // [rsp+38h] [rbp-31h] BYREF
  struct CIDLNode *v28; // [rsp+40h] [rbp-29h]
  char *v29; // [rsp+48h] [rbp-21h]
  __int64 v30; // [rsp+50h] [rbp-19h]
  HDPA hdpa; // [rsp+58h] [rbp-11h]
  BOOL v32[2]; // [rsp+60h] [rbp-9h] BYREF
  struct CIDLNode *v33; // [rsp+68h] [rbp-1h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+7h] BYREF
  BOOL v35[2]; // [rsp+78h] [rbp+Fh] BYREF

  ((void (__fastcall *)(struct IUnknown *, __int64, BOOL *))a2->lpVtbl[2].QueryInterface)(a2, 0x20000000LL, v32);
  if ( v32[0]
    && ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl[1].QueryInterface)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
         v35) >= 0 )
  {
    pv = 0LL;
    if ( _GetIDListFromObjectWorker(a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv) < 0 )
    {
      if ( (int)_GetItemFromObjectWorker(a2, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v33) < 0
        || (v24 = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v33 + 40LL))(v33, &pv),
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v33 + 16LL))(v33),
            v24 < 0) )
      {
LABEL_40:
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v35 + 16LL))(*(_QWORD *)v35);
        return;
      }
    }
    v7 = (const struct _ITEMIDLIST_RELATIVE *)pv;
    v8 = 0LL;
    v9 = (struct CIDLNode *)*((_QWORD *)this + 5);
    v10 = 268435457;
    v26 = 0LL;
    if ( pv && *(_WORD *)pv )
    {
      v33 = 0LL;
      Kid = CIDLNode::_GetKid(v9, pv);
      if ( Kid )
      {
        ++*((_DWORD *)Kid + 2);
        v7 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + *(unsigned __int16 *)v7);
        if ( (int)CIDLNode::GetNode((IMalloc **)Kid + 1, 0, v7, (IMalloc ***)&v33, (enum IDLDATAF *)v32) >= 0 )
        {
          v12 = v32[0];
          v9 = v33;
LABEL_10:
          if ( (v12 & 0x10000001) != 0 )
          {
            v10 = v12 & 1 | 0x10000000;
          }
          else
          {
            v9 = 0LL;
            v33 = 0LL;
          }
          if ( !v9 )
            goto LABEL_41;
          v27 = v10;
          v29 = (char *)v9 + 40;
          v28 = v9;
          hdpa = 0LL;
          v30 = 0LL;
          v13 = CIDLMatchMany::Next((CIDLMatchMany *)&v27, (__int64 *)&v26, v6);
          if ( hdpa )
          {
            g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
            DPA_Destroy(0LL);
          }
          v8 = v26;
          if ( v13 < 0 )
          {
LABEL_23:
            if ( v8 )
              goto LABEL_24;
            goto LABEL_41;
          }
          if ( !v26 )
          {
LABEL_41:
            if ( !a3 )
            {
LABEL_37:
              if ( v8 )
                ((void (__fastcall *)(struct IShellItemArray *))v8->lpVtbl->Release)(v8);
              CoTaskMemFree(pv);
              goto LABEL_40;
            }
LABEL_24:
            if ( (*(int (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)v35 + 24LL))(*(_QWORD *)v35, v32) < 0 )
              CShellItemArray_CreateInstance(0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v32);
            v17 = *(struct IShellItemArray **)v32;
            if ( !*(_QWORD *)v32 )
              goto LABEL_35;
            v18 = (const ITEMIDLIST *)pv;
            v19 = (struct IShellItemArray *)*((_QWORD *)this + 5);
            if ( !pv || !*(_WORD *)pv )
              goto LABEL_33;
            v26 = 0LL;
            v20 = CIDLNode::_GetKid((CControlPanelCategoryFolder *)v19, pv);
            if ( v20 )
            {
LABEL_30:
              ++*((_DWORD *)v20 + 2);
              Node = CIDLNode::GetNode(
                       (IMalloc **)v20 + 1,
                       1,
                       (const struct _ITEMIDLIST_RELATIVE *)((char *)v18 + v18->mkid.cb),
                       (IMalloc ***)&v26,
                       0LL);
LABEL_31:
              if ( Node < 0 )
              {
LABEL_34:
                CChangeNotify::_UpdateAliases(this, (ITEMIDLIST *)pv, v8, *(struct IShellItemArray **)v32);
                v17 = *(struct IShellItemArray **)v32;
LABEL_35:
                *(_QWORD *)v32 = 0LL;
                if ( v17 )
                  ((void (__fastcall *)(struct IShellItemArray *))v17->lpVtbl->Release)(v17);
                goto LABEL_37;
              }
              v19 = v26;
LABEL_33:
              v19[6].lpVtbl = (struct IShellItemArrayVtbl *)v17;
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v32 + 8LL))(*(_QWORD *)v32);
              goto LABEL_34;
            }
            Node = CIDLNode::_InitSF((CIDLNode **)v19);
            if ( Node < 0 )
              goto LABEL_34;
            v20 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v20 )
            {
              v20[5] = 0LL;
              v20[6] = 0LL;
            }
            else
            {
              v20 = 0LL;
            }
            if ( v20 )
            {
              v25 = ILCloneFirst(v18);
              v20[2] = v25;
              v20[4] = v19;
              if ( v25 )
              {
                *v20 = v19[4].lpVtbl;
                v19[4].lpVtbl = (struct IShellItemArrayVtbl *)v20;
                goto LABEL_66;
              }
              CLinkedNode<CIDLNode>::`scalar deleting destructor'(v20);
              v20 = 0LL;
            }
            Node = -2147024882;
LABEL_66:
            if ( !v20 )
              goto LABEL_31;
            goto LABEL_30;
          }
          ((void (__fastcall *)(struct IShellItemArray *))v26->lpVtbl->AddRef)(v26);
          v14 = (unsigned __int16 *)pv;
          v15 = (struct CIDLNode *)*((_QWORD *)this + 5);
          if ( pv && *(_WORD *)pv )
          {
            v33 = 0LL;
            v22 = CIDLNode::_GetKid(v15, pv);
            if ( !v22
              || (++*((_DWORD *)v22 + 2),
                  (int)CIDLNode::GetNode(
                         (IMalloc **)v22 + 1,
                         0,
                         (const struct _ITEMIDLIST_RELATIVE *)((char *)v14 + *v14),
                         (IMalloc ***)&v33,
                         0LL) < 0) )
            {
              v16 = -2147418113;
LABEL_21:
              if ( v16 >= 0 )
                ((void (__fastcall *)(struct IShellItemArray *))v8->lpVtbl->Release)(v8);
              goto LABEL_23;
            }
            v15 = v33;
          }
          else
          {
            v33 = (struct CIDLNode *)*((_QWORD *)this + 5);
          }
          v16 = CIDLNode::_RemoveData(v15, (__int64)v8);
          goto LABEL_21;
        }
      }
      v33 = v9;
      v23 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
      if ( v23 && *v23 )
        v12 = 4;
      else
        v12 = 6;
    }
    else
    {
      v33 = v9;
      v12 = 15;
    }
    v32[0] = v12;
    goto LABEL_10;
  }
}
