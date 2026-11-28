/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x180063D38 (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 * Callees:
 *     IconCacheHandleAssociationChanged @ 0x180015E78 (IconCacheHandleAssociationChanged.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x1800167F4 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?FlushFileHandlerExclusive@@YAX_N@Z @ 0x18001DDB0 (-FlushFileHandlerExclusive@@YAX_N@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180046430 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     ILIsEqual @ 0x180056600 (ILIsEqual.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180056BB0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ @ 0x180058200 (-v_IsOutgoingQueueFull@CRegisteredClient@@MEAAHXZ.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x180059158 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180059210 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18005B1B0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005B2D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B4F0 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18005C1D0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x18005C440 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800609F0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180060C90 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x180064040 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 *     FlushFileClass @ 0x18009B7D4 (FlushFileClass.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800A8BC8 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800C1A5C (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     PurgeSystemIcon @ 0x1800FA33C (PurgeSystemIcon.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18019AF28 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18019AF88 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18023C56C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x18023CAAC (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x18023CB70 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     SHHandleUpdateImage @ 0x18023D1F0 (SHHandleUpdateImage.c)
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
  const struct _ITEMIDLIST_ABSOLUTE *v15; // rdx
  unsigned int v16; // r8d
  unsigned __int16 v17; // cx
  size_t v18; // rdi
  void *v19; // rbx
  size_t v20; // rsi
  struct CIDLNode *v21; // rdi
  int v22; // esi
  int v23; // eax
  const struct _ITEMIDLIST_RELATIVE *v24; // rbx
  __int64 Kid; // rax
  char *v26; // rax
  struct CIDLNode **v27; // rbx
  int v28; // ecx
  struct CIDLNode *v29; // rax
  struct CIDLNode *v30; // rdi
  __int64 v31; // rdi
  int v32; // esi
  _BOOL8 (__fastcall *v33)(CRegisteredClient *, int); // rax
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
  int updated; // eax
  int v58; // eax
  RTL_SRWLOCK *v59; // rax
  RTL_SRWLOCK *v60; // rax
  HWND DesktopWindow; // rbx
  HDSA v62; // rax
  _DWORD *v63; // rax
  unsigned int v64; // edx
  struct CIDLNode *v66; // rax
  struct CIDLNode *v67; // rax
  int *v68; // rax
  int v69; // r9d
  int v70; // eax
  CIDLNode *v71; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v72; // r8
  CIDLMatchMany *v73; // rbx
  unsigned int v74; // edx
  int v77; // [rsp+50h] [rbp-71h] BYREF
  int v78; // [rsp+54h] [rbp-6Dh]
  CIDLMatchMany *v79; // [rsp+68h] [rbp-59h] BYREF
  __int64 v80; // [rsp+70h] [rbp-51h] BYREF
  struct CIDLNode *v81; // [rsp+78h] [rbp-49h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp-41h] BYREF
  void *ppv; // [rsp+88h] [rbp-39h] BYREF
  _DWORD pitem[2]; // [rsp+90h] [rbp-31h] BYREF
  LPITEMIDLIST v85; // [rsp+98h] [rbp-29h]
  LPITEMIDLIST v86; // [rsp+A0h] [rbp-21h]
  unsigned int v87; // [rsp+A8h] [rbp-19h]
  int v88; // [rsp+B0h] [rbp-11h] BYREF

  v34 = *((_DWORD *)this + 32) == 0;
  v6 = this;
  v7 = a3;
  v8 = a2;
  v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
  v78 = a2;
  if ( !v34 )
  {
    memset_0(pitem, 0, 0x20uLL);
    pitem[0] = v8;
    pitem[1] = v7;
    v87 = a6;
    if ( a4 )
      v85 = ILClone((LPCITEMIDLIST)a4);
    if ( pidl )
      v86 = ILClone(pidl);
    if ( (*((_QWORD *)v6 + 20) || (v62 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v6 + 20) = v62) != 0LL))
      && DSA_InsertItem(*((HDSA *)v6 + 20), 0x7FFFFFFF, pitem) != -1 )
    {
      v63 = (_DWORD *)*((_QWORD *)v6 + 20);
      if ( v63 && *v63 == 1 )
        PostMessageW(*((HWND *)v6 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (v7 & 0x8000) != 0 )
    goto LABEL_68;
  if ( !v8 )
    goto LABEL_74;
  if ( (v8 & 0x600) != 0 )
    IsILShared(a4, a2);
  v11 = (int *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v13 = v11;
  if ( !v11 )
    goto LABEL_65;
  *v11 = v8;
  v14 = 0;
  *((_QWORD *)v13 + 1) = 0LL;
  *((_QWORD *)v13 + 2) = 0LL;
  v13[6] = a6;
  v13[7] = v7;
  v13[8] = 1;
  if ( a4 )
  {
    v15 = a4;
    v16 = 2;
    do
    {
      v17 = *(_WORD *)v15;
      if ( !*(_WORD *)v15 )
        break;
      v16 += v17;
      v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v15 + v17);
    }
    while ( v15 );
    v18 = v16;
    v19 = CoTaskMemAlloc(v16);
    if ( v19 )
    {
      v20 = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v20 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v19);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
      }
      memset_0(v19, 0, v20);
      memcpy_0(v19, a4, v18);
      v6 = this;
    }
    *((_QWORD *)v13 + 1) = v19;
    if ( !v19 )
      goto LABEL_156;
    v14 = 0;
  }
  if ( pidl )
    v14 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, (struct _ITEMIDLIST_RELATIVE **)v13 + 2);
  if ( v14 < 0 )
  {
LABEL_156:
    CNotifyEvent::Release((CNotifyEvent *)v13);
    v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
    goto LABEL_64;
  }
  if ( (v8 & 0xC0581E0) != 0 )
  {
    CChangeNotify::_AddGlobalEvent(v6, (struct CNotifyEvent *)v13);
    goto LABEL_62;
  }
  v21 = (struct CIDLNode *)*((_QWORD *)v6 + 5);
  if ( !v21 )
    goto LABEL_60;
  v22 = 7;
  v23 = 15;
  if ( (v13[7] & 0x10000) != 0 )
    v22 = 15;
  v24 = a4;
  if ( !a4 || !*(_WORD *)a4 )
  {
    v81 = v21;
LABEL_128:
    v88 = v23;
    goto LABEL_29;
  }
  v81 = 0LL;
  Kid = CIDLNode::_GetKid(v21);
  if ( !Kid
    || (++*(_DWORD *)(Kid + 8),
        v24 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a4 + *(unsigned __int16 *)a4),
        (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v24, &v81, (enum IDLDATAF *)&v88) < 0) )
  {
    v81 = v21;
    v56 = (_WORD *)((char *)v24 + *(unsigned __int16 *)v24);
    if ( !v56 || !*v56 )
    {
      v23 = 6;
      v88 = 6;
      goto LABEL_29;
    }
    v23 = 4;
    goto LABEL_128;
  }
  v23 = v88;
  v21 = v81;
LABEL_29:
  if ( (v23 & v22) != 0 )
  {
    v22 &= v23 | 0x10000008;
  }
  else
  {
    v21 = 0LL;
    v81 = 0LL;
  }
  if ( !v21 )
    goto LABEL_59;
  v26 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v27 = (struct CIDLNode **)v26;
  if ( !v26 )
    goto LABEL_59;
  *(_DWORD *)v26 = v22;
  *((_QWORD *)v26 + 1) = v21;
  *((_QWORD *)v26 + 2) = 0LL;
  *((_QWORD *)v26 + 3) = 0LL;
  *((_QWORD *)v26 + 4) = 0LL;
  *((_QWORD *)v26 + 2) = (char *)v21 + 40;
  *((_QWORD *)v26 + 3) = 0LL;
  if ( (*v26 & 8) != 0
    && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v26 + 32), *((struct CIDLNode **)v26 + 1)) < 0 )
  {
    CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v27, v64);
    goto LABEL_59;
  }
  while ( v27[1] )
  {
    while ( 1 )
    {
      v28 = *(_DWORD *)v27;
      if ( (*(_DWORD *)v27 & 0xF) == 0 && (v28 & 0x10000001) != 0x10000001 )
        goto LABEL_56;
      if ( (v28 & 0x10000001) == 0x10000001 )
        break;
      v29 = v27[3];
      if ( v29 || (v29 = v27[2]) != 0LL )
        v27[3] = *(struct CIDLNode **)v29;
      if ( v27[3] )
      {
        v30 = v27[3];
        if ( v30 )
          v30 = (struct CIDLNode *)((char *)v30 + 8);
        if ( (v28 & *(_DWORD *)v30) != 0 )
        {
          v31 = *((_QWORD *)v30 + 1);
          goto LABEL_44;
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
          if ( (v55 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLTreeTraversor *)(v27 + 4), v27 + 1) )
          {
            v66 = v27[1];
            v27[3] = 0LL;
            v27[2] = (struct CIDLNode *)((char *)v66 + 40);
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
          v67 = v27[1];
          v27[3] = 0LL;
          v27[2] = (struct CIDLNode *)((char *)v67 + 40);
        }
      }
      if ( !v27[1] )
        goto LABEL_56;
    }
    v31 = *((_QWORD *)v27[1] + 6);
    *(_DWORD *)v27 = v28 & 0xEFFFFFFE;
LABEL_44:
    v32 = *v13;
    v33 = *(_BOOL8 (__fastcall **)(CRegisteredClient *, int))(*(_QWORD *)v31 + 24LL);
    if ( v33 == CRegisteredClient::v_WantsEvent )
    {
      if ( !*(_DWORD *)(v31 + 40) && IsWindow(*(HWND *)(v31 + 24)) && (v32 & *(_DWORD *)(v31 + 16)) != 0 )
      {
        if ( v32 >= 0 )
          v34 = (*(_BYTE *)(v31 + 92) & 2) == 0;
        else
          v34 = (*(_BYTE *)(v31 + 92) & 1) == 0;
        goto LABEL_82;
      }
    }
    else
    {
      if ( (char *)v33 == (char *)CAnyAlias::v_WantsEvent )
        v39 = CAnyAlias::v_WantsEvent((CAnyAlias *)v31, v32);
      else
        v39 = v33((CRegisteredClient *)v31, v32);
      v34 = v39 == 0;
LABEL_82:
      if ( !v34 )
      {
        InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)v13;
        _InterlockedIncrement(v13 + 8);
        if ( (*v13 & 0x2381F) != 0
          && (*v13 & 0xC0581E0) == 0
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
          v68 = *(int **)(v31 + 56);
          v69 = v13[6];
          if ( v68 )
          {
            v70 = *v68;
            if ( v70 )
              v69 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 56) + 8LL) + 8LL * (v70 - 1)) + 24LL);
          }
          InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                4096,
                                *(const struct _ITEMIDLIST_ABSOLUTE **)(v31 + 8),
                                0LL,
                                v69,
                                0);
        }
        else
        {
          v45 = 0;
        }
        if ( InstanceWithEvent )
        {
          if ( !*(_DWORD *)(v31 + 32) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
            CChangeNotify::SuspendResume(*(_QWORD *)(v31 + 48), 5u, *(const struct _ITEMIDLIST_ABSOLUTE **)(v31 + 8), 1);
          if ( (unsigned int)CCollapsingClient::_IsDupe((CCollapsingClient *)v31, InstanceWithEvent, &v77) )
          {
            if ( v77 != -1 )
            {
              CCollapsingClient::_RemoveEvent((HDPA *)v31, v77);
              goto LABEL_96;
            }
          }
          else
          {
LABEL_96:
            if ( v45
              || ((v46 = *(int **)(v31 + 56)) == 0LL ? (v47 = 0) : (v47 = *v46), v47 < 2 * *(_DWORD *)(v31 + 72) - 1) )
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
                  v58 = *(_DWORD *)(v31 + 64);
                  if ( inserted <= v58 )
                    *(_DWORD *)(v31 + 64) = v58 + 1;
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
  }
LABEL_56:
  v36 = v27[4];
  v8 = v78;
  if ( v36 )
  {
    g_pfn_DPA_DestroyCallback(v36, CQueueItem::AppliesTo, 0LL);
    v27[4] = 0LL;
    DPA_Destroy(0LL);
    v27[4] = 0LL;
  }
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v27);
  v9 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
LABEL_59:
  v6 = this;
LABEL_60:
  if ( v9 )
    CChangeNotify::_MatchAndNotify(v6, v9, (struct CNotifyEvent *)v13, v12);
LABEL_62:
  if ( _InterlockedExchangeAdd(v13 + 8, 0xFFFFFFFF) == 1 )
  {
    CoTaskMemFree(*((LPVOID *)v13 + 1));
    CoTaskMemFree(*((LPVOID *)v13 + 2));
    CZeroInitNew::operator delete(v13);
  }
LABEL_64:
  v7 = a3;
LABEL_65:
  if ( (v8 & 0x2381F) != 0 && (v8 & 0x80001000) == 0 )
  {
    CChangeNotify::_ResetRelatedInterrupts(v6, a4);
    if ( v9 )
      CChangeNotify::_ResetRelatedInterrupts(v6, v9);
  }
LABEL_68:
  if ( v8 )
  {
    if ( (v7 & 0x4000) != 0 )
      goto LABEL_72;
    if ( v8 == 0x8000000 )
    {
      SHGlobalCounterIncrement(GLOBALCOUNTER_QUERYASSOCIATIONS);
      FlushFileClass();
      v59 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      AcquireSRWLockExclusive(v59);
      FlushFileHandlerExclusive();
      v60 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
      ReleaseSRWLockExclusive(v60);
      IconCacheHandleAssociationChanged();
      DesktopWindow = GetDesktopWindow();
      if ( IsWindow(DesktopWindow) )
        PostMessageW(DesktopWindow, 0x45Au, 0LL, 0LL);
    }
    else if ( v8 == 0x8000 )
    {
      if ( v9 )
      {
        updated = SHHandleUpdateImage((LPCITEMIDLIST)v9);
      }
      else
      {
        if ( !a4 )
          goto LABEL_73;
        updated = *(_DWORD *)((char *)a4 + 2);
      }
      if ( updated != -1 )
        PurgeSystemIcon(updated);
    }
    else
    {
LABEL_72:
      if ( v8 == 0x4000000 && a4 && *(_DWORD *)((char *)a4 + 2) == 12 )
        CChangeNotify::UpdateSpecialAlias(v6, *(_DWORD *)((char *)a4 + 6));
    }
LABEL_73:
    if ( (v8 & 0x3000) != 0
      && *((_QWORD *)v6 + 5)
      && SHCreateItemFromIDList((LPCITEMIDLIST)a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      CChangeNotify::_RefreshAliasesForLocation(v6, (struct IShellItem *)ppv, 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
LABEL_74:
  if ( (v7 & 0x1000) != 0 )
  {
    if ( (v7 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush(v6, 5LL);
    else
      CChangeNotify::_FlushAll(v6, 1);
  }
  if ( (v7 & 0x20000) != 0 )
  {
    v71 = (CIDLNode *)*((_QWORD *)v6 + 6);
    if ( v71 )
    {
      if ( (int)CIDLTree::MatchMany(v71, 8, 0LL, &v79) >= 0 )
      {
        v73 = v79;
        while ( !(unsigned int)CIDLMatchMany::Next(v73, &v80, v72) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v80 + 56LL))(v80, 4LL);
        if ( v73 )
          CIDLMatchMany::`scalar deleting destructor'(v73, v74);
      }
    }
  }
  return 0LL;
}
