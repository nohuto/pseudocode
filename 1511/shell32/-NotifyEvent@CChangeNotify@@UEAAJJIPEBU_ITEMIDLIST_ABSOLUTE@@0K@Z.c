/*
 * XREFs of ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800FDEB0 (-Flush@CLocalInterruptSource@@UEAAJXZ.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x18010AE9C (-_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z.c)
 * Callees:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180005A94 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x18000C31C (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800937C4 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     _IconEvent @ 0x1800C91E0 (_IconEvent.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800CC324 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1800F8960 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800F8C20 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z @ 0x1800FCA9C (-_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x1800FCD38 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x1800FCDF0 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800FF3E0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1801002E8 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180100598 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180100634 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x180101128 (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180101524 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x180103594 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x18010504C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18010508C (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802201B4 (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180287160 (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802876A0 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180287770 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::NotifyEvent(
        CChangeNotify *this,
        int a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        const struct _ITEMIDLIST_ABSOLUTE *pidl,
        unsigned int a6)
{
  int v6; // esi
  struct _ITEMIDLIST_ABSOLUTE *v7; // rdi
  CChangeNotify *v8; // r15
  int v9; // r13d
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r14
  HANDLE ProcessHeap; // rax
  _DWORD *v12; // rax
  int v13; // r9d
  _DWORD *v14; // r12
  int v15; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v16; // rdx
  unsigned int v17; // r8d
  unsigned __int16 v18; // cx
  size_t v19; // r14
  void *v20; // rsi
  size_t v21; // r15
  size_t v22; // r8
  struct CIDLNode *v23; // rdi
  int v24; // esi
  int v25; // eax
  const struct _ITEMIDLIST_RELATIVE *v26; // rbx
  _QWORD *Kid; // rax
  struct CIDLNode **v28; // rax
  __int64 v29; // rdx
  struct CIDLNode **v30; // rbx
  CIDLTreeTraversor *v31; // r8
  int v32; // eax
  struct CIDLNode *v33; // rax
  struct CIDLNode *v34; // rdi
  __int64 v35; // rdi
  int v36; // esi
  __int64 (__fastcall *v37)(CRegisteredClient *, int); // r14
  BOOL v38; // eax
  bool v39; // zf
  int v40; // ecx
  __int64 v41; // rax
  HANDLE v42; // rax
  int v44; // esi
  struct _ITEMIDLIST_RELATIVE **InstanceWithEvent; // r14
  int *v46; // rax
  int v47; // ecx
  _BOOL8 (__fastcall *v48)(CRegisteredClient *); // rsi
  int v49; // esi
  int *v50; // rax
  int v51; // ecx
  unsigned int v52; // ecx
  int *v53; // rax
  int v54; // r9d
  _WORD *v55; // rax
  HDSA v56; // rax
  _DWORD *v57; // rax
  int v58; // eax
  struct CIDLNode *v59; // rax
  int v60; // eax
  struct CIDLNode *v61; // rax
  struct CIDLNode *v62; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v63; // r8
  CIDLMatchMany *v64; // rsi
  unsigned int v65; // edx
  BOOL SecuritySet; // [rsp+38h] [rbp-79h] BYREF
  int v67; // [rsp+3Ch] [rbp-75h]
  struct CIDLNode *v68; // [rsp+40h] [rbp-71h] BYREF
  void *Src; // [rsp+48h] [rbp-69h]
  CChangeNotify *v70; // [rsp+50h] [rbp-61h]
  int v71; // [rsp+58h] [rbp-59h]
  int v72[3]; // [rsp+5Ch] [rbp-55h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v73; // [rsp+68h] [rbp-49h]
  __int64 v74; // [rsp+70h] [rbp-41h] BYREF
  CIDLMatchMany *v75; // [rsp+78h] [rbp-39h] BYREF
  LPMALLOC ppMalloc; // [rsp+80h] [rbp-31h] BYREF
  void *ppv; // [rsp+88h] [rbp-29h] BYREF
  _DWORD pitem[2]; // [rsp+90h] [rbp-21h] BYREF
  LPITEMIDLIST v79; // [rsp+98h] [rbp-19h]
  LPITEMIDLIST v80; // [rsp+A0h] [rbp-11h]
  unsigned int v81; // [rsp+A8h] [rbp-9h]

  v39 = *((_DWORD *)this + 32) == 0;
  v6 = a3;
  v7 = pidl;
  v8 = this;
  v9 = a2;
  v10 = a4;
  v73 = pidl;
  Src = a4;
  v67 = a3;
  v71 = a2;
  v70 = this;
  if ( !v39 )
  {
    memset_0(pitem, 0, 0x20uLL);
    pitem[0] = v9;
    pitem[1] = v6;
    v81 = a6;
    if ( v10 )
      v79 = ILClone((LPCITEMIDLIST)v10);
    if ( pidl )
      v80 = ILClone((LPCITEMIDLIST)pidl);
    if ( (*((_QWORD *)v8 + 20) || (v56 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v8 + 20) = v56) != 0LL))
      && DSA_InsertItem(*((HDSA *)v8 + 20), 0x7FFFFFFF, pitem) != -1 )
    {
      v57 = (_DWORD *)*((_QWORD *)v8 + 20);
      if ( v57 && *v57 == 1 )
        PostMessageW(*((HWND *)v8 + 3), 0x40Au, 0LL, 0LL);
    }
    else
    {
      _ClearNotificationCallbackInfo(pitem, 0LL);
    }
  }
  if ( (v6 & 0x8000) != 0 )
    goto LABEL_68;
  if ( !v9 )
    goto LABEL_73;
  if ( (v9 & 0x600) != 0 )
    IsILShared(v10, a2);
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, 0x28uLL);
  v14 = v12;
  if ( v12 )
  {
    *v12 = v9;
    v12[6] = a6;
    v12[7] = v6;
    v12[8] = 1;
    v15 = 0;
    if ( v10 )
    {
      v16 = v10;
      v17 = 2;
      do
      {
        v18 = *(_WORD *)v16;
        if ( !*(_WORD *)v16 )
          break;
        v17 += v18;
        v16 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v16 + v18);
      }
      while ( v16 );
      v19 = v17;
      v20 = CoTaskMemAlloc(v17);
      if ( v20 )
      {
        v21 = 0LL;
        if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
        {
          v21 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v20);
          ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v7 = v73;
        }
        memset_0(v20, 0, v21);
        v22 = v19;
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
        memcpy_0(v20, Src, v22);
        v8 = v70;
      }
      else
      {
        v10 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
      }
      *((_QWORD *)v14 + 1) = v20;
      if ( !v20 )
        goto LABEL_140;
      v15 = 0;
    }
    if ( v7 )
      v15 = SHILClone(v7, (struct _ITEMIDLIST_RELATIVE **)v14 + 2);
    if ( v15 >= 0 )
    {
      if ( (v9 & 0xC0581E0) != 0 )
      {
        CChangeNotify::_AddGlobalEvent(v8, (struct CNotifyEvent *)v14);
LABEL_62:
        if ( _InterlockedExchangeAdd(v14 + 8, 0xFFFFFFFF) == 1 )
        {
          CoTaskMemFree(*((LPVOID *)v14 + 1));
          CoTaskMemFree(*((LPVOID *)v14 + 2));
          CZeroInitNew::operator delete(v14);
        }
        goto LABEL_64;
      }
      v23 = (struct CIDLNode *)*((_QWORD *)v8 + 5);
      if ( !v23 )
      {
LABEL_60:
        v7 = v73;
        if ( v73 )
          CChangeNotify::_MatchAndNotify(v8, v73, (struct CNotifyEvent *)v14, v13);
        goto LABEL_62;
      }
      v24 = 7;
      v25 = 15;
      if ( (v14[7] & 0x10000) != 0 )
        v24 = 15;
      v26 = v10;
      if ( v10 && *(_WORD *)v10 )
      {
        v68 = 0LL;
        Kid = CIDLNode::_GetKid(v23, v10);
        if ( Kid )
        {
          ++*((_DWORD *)Kid + 2);
          v26 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v10 + *(unsigned __int16 *)v10);
          if ( (int)CIDLNode::GetNode((IMalloc **)Kid + 1, 0, v26, (IMalloc ***)&v68, (enum IDLDATAF *)&SecuritySet) >= 0 )
          {
            v25 = SecuritySet;
            v23 = v68;
            goto LABEL_29;
          }
        }
        v68 = v23;
        v55 = (_WORD *)((char *)v26 + *(unsigned __int16 *)v26);
        if ( v55 && *v55 )
        {
          v25 = 4;
          SecuritySet = 4;
LABEL_29:
          if ( (v25 & v24) != 0 )
          {
            v24 &= v25 | 0x10000008;
          }
          else
          {
            v23 = 0LL;
            v68 = 0LL;
          }
          if ( v23 )
          {
            v28 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
            v30 = v28;
            if ( v28 )
            {
              *(_DWORD *)v28 = v24;
              v31 = (CIDLTreeTraversor *)(v28 + 4);
              v28[1] = v23;
              v28[2] = 0LL;
              v28[3] = 0LL;
              v28[4] = 0LL;
              v28[2] = (struct CIDLNode *)((char *)v23 + 40);
              v28[3] = 0LL;
              if ( (*(_BYTE *)v28 & 8) == 0 )
                goto LABEL_34;
              if ( (int)CIDLTreeTraversor::Initialize(v28 + 4, v28[1]) >= 0 )
              {
                v31 = (CIDLTreeTraversor *)(v30 + 4);
LABEL_34:
                while ( v30[1] )
                {
                  while ( 1 )
                  {
                    v32 = *(_DWORD *)v30;
                    if ( (*(_DWORD *)v30 & 0xF) == 0 && (v32 & 0x10000001) != 0x10000001 )
                      goto LABEL_56;
                    if ( (v32 & 0x10000001) == 0x10000001 )
                      break;
                    v33 = v30[3];
                    if ( v33 || (v33 = v30[2]) != 0LL )
                      v30[3] = *(struct CIDLNode **)v33;
                    if ( v30[3] )
                    {
                      v34 = v30[3];
                      if ( v34 )
                        v34 = (struct CIDLNode *)((char *)v34 + 8);
                      if ( (*(_DWORD *)v30 & *(_DWORD *)v34) != 0 )
                      {
                        v35 = *((_QWORD *)v34 + 1);
                        goto LABEL_44;
                      }
                    }
                    else
                    {
                      v40 = *(_DWORD *)v30;
                      if ( (*(_DWORD *)v30 & 7) != 0 )
                      {
                        v41 = *((_QWORD *)v30[1] + 3);
                        v30[1] = (struct CIDLNode *)v41;
                        if ( v41 )
                        {
                          v30[3] = 0LL;
                          v30[2] = (struct CIDLNode *)(v41 + 40);
                          if ( (v40 & 1) != 0 )
                          {
                            *(_DWORD *)v30 = v40 & 0xFFFFFFFE;
                          }
                          else if ( (v40 & 3) != 0 )
                          {
                            *(_DWORD *)v30 = v40 & 0xFFFFFFFC;
                          }
                        }
                        else
                        {
                          v52 = v40 & 0xFFFFFFF8;
                          *(_DWORD *)v30 = v52;
                          if ( (v52 & 8) != 0 )
                          {
                            v58 = CIDLTreeTraversor::Next(v31, v30 + 1);
                            v31 = (CIDLTreeTraversor *)(v30 + 4);
                            if ( !v58 )
                            {
                              v59 = v30[1];
                              v30[3] = 0LL;
                              v30[2] = (struct CIDLNode *)((char *)v59 + 40);
                            }
                          }
                        }
                      }
                      else if ( (v40 & 8) != 0 )
                      {
                        v60 = CIDLTreeTraversor::Next(v31, v30 + 1);
                        v31 = (CIDLTreeTraversor *)(v30 + 4);
                        if ( v60 )
                        {
                          *(_DWORD *)v30 &= ~8u;
                        }
                        else
                        {
                          v61 = v30[1];
                          v30[3] = 0LL;
                          v30[2] = (struct CIDLNode *)((char *)v61 + 40);
                        }
                      }
                    }
                    if ( !v30[1] )
                      goto LABEL_56;
                  }
                  v35 = *((_QWORD *)v30[1] + 6);
                  *(_DWORD *)v30 &= 0xEFFFFFFE;
LABEL_44:
                  v36 = *v14;
                  v37 = *(__int64 (__fastcall **)(CRegisteredClient *, int))(*(_QWORD *)v35 + 24LL);
                  if ( v37 != CRegisteredClient::v_WantsEvent )
                  {
                    if ( v37 == CAnyAlias::v_WantsEvent )
                    {
                      v44 = v36 & 0x23FFF;
                    }
                    else
                    {
                      v44 = v37((CRegisteredClient *)v35, v36);
                      v31 = (CIDLTreeTraversor *)(v30 + 4);
                    }
                    v39 = v44 == 0;
LABEL_81:
                    if ( v39 )
                      continue;
                    InstanceWithEvent = (struct _ITEMIDLIST_RELATIVE **)v14;
                    _InterlockedIncrement(v14 + 8);
                    if ( (*v14 & 0x2381F) != 0 && (*v14 & 0xC0581E0) == 0 )
                    {
                      v46 = *(int **)(v35 + 56);
                      if ( v46 )
                        v47 = *v46;
                      else
                        v47 = 0;
                      if ( v47 >= *(_DWORD *)(v35 + 72) )
                        goto LABEL_105;
                      v48 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v35 + 48LL);
                      if ( v48 != CRegisteredClient::v_IsOutgoingQueueFull )
                      {
                        if ( !((unsigned int (__fastcall *)(__int64, __int64, CIDLTreeTraversor *))v48)(v35, v29, v31) )
                          goto LABEL_88;
LABEL_105:
                        v49 = 1;
                        CNotifyEvent::Release((CNotifyEvent *)v14);
                        v53 = *(int **)(v35 + 56);
                        v54 = v14[6];
                        if ( v53 && *v53 )
                          v54 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v53 + 1) + 8LL * *v53 - 8) + 24LL);
                        InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                                              4096,
                                              *(const struct _ITEMIDLIST_ABSOLUTE **)(v35 + 8),
                                              0LL,
                                              v54,
                                              0);
LABEL_89:
                        v31 = (CIDLTreeTraversor *)(v30 + 4);
                        if ( !InstanceWithEvent )
                          continue;
                        if ( !*(_DWORD *)(v35 + 32) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
                          CChangeNotify::SuspendResume(
                            *(_QWORD *)(v35 + 48),
                            5u,
                            *(struct _ITEMIDLIST_ABSOLUTE **)(v35 + 8),
                            1);
                        if ( (unsigned int)CCollapsingClient::_IsDupe(
                                             (CCollapsingClient *)v35,
                                             (const struct CNotifyEvent *)InstanceWithEvent,
                                             v72) )
                        {
                          v29 = (unsigned int)v72[0];
                          if ( v72[0] != -1 )
                          {
                            CCollapsingClient::_RemoveEvent((HDPA *)v35, v72[0]);
                            goto LABEL_94;
                          }
                        }
                        else
                        {
LABEL_94:
                          if ( v49
                            || ((v50 = *(int **)(v35 + 56)) == 0LL ? (v51 = 0) : (v51 = *v50),
                                v51 < 2 * *(_DWORD *)(v35 + 72) - 1) )
                          {
                            CCollapsingClient::_AddEvent(
                              (CCollapsingClient *)v35,
                              (struct CNotifyEvent *)InstanceWithEvent);
                          }
                          ++*(_DWORD *)(v35 + 68);
                        }
                        v31 = (CIDLTreeTraversor *)(v30 + 4);
                        if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
                        {
                          CoTaskMemFree(InstanceWithEvent[1]);
                          CoTaskMemFree(InstanceWithEvent[2]);
                          CZeroInitNew::operator delete(InstanceWithEvent);
                          v31 = (CIDLTreeTraversor *)(v30 + 4);
                        }
                        continue;
                      }
                      if ( *(_DWORD *)(v35 + 100) > 0xAu )
                        goto LABEL_105;
                    }
LABEL_88:
                    v49 = 0;
                    goto LABEL_89;
                  }
                  if ( !*(_DWORD *)(v35 + 40) )
                  {
                    v38 = IsWindow(*(HWND *)(v35 + 24));
                    v31 = (CIDLTreeTraversor *)(v30 + 4);
                    if ( v38 )
                    {
                      v31 = (CIDLTreeTraversor *)(v30 + 4);
                      if ( (v36 & *(_DWORD *)(v35 + 16)) != 0 )
                      {
                        v31 = (CIDLTreeTraversor *)(v30 + 4);
                        if ( v36 >= 0 )
                          v39 = (*(_BYTE *)(v35 + 92) & 2) == 0;
                        else
                          v39 = (*(_BYTE *)(v35 + 92) & 1) == 0;
                        goto LABEL_81;
                      }
                    }
                  }
                }
LABEL_56:
                v9 = v71;
                if ( *(_QWORD *)v31 )
                {
                  g_pfn_DPA_DestroyCallback(*(HDPA *)v31, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                  v30[4] = 0LL;
                  DPA_Destroy(0LL);
                  v30[4] = 0LL;
                }
                v42 = GetProcessHeap();
                HeapFree(v42, 0, v30);
                v10 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
              }
              else
              {
                CIDLMatchMany::`scalar deleting destructor'((CIDLMatchMany *)v30, v29);
              }
              v8 = v70;
            }
          }
          goto LABEL_60;
        }
        v25 = 6;
      }
      else
      {
        v68 = (struct CIDLNode *)*((_QWORD *)v8 + 5);
      }
      SecuritySet = v25;
      goto LABEL_29;
    }
LABEL_140:
    CNotifyEvent::Release((CNotifyEvent *)v14);
LABEL_64:
    v6 = v67;
  }
  if ( (v9 & 0x2381F) != 0 && (v9 & 0x80001000) == 0 )
  {
    CChangeNotify::_ResetRelatedInterrupts(v8, v10);
    if ( v7 )
      CChangeNotify::_ResetRelatedInterrupts(v8, v7);
  }
LABEL_68:
  if ( v9 )
  {
    if ( (v6 & 0x4000) == 0 )
      IconEvent(v9, (__int64)v10, (const ITEMIDLIST *)v7);
    if ( v9 == 0x4000000 && v10 && *(_DWORD *)((char *)v10 + 2) == 12 )
      CChangeNotify::UpdateSpecialAlias(v8, *(_DWORD *)((char *)v10 + 6));
    if ( (v9 & 0x3000) != 0
      && SHCreateItemFromIDList((LPCITEMIDLIST)v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      CChangeNotify::_RefreshAliasesForLocation(v8, (struct IShellItem *)ppv, 0);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
LABEL_73:
  if ( (v6 & 0x1000) != 0 )
  {
    if ( (v6 & 0x3000) == 0x3000 )
      CChangeNotify::SetFlush(v8, 5LL);
    else
      CChangeNotify::_FlushAll(v8, 1);
  }
  if ( (v6 & 0x20000) != 0 )
  {
    v62 = (struct CIDLNode *)*((_QWORD *)v8 + 6);
    if ( v62 )
    {
      if ( (int)CIDLTree::MatchMany(v62, 8, 0LL, &v75) >= 0 )
      {
        v64 = v75;
        while ( !(unsigned int)CIDLMatchMany::Next(v64, &v74, v63) )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v74 + 56LL))(v74, 4LL);
        if ( v64 )
          CIDLMatchMany::`scalar deleting destructor'(v64, v65);
      }
    }
  }
  return 0LL;
}
