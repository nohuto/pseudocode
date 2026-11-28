/*
 * XREFs of ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CBB8
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C054 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180058210 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x18005EEC4 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ?QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180059600 (-QueryInterface@LegacyInterruptSource@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@LegacyInterruptSource@@UEAAKXZ @ 0x180059D70 (-Release@LegacyInterruptSource@@UEAAKXZ.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800608D8 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060C90 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x1800646E0 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800A8BC8 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?Remove@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU?$CLinkedNode@PEAUIChangeNotifySource@@@@XZ @ 0x1800B5330 (-Remove@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAPEAU-$CLinkedNode@PEAUIChangeNotifySource@@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18019AF28 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019AF88 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

void __fastcall CChangeNotify::ReleaseInterruptSource(CChangeNotify *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CChangeNotify *v2; // r12
  struct _ITEMIDLIST_ABSOLUTE *v3; // r13
  struct _DPA *v4; // r15
  int v5; // esi
  struct CIDLNode *v6; // rdi
  const struct _ITEMIDLIST_RELATIVE *v7; // rbx
  __int64 Kid; // rax
  int v9; // ecx
  int v10; // r14d
  struct CIDLNode **v11; // rax
  struct CIDLNode **v12; // rbx
  _QWORD *v13; // rdi
  int v14; // ecx
  struct CIDLNode *v15; // rax
  struct CIDLNode *v16; // rcx
  __int64 v17; // rcx
  void *v18; // rsi
  int v19; // r14d
  __int64 v20; // rbx
  LegacyInterruptSource *v21; // r15
  struct _DPA *v22; // rcx
  HANDLE v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  unsigned int v26; // eax
  CIDLNode *v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  _QWORD *v30; // r12
  _QWORD *v31; // rdi
  LegacyInterruptSource *v32; // rsi
  HRESULT (__fastcall **v33)(LegacyInterruptSource *, const struct _GUID *, void **); // rax
  HRESULT (__fastcall *v34)(LegacyInterruptSource *, const struct _GUID *, void **); // rax
  int v35; // eax
  HRESULT (__fastcall *v36)(LegacyInterruptSource *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  int v38; // r14d
  void (*v39)(void); // rax
  void (*v40)(void); // rax
  __int64 (__fastcall *v41)(LegacyInterruptSource *); // rax
  void *v42; // rdi
  HANDLE ProcessHeap; // rax
  _WORD *v44; // rax
  unsigned int v45; // edx
  unsigned int v46; // ecx
  int v47; // [rsp+30h] [rbp-39h]
  struct CIDLNode **v49; // [rsp+40h] [rbp-29h]
  struct _DPA *v50; // [rsp+48h] [rbp-21h]
  _QWORD v51[2]; // [rsp+50h] [rbp-19h] BYREF
  CIDLNode *v52; // [rsp+60h] [rbp-9h] BYREF
  struct CIDLNode *v53; // [rsp+68h] [rbp-1h] BYREF
  LegacyInterruptSource *v54; // [rsp+70h] [rbp+7h] BYREF
  int v55; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v56; // [rsp+7Ch] [rbp+13h] BYREF

  v2 = this;
  if ( !*((_QWORD *)this + 6) )
    return;
  v3 = _ILCloneInterruptID(a2, 0LL, 0LL);
  if ( !v3 )
    return;
  v50 = g_pfn_DPA_Create(2);
  v4 = v50;
  if ( !v50 )
    goto LABEL_39;
  v5 = 1;
  v6 = (struct CIDLNode *)*((_QWORD *)v2 + 6);
  v7 = v3;
  if ( *(_WORD *)v3 )
  {
    v53 = 0LL;
    Kid = CIDLNode::_GetKid(v6);
    if ( Kid )
    {
      ++*(_DWORD *)(Kid + 8);
      v7 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v3 + *(unsigned __int16 *)v3);
      if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v7, &v53, (enum IDLDATAF *)&v55) >= 0 )
      {
        LOBYTE(v9) = v55;
        v6 = v53;
        goto LABEL_8;
      }
    }
    v53 = v6;
    v44 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
    if ( !v44 || (v9 = 4, !*v44) )
      v9 = 6;
  }
  else
  {
    v53 = (struct CIDLNode *)*((_QWORD *)v2 + 6);
    v9 = 15;
  }
  v55 = v9;
LABEL_8:
  if ( (v9 & 1) != 0 )
  {
    v5 = v9 & 1;
  }
  else
  {
    v6 = 0LL;
    v53 = 0LL;
  }
  if ( !v6 )
  {
    v10 = -2147467259;
    goto LABEL_91;
  }
  v10 = -2147024882;
  v11 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v49 = v11;
  v12 = v11;
  if ( v11 )
  {
    *(_DWORD *)v11 = v5;
    v11[1] = v6;
    v11[4] = 0LL;
    v11[2] = (struct CIDLNode *)((char *)v6 + 40);
    v11[3] = 0LL;
  }
  else
  {
    v12 = 0LL;
    v49 = 0LL;
  }
  if ( !v12 )
    goto LABEL_16;
  if ( (*(_BYTE *)v12 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v12 + 4), v12[1]) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v12, v45);
LABEL_91:
    v12 = 0LL;
    v49 = 0LL;
    goto LABEL_16;
  }
  v10 = 0;
LABEL_16:
  if ( v10 < 0 )
    goto LABEL_38;
  v13 = v12 + 1;
  while ( *v13 )
  {
    v14 = *(_DWORD *)v12;
    if ( (*(_DWORD *)v12 & 0xF) == 0 && (v14 & 0x10000001) != 0x10000001 )
      break;
    if ( (v14 & 0x10000001) == 0x10000001 )
    {
      v18 = *(void **)(*v13 + 48LL);
      *(_DWORD *)v12 &= 0xEFFFFFFE;
LABEL_28:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 8LL))(v18);
      DPA_InsertPtr(v50, 0x7FFFFFFF, v18);
    }
    else
    {
      v15 = v12[3];
      if ( v15 || (v15 = v12[2]) != 0LL )
        v12[3] = *(struct CIDLNode **)v15;
      if ( v12[3] )
      {
        v16 = v12[3];
        if ( v16 )
          v17 = (__int64)v16 + 8;
        else
          v17 = 0LL;
        if ( (*(_DWORD *)v12 & *(_DWORD *)v17) != 0 )
        {
          v18 = *(void **)(v17 + 8);
          goto LABEL_28;
        }
      }
      else
      {
        v24 = *(_DWORD *)v12;
        if ( (*(_DWORD *)v12 & 7) != 0 )
        {
          v25 = *(_QWORD *)(*v13 + 24LL);
          *v13 = v25;
          if ( v25 )
          {
            v12[3] = 0LL;
            v12[2] = (struct CIDLNode *)(v25 + 40);
            if ( (v24 & 1) != 0 )
            {
              v26 = v24 & 0xFFFFFFFE;
              goto LABEL_47;
            }
            if ( (v24 & 3) != 0 )
            {
              v26 = v24 & 0xFFFFFFFC;
LABEL_47:
              *(_DWORD *)v12 = v26;
            }
          }
          else
          {
            v46 = v24 & 0xFFFFFFF8;
            *(_DWORD *)v12 = v46;
            if ( (v46 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v12 + 4), v12 + 1) )
            {
LABEL_97:
              v12[2] = (struct CIDLNode *)(*v13 + 40LL);
              v12[3] = 0LL;
            }
          }
        }
        else if ( (v24 & 8) != 0 )
        {
          if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v12 + 4), v12 + 1) )
            goto LABEL_97;
          *(_DWORD *)v12 &= ~8u;
        }
      }
    }
  }
  v19 = 0;
  v47 = 0;
  if ( *(int *)v50 <= 0 )
    goto LABEL_35;
  v20 = 0LL;
  while ( 2 )
  {
    v21 = *(LegacyInterruptSource **)(v20 + *((_QWORD *)v4 + 1));
    (*(void (__fastcall **)(LegacyInterruptSource *, unsigned int *))(*(_QWORD *)v21 + 72LL))(v21, &v56);
    if ( !--v56 )
    {
      v27 = (CIDLNode *)*((_QWORD *)v2 + 6);
      if ( *(_WORD *)v3 )
      {
        v52 = 0LL;
        v28 = CIDLNode::_GetKid(v27);
        if ( !v28
          || (++*(_DWORD *)(v28 + 8),
              (int)CIDLNode::GetNode(
                     (CIDLNode *)(v28 + 8),
                     0,
                     (struct _ITEMIDLIST_ABSOLUTE *)((char *)v3 + *(unsigned __int16 *)v3),
                     &v52,
                     0LL) < 0) )
        {
          v29 = -2147418113;
LABEL_53:
          if ( v29 >= 0 )
          {
            v30 = (_QWORD *)((char *)v2 + 64);
            v31 = 0LL;
            v51[0] = v30;
            while ( 1 )
            {
              if ( v31 )
              {
                v31 = (_QWORD *)*v31;
              }
              else
              {
                if ( !v30 )
                  goto LABEL_79;
                v31 = (_QWORD *)*v30;
              }
              v51[1] = v31;
              if ( !v31 )
                goto LABEL_79;
              v32 = (LegacyInterruptSource *)v31[1];
              if ( v32 )
              {
                if ( v32 == v21 )
                  break;
                v33 = *(HRESULT (__fastcall ***)(LegacyInterruptSource *, const struct _GUID *, void **))v32;
                v52 = 0LL;
                v54 = 0LL;
                v34 = *v33;
                v35 = v34 == LegacyInterruptSource::QueryInterface
                    ? LegacyInterruptSource::QueryInterface(
                        v32,
                        &GUID_00000000_0000_0000_c000_000000000046,
                        (void **)&v52)
                    : v34(v32, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v52);
                if ( v35 >= 0 )
                {
                  v36 = **(HRESULT (__fastcall ***)(LegacyInterruptSource *, const struct _GUID *, void **))v21;
                  if ( v36 == LegacyInterruptSource::QueryInterface )
                    Interface = LegacyInterruptSource::QueryInterface(
                                  v21,
                                  &GUID_00000000_0000_0000_c000_000000000046,
                                  (void **)&v54);
                  else
                    Interface = v36(v21, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v54);
                  v38 = Interface;
                  if ( Interface >= 0 )
                  {
                    v39 = *(void (**)(void))(*(_QWORD *)v54 + 16LL);
                    if ( (char *)v39 == (char *)LegacyInterruptSource::Release )
                      LegacyInterruptSource::Release(v54);
                    else
                      v39();
                  }
                  v40 = *(void (**)(void))(*(_QWORD *)v52 + 16LL);
                  if ( (char *)v40 == (char *)LegacyInterruptSource::Release )
                    LegacyInterruptSource::Release(v52);
                  else
                    v40();
                  if ( v38 >= 0 && v52 == v54 )
                    break;
                }
              }
            }
            v41 = *(__int64 (__fastcall **)(LegacyInterruptSource *))(*(_QWORD *)v32 + 16LL);
            if ( v41 == LegacyInterruptSource::Release )
              LegacyInterruptSource::Release(v32);
            else
              v41(v32);
            v42 = (void *)CLinkedWalk<IChangeNotifySource *>::Remove(v51);
            if ( v42 )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v42);
            }
LABEL_79:
            v2 = this;
            v19 = v47;
          }
          goto LABEL_33;
        }
        v27 = v52;
      }
      else
      {
        v52 = (CIDLNode *)*((_QWORD *)v2 + 6);
      }
      v29 = CIDLNode::_RemoveData(v27, (__int64)v21);
      goto LABEL_53;
    }
LABEL_33:
    (*(void (__fastcall **)(LegacyInterruptSource *, _QWORD))(*(_QWORD *)v21 + 80LL))(v21, v56);
    v4 = v50;
    ++v19;
    v20 += 8LL;
    v47 = v19;
    if ( v19 < *(_DWORD *)v50 )
      continue;
    break;
  }
  v12 = v49;
LABEL_35:
  v22 = v12[4];
  if ( v22 )
  {
    g_pfn_DPA_DestroyCallback(v22, CQueueItem::AppliesTo, 0LL);
    v12[4] = 0LL;
    DPA_Destroy(0LL);
    v12[4] = 0LL;
  }
  v23 = GetProcessHeap();
  HeapFree(v23, 0, v12);
LABEL_38:
  g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
LABEL_39:
  CoTaskMemFree(v3);
}
