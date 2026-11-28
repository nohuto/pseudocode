/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180043918 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18000C6EC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800138F4 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18002C68C (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180034010 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _IconEvent @ 0x180034120 (_IconEvent.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x180034B48 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180034C00 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x180035010 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180038610 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18003882C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800388B4 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800396C4 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800397A0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D6C0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D960 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x180043CA0 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180085718 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x180196858 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019689C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18023D90C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18023DD6C (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x18023DE30 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::NotifyEvent(
        CChangeNotify *this,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl,
        unsigned int a6)
{
  CChangeNotify *v6; // rsi
  int v7; // edi
  int v9; // r13d
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r14
  _QWORD *v11; // rax
  int v12; // r9d
  _QWORD *v13; // r15
  const struct _ITEMIDLIST_ABSOLUTE *v14; // rdx
  unsigned int v15; // r8d
  unsigned __int16 v16; // cx
  size_t v17; // rdi
  void *v18; // rbx
  size_t v19; // rsi
  int v20; // eax
  struct CIDLNode *v21; // rdi
  int v22; // esi
  int v23; // eax
  const struct _ITEMIDLIST_RELATIVE *v24; // rbx
  __int64 Kid; // rax
  struct CIDLNode **v26; // rax
  struct CIDLNode **v27; // rbx
  int v28; // ecx
  struct CIDLNode *v29; // rax
  struct CIDLNode *v30; // rdi
  __int64 v31; // rdi
  int v32; // esi
  __int64 (__fastcall *v33)(CRegisteredClient *, int); // rax
  bool v34; // zf
  __int64 v35; // rax
  struct _DPA *v36; // rcx
  HANDLE ProcessHeap; // rax
  int v39; // eax
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // rsi
  int *v41; // rax
  int v42; // ecx
  _BOOL8 (__fastcall *v43)(CRegisteredClient *); // rax
  BOOL IsOutgoingQueueFull; // eax
  int v45; // r14d
  int *v46; // rax
  int v47; // ecx
  int *v48; // rax
  int v49; // ecx
  int v50; // edx
  __int64 v51; // r10
  __int64 v52; // r8
  int inserted; // r14d
  __int64 v54; // rcx
  unsigned int v55; // ecx
  _WORD *v56; // rax
  int *v57; // rax
  int v58; // r9d
  int v59; // eax
  HDSA v60; // rax
  _DWORD *v61; // rax
  unsigned int v62; // edx
  struct CIDLNode *v64; // rax
  struct CIDLNode *v65; // rax
  int v66; // eax
  struct CIDLNode *v67; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v68; // r8
  CIDLMatchMany *v69; // rbx
  unsigned int v70; // edx
  int v73; // [rsp+50h] [rbp-71h] BYREF
  int v74; // [rsp+54h] [rbp-6Dh]
  CIDLMatchMany *v75; // [rsp+68h] [rbp-59h] BYREF
  __int64 v76; // [rsp+70h] [rbp-51h] BYREF
  struct CIDLNode *v77; // [rsp+78h] [rbp-49h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp-41h] BYREF
  void *ppv; // [rsp+88h] [rbp-39h] BYREF
  _DWORD pitem[2]; // [rsp+90h] [rbp-31h] BYREF
  LPITEMIDLIST v81; // [rsp+98h] [rbp-29h]
  LPITEMIDLIST v82; // [rsp+A0h] [rbp-21h]
  unsigned int v83; // [rsp+A8h] [rbp-19h]
  int v84; // [rsp+B0h] [rbp-11h] BYREF

  v34 = *((_DWORD *)this + 32) == 0;
  v6 = this;
  v7 = a3;
  v9 = a2;
  v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  v74 = a2;
  if ( !v34 )
  {
    memset_0(pitem, 0, 0x20uLL);
    pitem[0] = v9;
    pitem[1] = v7;
    v83 = a6;
    if ( a4 )
      v81 = ILClone((LPCITEMIDLIST)a4);
    if ( pidl )
      v82 = ILClone(pidl);
    if ( (*((_QWORD *)v6 + 20) || (v60 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v6 + 20) = v60) != 0LL))
      && DSA_InsertItem(*((HDSA *)v6 + 20), 0x7FFFFFFF, pitem) != -1 )
    {
      v61 = (_DWORD *)*((_QWORD *)v6 + 20);
      if ( v61 && *v61 == 1 )
        PostMessageW(*((HWND *)v6 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (v7 & 0x8000) != 0 )
    goto LABEL_65;
  if ( v9 )
  {
    if ( (v9 & 0x600) != 0 )
      IsILShared(a4, a2);
    v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v13 = v11;
    if ( !v11 )
      goto LABEL_62;
    *(_DWORD *)v11 = v9;
    v11[1] = 0LL;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = a6;
    *((_DWORD *)v11 + 7) = v7;
    *((_DWORD *)v11 + 8) = 1;
    if ( a4 )
    {
      v14 = a4;
      v15 = 2;
      do
      {
        v16 = *(_WORD *)v14;
        if ( !*(_WORD *)v14 )
          break;
        v15 += v16;
        v14 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v14 + v16);
      }
      while ( v14 );
      v17 = v15;
      v18 = CoTaskMemAlloc(v15);
      if ( v18 )
      {
        v19 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v19 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v18);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v18, 0, v19);
        memcpy_0(v18, a4, v17);
        v6 = this;
      }
      v13[1] = v18;
      if ( !v18 )
        goto LABEL_147;
    }
    v20 = 0;
    if ( pidl )
      v20 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, (struct _ITEMIDLIST_RELATIVE **)v13 + 2);
    if ( v20 < 0 )
    {
LABEL_147:
      CNotifyEvent::Release((CNotifyEvent *)v13);
      v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
      goto LABEL_61;
    }
    if ( (v9 & 0xC0581E0) != 0 )
    {
      CChangeNotify::_AddGlobalEvent(v6, (struct CNotifyEvent *)v13);
      goto LABEL_59;
    }
    v21 = (struct CIDLNode *)*((_QWORD *)v6 + 5);
    if ( !v21 )
      goto LABEL_57;
    v22 = 7;
    v23 = 15;
    if ( (*((_DWORD *)v13 + 7) & 0x10000) != 0 )
      v22 = 15;
    v24 = a4;
    if ( a4 && *(_WORD *)a4 )
    {
      v77 = 0LL;
      Kid = CIDLNode::_GetKid(v21, a4);
      if ( Kid )
      {
        ++*(_DWORD *)(Kid + 8);
        v24 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v24, &v77, (enum IDLDATAF *)&v84) >= 0 )
        {
          v23 = v84;
          v21 = v77;
LABEL_28:
          if ( (v23 & v22) != 0 )
          {
            v22 &= v23 | 0x10000008;
          }
          else
          {
            v21 = 0LL;
            v77 = 0LL;
          }
          if ( !v21 )
            goto LABEL_56;
          v26 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          v27 = v26;
          if ( !v26 )
            goto LABEL_56;
          *(_DWORD *)v26 = v22;
          v26[1] = v21;
          v26[2] = 0LL;
          v26[3] = 0LL;
          v26[4] = 0LL;
          v26[2] = (struct CIDLNode *)((char *)v21 + 40);
          v26[3] = 0LL;
          if ( (*(_BYTE *)v26 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v26 + 4, v26[1]) < 0 )
          {
            CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v27, v62);
            goto LABEL_56;
          }
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !v27[1] )
              {
LABEL_53:
                v36 = v27[4];
                v9 = v74;
                if ( v36 )
                {
                  g_pfn_DPA_DestroyCallback(v36, CQueueItem::AppliesTo, 0LL);
                  v27[4] = 0LL;
                  DPA_Destroy(0LL);
                  v27[4] = 0LL;
                }
                ProcessHeap = GetProcessHeap();
                HeapFree(ProcessHeap, 0, v27);
                v10 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
LABEL_56:
                v6 = this;
LABEL_57:
                if ( v10 )
                  CChangeNotify::_MatchAndNotify(v6, v10, (struct CNotifyEvent *)v13, v12);
LABEL_59:
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 8, 0xFFFFFFFF) == 1 )
                {
                  CoTaskMemFree((LPVOID)v13[1]);
                  CoTaskMemFree((LPVOID)v13[2]);
                  CZeroInitNew::operator delete(v13);
                }
