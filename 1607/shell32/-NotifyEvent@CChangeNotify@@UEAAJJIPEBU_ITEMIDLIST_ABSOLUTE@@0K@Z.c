/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E2060 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800E2E88 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180078288 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180078344 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800E1BEC (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     _IconEvent @ 0x1800E1FD0 (_IconEvent.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x1800E3C1C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E3C60 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x1800E45E0 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x1800E48C8 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800E69A8 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E6A38 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800E755C (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800E763C (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800EAED0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800EB190 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18025C51C (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802EAF7C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802EBA80 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x1802EBB50 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::NotifyEvent(
        CChangeNotify *this,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const ITEMIDLIST *pidl,
        int a6)
{
  CChangeNotify *v6; // rsi
  int v7; // edi
  int v8; // r13d
  const struct _ITEMIDLIST_ABSOLUTE *v9; // r14
  int *v11; // rax
  int v12; // r9d
  int *v13; // r12
  int v14; // eax
  SIZE_T v15; // rsi
  void *v16; // rbx
  size_t v17; // rdi
  struct CIDLNode *v18; // rdi
  int v19; // esi
  int v20; // eax
  const struct _ITEMIDLIST_RELATIVE *v21; // rbx
  __int64 Kid; // rax
  struct CIDLNode **v23; // rax
  struct _DPA **v24; // rbx
  int v25; // eax
  struct _DPA *v26; // rax
  struct _DPA *v27; // rdi
  __int64 v28; // rdi
  int v29; // esi
  _BOOL8 (__fastcall *v30)(CRegisteredClient *, int); // rax
  bool v31; // zf
  int v32; // ecx
  __int64 v33; // rax
  struct _DPA *v34; // rcx
  HANDLE v35; // rax
  int v37; // esi
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // r14
  int *v39; // rax
  int v40; // ecx
  _BOOL8 (__fastcall *v41)(CRegisteredClient *); // rax
  int v42; // esi
  int *v43; // rax
  int v44; // ecx
  int *v45; // rax
  int v46; // edx
  int v47; // edx
  __int64 v48; // r8
  __int64 v49; // r9
  int inserted; // esi
  __int64 v51; // rcx
  int *v52; // rax
  int v53; // r9d
  int v54; // eax
  unsigned int v55; // ecx
  int v56; // eax
  HANDLE ProcessHeap; // rax
  _WORD *v58; // rax
  HDSA v59; // rax
  _DWORD *v60; // rax
  struct _DPA *v62; // rax
  struct _DPA *v63; // rax
  HANDLE v64; // rax
  CIDLNode *v65; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v66; // r8
  CIDLMatchMany *v67; // rbx
  int v70; // [rsp+50h] [rbp-71h] BYREF
  int v71; // [rsp+54h] [rbp-6Dh]
  CIDLMatchMany *v72; // [rsp+68h] [rbp-59h] BYREF
  __int64 v73; // [rsp+70h] [rbp-51h] BYREF
  struct CIDLNode *v74; // [rsp+78h] [rbp-49h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp-41h] BYREF
  void *ppv; // [rsp+88h] [rbp-39h] BYREF
  _DWORD pitem[2]; // [rsp+90h] [rbp-31h] BYREF
  LPITEMIDLIST v78; // [rsp+98h] [rbp-29h]
  LPITEMIDLIST v79; // [rsp+A0h] [rbp-21h]
  unsigned int v80; // [rsp+A8h] [rbp-19h]
  int v81; // [rsp+B0h] [rbp-11h] BYREF

  v31 = *((_DWORD *)this + 32) == 0;
  v6 = this;
  v7 = a3;
  v8 = a2;
  v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  v71 = a2;
  if ( !v31 )
  {
    memset_0(pitem, 0, 0x20uLL);
    pitem[0] = v8;
    pitem[1] = v7;
    v80 = a6;
    if ( a4 )
      v78 = ILClone((LPCITEMIDLIST)a4);
    if ( pidl )
      v79 = ILClone(pidl);
    if ( (*((_QWORD *)v6 + 20) || (v59 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v6 + 20) = v59) != 0LL))
      && DSA_InsertItem(*((HDSA *)v6 + 20), 0x7FFFFFFF, pitem) != -1 )
    {
      v60 = (_DWORD *)*((_QWORD *)v6 + 20);
      if ( v60 && *v60 == 1 )
        PostMessageW(*((HWND *)v6 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (v7 & 0x8000) != 0 )
    goto LABEL_65;
  if ( !v8 )
    goto LABEL_70;
  if ( (v8 & 0x600) != 0 )
    IsILShared(a4, a2);
  v11 = (int *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v13 = v11;
  if ( v11 )
  {
    *v11 = v8;
    v14 = 0;
    *((_QWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 2) = 0LL;
    v13[6] = a6;
    v13[7] = v7;
    v13[8] = 1;
    if ( a4 )
    {
      v15 = (unsigned int)ILGetSizeAndDepth(a4, 0LL);
      v16 = CoTaskMemAlloc(v15);
      if ( v16 )
      {
        v17 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v17 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
        }
        memset_0(v16, 0, v17);
        memcpy_0(v16, a4, v15);
      }
      *((_QWORD *)v13 + 1) = v16;
      if ( !v16 )
      {
LABEL_143:
        CNotifyEvent::Release((CNotifyEvent *)v13);
        v6 = this;
        v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
        goto LABEL_61;
      }
      v6 = this;
      v14 = 0;
    }
    if ( pidl )
      v14 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, (struct _ITEMIDLIST_RELATIVE **)v13 + 2);
    if ( v14 >= 0 )
    {
      if ( (v8 & 0xC0581E0) != 0 )
      {
        CChangeNotify::_AddGlobalEvent(v6, (struct CNotifyEvent *)v13);
LABEL_59:
        if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
        {
          CoTaskMemFree(*((LPVOID *)v13 + 1));
          CoTaskMemFree(*((LPVOID *)v13 + 2));
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v13);
        }
        goto LABEL_61;
      }
      v18 = (struct CIDLNode *)*((_QWORD *)v6 + 5);
      if ( !v18 )
      {
LABEL_57:
        if ( v9 )
          CChangeNotify::_MatchAndNotify(v6, v9, (struct CNotifyEvent *)v13, v12);
        goto LABEL_59;
      }
      v19 = 7;
      v20 = 15;
      if ( (v13[7] & 0x10000) != 0 )
        v19 = 15;
      v21 = a4;
      if ( a4 && *(_WORD *)a4 )
      {
        v74 = 0LL;
        Kid = CIDLNode::_GetKid(v18, a4);
        if ( Kid )
        {
          ++*(_DWORD *)(Kid + 8);
          v21 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4);
          if ( (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v21, &v74, (enum IDLDATAF *)&v81) >= 0 )
          {
            v20 = v81;
            v18 = v74;
LABEL_26:
            if ( (v20 & v19) != 0 )
            {
              v19 &= v20 | 0x10000008;
            }
            else
            {
              v18 = 0LL;
              v74 = 0LL;
            }
            if ( v18 )
            {
              v23 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
              v24 = v23;
              if ( v23 )
              {
                *(_DWORD *)v23 = v19;
                v23[1] = v18;
                v23[2] = 0LL;
                v23[3] = 0LL;
                v23[4] = 0LL;
                v23[2] = (struct CIDLNode *)((char *)v18 + 40);
                v23[3] = 0LL;
                if ( (*(_BYTE *)v23 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v23 + 4, v23[1]) < 0 )
                {
                  CIDLMatchMany::`scalar deleting destructor'(v24);
                }
                else
                {
                  while ( v24[1] )
                  {
                    while ( 1 )
                    {
                      v25 = *(_DWORD *)v24;
                      if ( (*(_DWORD *)v24 & 0xF) == 0 && (v25 & 0x10000001) != 0x10000001 )
                        goto LABEL_53;
                      if ( (v25 & 0x10000001) == 0x10000001 )
                        break;
                      v26 = v24[3];
                      if ( v26 || (v26 = v24[2]) != 0LL )
                        v24[3] = *(struct _DPA **)v26;
                      if ( v24[3] )
                      {
                        v27 = v24[3];
                        if ( v27 )
                          v27 = (struct _DPA *)((char *)v27 + 8);
                        if ( (*(_DWORD *)v24 & *(_DWORD *)v27) != 0 )
                        {
                          v28 = *((_QWORD *)v27 + 1);
                          goto LABEL_41;
                        }
                      }
                      else
                      {
                        v32 = *(_DWORD *)v24;
                        if ( (*(_DWORD *)v24 & 7) != 0 )
                        {
                          v33 = *((_QWORD *)v24[1] + 3);
                          v24[1] = (struct _DPA *)v33;
                          if ( v33 )
                          {
                            v24[3] = 0LL;
                            v24[2] = (struct _DPA *)(v33 + 40);
                            if ( (v32 & 1) != 0 )
                            {
                              *(_DWORD *)v24 = v32 & 0xFFFFFFFE;
                            }
                            else if ( (v32 & 3) != 0 )
                            {
                              *(_DWORD *)v24 = v32 & 0xFFFFFFFC;
                            }
                          }
                          else
                          {
                            v55 = v32 & 0xFFFFFFF8;
                            *(_DWORD *)v24 = v55;
                            if ( (v55 & 8) != 0
                              && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v24 + 4), v24 + 1) )
                            {
                              v62 = v24[1];
                              v24[3] = 0LL;
                              v24[2] = (struct _DPA *)((char *)v62 + 40);
                            }
                          }
                        }
                        else if ( (v32 & 8) != 0 )
                        {
                          if ( (unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v24 + 4), v24 + 1) )
                          {
                            *(_DWORD *)v24 &= ~8u;
                          }
                          else
                          {
                            v63 = v24[1];
                            v24[3] = 0LL;
                            v24[2] = (struct _DPA *)((char *)v63 + 40);
                          }
                        }
                      }
                      if ( !v24[1] )
                        goto LABEL_53;
                    }
                    v28 = *((_QWORD *)v24[1] + 6);
                    *(_DWORD *)v24 &= 0xEFFFFFFE;
LABEL_41:
                    v29 = *v13;
                    v30 = *(_BOOL8 (__fastcall **)(CRegisteredClient *, int))(*(_QWORD *)v28 + 24LL);
                    if ( v30 != CRegisteredClient::v_WantsEvent )
                    {
                      if ( (char *)v30 == (char *)CAnyAlias::v_WantsEvent )
                        v37 = v29 & 0x23FFF;
                      else
                        v37 = v30((CRegisteredClient *)v28, v29);
                      v31 = v37 == 0;
LABEL_78:
                      if ( v31 )
                        continue;
                      InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)v13;
                      _InterlockedIncrement(v13 + 8);
                      if ( (*v13 & 0x2381F) != 0 && (*v13 & 0xC0581E0) == 0 )
                      {
                        v39 = *(int **)(v28 + 56);
                        if ( v39 )
                          v40 = *v39;
                        else
                          v40 = 0;
                        if ( v40 >= *(_DWORD *)(v28 + 72) )
                          goto LABEL_107;
                        v41 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v28 + 48LL);
                        if ( v41 == CRegisteredClient::v_IsOutgoingQueueFull )
                        {
                          if ( *(_DWORD *)(v28 + 100) <= 0xAu )
                            goto LABEL_85;
LABEL_107:
                          v42 = 1;
                          CNotifyEvent::Release((CNotifyEvent *)v13);
                          v52 = *(int **)(v28 + 56);
                          v53 = v13[6];
                          if ( v52 )
                          {
                            v54 = *v52;
                            if ( v54 )
                              v53 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 56) + 8LL) + 8LL * (v54 - 1))
                                              + 24LL);
                          }
                          InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                                4096,
                                                *(const struct _ITEMIDLIST_ABSOLUTE **)(v28 + 8),
                                                0LL,
                                                v53,
                                                0);
LABEL_86:
                          if ( !InstanceWithEvent )
                            continue;
                          if ( !*(_DWORD *)(v28 + 32) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
                            CChangeNotify::SuspendResume(
                              *(_QWORD *)(v28 + 48),
                              5u,
                              *(const struct _ITEMIDLIST_RELATIVE **)(v28 + 8),
                              1);
                          if ( (unsigned int)CCollapsingClient::_IsDupe(
                                               (CCollapsingClient *)v28,
                                               InstanceWithEvent,
                                               &v70) )
                          {
                            if ( v70 != -1 )
                            {
                              CCollapsingClient::_RemoveEvent((HDPA *)v28, v70);
                              goto LABEL_91;
                            }
                          }
                          else
                          {
LABEL_91:
                            if ( v42
                              || ((v43 = *(int **)(v28 + 56)) == 0LL ? (v44 = 0) : (v44 = *v43),
                                  v44 < 2 * *(_DWORD *)(v28 + 72) - 1) )
                            {
                              v45 = *(int **)(v28 + 56);
                              if ( v45 )
                                v46 = *v45;
                              else
                                v46 = 0;
                              v47 = v46 - 1;
                              if ( v47 >= 0 )
                              {
                                v48 = v47;
                                v49 = *((_QWORD *)v45 + 1) + 8LL * v47;
                                do
                                {
                                  if ( *(_DWORD *)(*(_QWORD *)v49 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
                                    break;
                                  --v47;
                                  v49 -= 8LL;
                                  --v48;
                                }
                                while ( v48 >= 0 );
                              }
                              inserted = DPA_InsertPtr(*(HDPA *)(v28 + 56), v47 + 1, InstanceWithEvent);
                              if ( inserted != -1 )
                              {
                                _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
                                v51 = *(_QWORD *)(v28 + 48);
                                *(_DWORD *)(v51 + 96) = 1;
                                SetTimer(*(HWND *)(v51 + 24), 1uLL, 0x1F4u, 0LL);
                                if ( *(_DWORD *)(v28 + 32) )
                                {
                                  v56 = *(_DWORD *)(v28 + 64);
                                  if ( inserted <= v56 )
                                    *(_DWORD *)(v28 + 64) = v56 + 1;
                                }
                                else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0
                                       && ILIsEqual(*(LPCITEMIDLIST *)(v28 + 8), (LPCITEMIDLIST)InstanceWithEvent[1]) )
                                {
                                  *(_DWORD *)(v28 + 32) = 1;
                                  *(_DWORD *)(v28 + 64) = inserted;
                                }
                              }
                            }
                            ++*(_DWORD *)(v28 + 68);
                          }
                          if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
                          {
                            CoTaskMemFree(InstanceWithEvent[1]);
                            CoTaskMemFree(InstanceWithEvent[2]);
                            v64 = GetProcessHeap();
                            HeapFree(v64, 0, InstanceWithEvent);
                          }
                          continue;
                        }
                        if ( v41((CRegisteredClient *)v28) )
                          goto LABEL_107;
                      }
LABEL_85:
                      v42 = 0;
                      goto LABEL_86;
                    }
                    if ( !*(_DWORD *)(v28 + 40) && IsWindow(*(HWND *)(v28 + 24)) && (v29 & *(_DWORD *)(v28 + 16)) != 0 )
                    {
                      if ( v29 < 0 )
                        v31 = (*(_BYTE *)(v28 + 92) & 1) == 0;
                      else
                        v31 = (*(_BYTE *)(v28 + 92) & 2) == 0;
                      goto LABEL_78;
                    }
                  }
LABEL_53:
                  v34 = v24[4];
                  v8 = v71;
                  if ( v34 )
                  {
                    g_pfn_DPA_DestroyCallback(v34, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                    v24[4] = 0LL;
                    DPA_Destroy(0LL);
                    v24[4] = 0LL;
                  }
                  v35 = GetProcessHeap();
                  HeapFree(v35, 0, v24);
                  v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
                }
              }
            }
            v6 = this;
            goto LABEL_57;
          }
        }
        v74 = v18;
        v58 = (_WORD *)((char *)v21 + *(unsigned __int16 *)v21);
        if ( v58 && *v58 )
          v20 = 4;
        else
          v20 = 6;
      }
      else
      {
        v74 = v18;
      }
      v81 = v20;
      goto LABEL_26;
    }
    goto LABEL_143;
  }
LABEL_61:
  if ( (v8 & 0x2381F) != 0 && (v8 & 0x80001000) == 0 )
  {
    CChangeNotify::_ResetRelatedInterrupts(v6, a4);
    if ( v9 )
      CChangeNotify::_ResetRelatedInterrupts(v6, v9);
  }
  v7 = a3;
LABEL_65:
  if ( v8 )
  {
    if ( (v7 & 0x4000) == 0 )
      IconEvent(v8, (__int64)a4, (const ITEMIDLIST *)v9);
    if ( v8 == 0x4000000 && a4 && *(_DWORD *)((char *)a4 + 2) == 12 )
      CChangeNotify::UpdateSpecialAlias(v6, *(_DWORD *)((char *)a4 + 6));
    if ( (v8 & 0x3000) != 0
      && *((_QWORD *)v6 + 5)
      && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      CChangeNotify::_RefreshAliasesForLocation(v6, (struct IShellItem *)ppv, 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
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
    v65 = (CIDLNode *)*((_QWORD *)v6 + 6);
    if ( v65 )
    {
      if ( (int)CIDLTree::MatchMany(v65, 8, 0LL, &v72) >= 0 )
      {
        v67 = v72;
        while ( !(unsigned int)CIDLMatchMany::Next(v67, &v73, v66) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v73 + 56LL))(v73, 4LL);
        if ( v67 )
          CIDLMatchMany::`scalar deleting destructor'((struct _DPA **)v67);
      }
    }
  }
  return 0LL;
}