LABEL_61:
                v7 = a3;
LABEL_62:
                if ( (v9 & 0x2381F) != 0 && (v9 & 0x80001000) == 0 )
                {
                  CChangeNotify::_ResetRelatedInterrupts(v6, a4);
                  if ( v10 )
                    CChangeNotify::_ResetRelatedInterrupts(v6, v10);
                }
LABEL_65:
                if ( v9 )
                {
                  if ( (v7 & 0x4000) == 0 )
                    IconEvent(v9, (__int64)a4, (const ITEMIDLIST *)v10);
                  if ( v9 == 0x4000000 && a4 && *(_DWORD *)((char *)a4 + 2) == 12 )
                    CChangeNotify::UpdateSpecialAlias(v6, *(_DWORD *)((char *)a4 + 6));
                  if ( (v9 & 0x3000) != 0
                    && *((_QWORD *)v6 + 5)
                    && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                  {
                    CChangeNotify::_RefreshAliasesForLocation(v6, (struct IShellItem *)ppv, 0);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                  }
                }
                goto LABEL_70;
              }
              while ( 1 )
              {
                v28 = *(_DWORD *)v27;
                if ( (*(_DWORD *)v27 & 0xF) == 0 && (v28 & 0x10000001) != 0x10000001 )
                  goto LABEL_53;
                if ( (v28 & 0x10000001) == 0x10000001 )
                  break;
                v29 = v27[3];
                if ( v29 || (v29 = v27[2]) != 0LL )
                  v27[3] = *(struct CIDLNode **)v29;
                if ( v27[3] )
                {
                  v30 = v27[3];
                  if ( (v28 & *((_DWORD *)v30 + 2)) != 0 )
                  {
                    v31 = *((_QWORD *)v30 + 2);
                    goto LABEL_41;
                  }
                }
                else if ( (v28 & 7) != 0 )
                {
                  v35 = *((_QWORD *)v27[1] + 3);
                  v27[1] = (struct CIDLNode *)v35;
                  if ( v35 )
                  {
                    v27[3] = 0LL;
                    v27[2] = (struct CIDLNode *)(v35 + 40);
                    if ( (v28 & 1) != 0 )
                    {
                      *(_DWORD *)v27 = v28 & 0xFFFFFFFE;
                    }
                    else if ( (v28 & 3) != 0 )
                    {
                      *(_DWORD *)v27 = v28 & 0xFFFFFFFC;
                    }
                  }
                  else
                  {
                    v55 = v28 & 0xFFFFFFF8;
                    *(_DWORD *)v27 = v55;
                    if ( (v55 & 8) != 0
                      && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
                    {
                      v64 = v27[1];
                      v27[3] = 0LL;
                      v27[2] = (struct CIDLNode *)((char *)v64 + 40);
                    }
                  }
                }
                else if ( (v28 & 8) != 0 )
                {
                  if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
                  {
                    *(_DWORD *)v27 &= ~8u;
                  }
                  else
                  {
                    v65 = v27[1];
                    v27[3] = 0LL;
                    v27[2] = (struct CIDLNode *)((char *)v65 + 40);
                  }
                }
                if ( !v27[1] )
                  goto LABEL_53;
              }
              v31 = *((_QWORD *)v27[1] + 6);
              *(_DWORD *)v27 = v28 & 0xEFFFFFFE;
LABEL_41:
              v32 = *(_DWORD *)v13;
              v33 = *(__int64 (__fastcall **)(CRegisteredClient *, int))(*(_QWORD *)v31 + 24LL);
              if ( v33 == CRegisteredClient::v_WantsEvent )
                break;
              if ( v33 == CAnyAlias::v_WantsEvent )
                v39 = CAnyAlias::v_WantsEvent((CAnyAlias *)v31, v32);
              else
                v39 = v33((CRegisteredClient *)v31, v32);
              v34 = v39 == 0;
LABEL_78:
              if ( !v34 )
              {
                InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)v13;
                _InterlockedIncrement((volatile signed __int32 *)v13 + 8);
                if ( (*(_DWORD *)v13 & 0x2381F) != 0
                  && (*(_DWORD *)v13 & 0xC0581E0) == 0
                  && ((v41 = *(int **)(v31 + 56)) == 0LL ? (v42 = 0) : (v42 = *v41),
                      v42 >= *(_DWORD *)(v31 + 72)
                   || ((v43 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v31 + 48LL),
                        v43 == CRegisteredClient::v_IsOutgoingQueueFull)
                     ? (IsOutgoingQueueFull = CRegisteredClient::v_IsOutgoingQueueFull((CRegisteredClient *)v31))
                     : (IsOutgoingQueueFull = v43((CRegisteredClient *)v31)),
                       IsOutgoingQueueFull)) )
                {
                  v45 = 1;
                  CNotifyEvent::Release((CNotifyEvent *)v13);
                  v57 = *(int **)(v31 + 56);
                  v58 = *((_DWORD *)v13 + 6);
                  if ( v57 )
                  {
                    v59 = *v57;
                    if ( v59 )
                      v58 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 56) + 8LL) + 8LL * (v59 - 1)) + 24LL);
                  }
                  InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                        4096,
                                        *(const struct _ITEMIDLIST_ABSOLUTE **)(v31 + 8),
                                        0LL,
                                        v58,
                                        0);
                }
                else
                {
                  v45 = 0;
                }
                if ( InstanceWithEvent )
                {
                  if ( !*(_DWORD *)(v31 + 32) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
                    CChangeNotify::SuspendResume(
                      *(_QWORD *)(v31 + 48),
                      5u,
                      *(const struct _ITEMIDLIST_RELATIVE **)(v31 + 8),
                      1);
                  if ( (unsigned int)CCollapsingClient::_IsDupe((CCollapsingClient *)v31, InstanceWithEvent, &v73) )
                  {
                    if ( v73 != -1 )
                    {
                      CCollapsingClient::_RemoveEvent((HDPA *)v31, v73);
                      goto LABEL_92;
                    }
                  }
                  else
                  {
LABEL_92:
                    if ( v45
                      || ((v46 = *(int **)(v31 + 56)) == 0LL ? (v47 = 0) : (v47 = *v46),
                          v47 < 2 * *(_DWORD *)(v31 + 72) - 1) )
                    {
                      v48 = *(int **)(v31 + 56);
                      if ( v48 )
                        v49 = *v48;
                      else
                        v49 = 0;
                      v50 = v49 - 1;
                      if ( v49 - 1 >= 0 )
                      {
                        v51 = v50;
                        v52 = *((_QWORD *)v48 + 1) + 8LL * v50;
                        do
                        {
                          if ( *(_DWORD *)(*(_QWORD *)v52 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
                            break;
                          --v50;
                          v52 -= 8LL;
                          --v51;
                        }
                        while ( v51 >= 0 );
                      }
                      inserted = DPA_InsertPtr(*(HDPA *)(v31 + 56), v50 + 1, InstanceWithEvent);
                      if ( inserted != -1 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
                        v54 = *(_QWORD *)(v31 + 48);
                        *(_DWORD *)(v54 + 96) = 1;
                        SetTimer(*(HWND *)(v54 + 24), 1uLL, 0x1F4u, 0LL);
                        if ( *(_DWORD *)(v31 + 32) )
                        {
                          v66 = *(_DWORD *)(v31 + 64);
                          if ( inserted <= v66 )
                            *(_DWORD *)(v31 + 64) = v66 + 1;
                        }
                        else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0
                               && ILIsEqual(*(LPCITEMIDLIST *)(v31 + 8), (LPCITEMIDLIST)InstanceWithEvent[1]) )
                        {
                          *(_DWORD *)(v31 + 32) = 1;
                          *(_DWORD *)(v31 + 64) = inserted;
                        }
                      }
                    }
                    ++*(_DWORD *)(v31 + 68);
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
                  {
                    CoTaskMemFree(InstanceWithEvent[1]);
                    CoTaskMemFree(InstanceWithEvent[2]);
                    CZeroInitNew::operator delete(InstanceWithEvent);
                  }
                  continue;
                }
              }
            }
            if ( !*(_DWORD *)(v31 + 40) && IsWindow(*(HWND *)(v31 + 24)) && (v32 & *(_DWORD *)(v31 + 16)) != 0 )
            {
              if ( v32 >= 0 )
                v34 = (*(_BYTE *)(v31 + 92) & 2) == 0;
              else
                v34 = (*(_BYTE *)(v31 + 92) & 1) == 0;
              goto LABEL_78;
            }
          }
        }
      }
      v77 = v21;
      v56 = (_WORD *)((char *)v24 + *(unsigned __int16 *)v24);
      if ( !v56 || !*v56 )
      {
        v23 = 6;
        v84 = 6;
        goto LABEL_28;
      }
      v23 = 4;
    }
    else
    {
      v77 = v21;
    }
    v84 = v23;
    goto LABEL_28;
  }
LABEL_70:
  if ( (v7 & 0x1000) != 0 )
  {
    if ( (v7 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush(v6, 5LL);
    else
      CChangeNotify::_FlushAll(v6, 1);
  }
  if ( (v7 & 0x20000) != 0 )
  {
    v67 = (struct CIDLNode *)*((_QWORD *)v6 + 6);
    if ( v67 )
    {
      if ( (int)CIDLTree::MatchMany(v67, 8, 0LL, &v75) >= 0 )
      {
        v69 = v75;
        while ( !(unsigned int)CIDLMatchMany::Next(v69, &v76, v68) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v76 + 56LL))(v76, 4LL);
        if ( v69 )
          CIDLMatchMany::`scalar deleting destructor'(v69, v70);
      }
    }
  }
  return 0LL;
}
