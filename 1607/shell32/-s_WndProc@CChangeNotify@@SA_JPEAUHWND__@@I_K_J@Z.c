/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800E32D0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18006FF64 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x180078344 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     _GetInterruptItem @ 0x1800920A8 (_GetInterruptItem.c)
 *     ?Stop@CRunningTime@@QEAAXXZ @ 0x1800E1310 (-Stop@CRunningTime@@QEAAXXZ.c)
 *     ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x1800E1360 (-_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800E151C (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x1800E1B14 (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800E1BEC (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     _IconEvent @ 0x1800E1FD0 (_IconEvent.c)
 *     ?v_WantsEvent@CAnyAlias@@MEAAHJ@Z @ 0x1800E3050 (-v_WantsEvent@CAnyAlias@@MEAAHJ@Z.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x1800E31B0 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x1800E3C1C (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E3C60 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800E3F30 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800E54C8 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E5540 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800E6510 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800E69A8 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E6A38 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800E6BCC (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800E755C (-_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800E763C (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800E76B4 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800E8858 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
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
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18025C774 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802EAF7C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802EBA80 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 *     ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x1802EBB50 (-_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x1802EBEE4 (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT Msg, void *a3, LPARAM a4)
{
  LPARAM v5; // r14
  void *v6; // r15
  HWND *WindowLongPtrW; // rax
  __int64 v9; // rdi
  CIDLMatchMany *v10; // r13
  CHANGEEVENT *v11; // rax
  unsigned int *v12; // rbx
  _QWORD *v13; // rax
  char *v14; // rcx
  __int64 v15; // r12
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  char *v19; // rbx
  _WORD *v20; // rbx
  LPVOID v21; // rax
  const ITEMIDLIST *v22; // r14
  __int64 v23; // rax
  int v24; // eax
  int v25; // esi
  const ITEMIDLIST *v26; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v27; // rcx
  _DWORD *v28; // rax
  int v29; // edx
  int v30; // esi
  int v31; // ebx
  __int16 v32; // ax
  char *v33; // rax
  int v34; // r9d
  char *v35; // r14
  struct _ITEMIDLIST_RELATIVE **v36; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v37; // rbx
  int v38; // eax
  void *v39; // rbx
  CIDLTree *v40; // rcx
  int v41; // eax
  struct CIDLNode *matched; // rbx
  struct CIDLNode **v43; // rax
  struct _ITEMIDLIST_ABSOLUTE **v44; // r8
  CIDLMatchMany *v45; // rsi
  size_t v46; // rbx
  int v47; // r15d
  __int64 (__fastcall *v48)(CRegisteredClient *__hidden, int); // rax
  bool v49; // zf
  struct _DPA *v50; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v52; // rbx
  ULONGLONG TickCount64; // rax
  _QWORD *v54; // r8
  unsigned __int64 v55; // rcx
  ULONGLONG v56; // rax
  ULONGLONG v57; // rcx
  __int64 v58; // rcx
  int v60; // eax
  struct CHANGELOCK *v61; // rax
  struct CHANGELOCK *v62; // rbx
  CHANGEEVENT *v63; // rcx
  HANDLE v64; // rax
  HWND ShellWindow; // rax
  int v66; // r15d
  int v67; // r15d
  int v68; // r15d
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // r9
  unsigned int v73; // r9d
  _QWORD *v74; // rcx
  HDSA v75; // rax
  _DWORD *v76; // rax
  unsigned int v77; // edx
  CIDLNode *v78; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v79; // r8
  CIDLMatchMany *v80; // rbx
  unsigned int v81; // edx
  int v82; // [rsp+30h] [rbp-A9h]
  const ITEMIDLIST *Src; // [rsp+38h] [rbp-A1h]
  struct _ITEMIDLIST_RELATIVE *v84; // [rsp+40h] [rbp-99h]
  int v85; // [rsp+48h] [rbp-91h]
  size_t v86; // [rsp+50h] [rbp-89h] BYREF
  __int64 v87; // [rsp+58h] [rbp-81h] BYREF
  CIDLMatchMany *v88; // [rsp+60h] [rbp-79h] BYREF
  _QWORD *v89; // [rsp+68h] [rbp-71h]
  LPARAM v90; // [rsp+70h] [rbp-69h]
  char *v91; // [rsp+78h] [rbp-61h] BYREF
  __int64 v92; // [rsp+80h] [rbp-59h]
  LPVOID pv; // [rsp+88h] [rbp-51h] BYREF
  LPVOID v94; // [rsp+90h] [rbp-49h] BYREF
  size_t Size; // [rsp+98h] [rbp-41h] BYREF
  __int64 v96; // [rsp+A0h] [rbp-39h] BYREF
  void *ppv; // [rsp+A8h] [rbp-31h] BYREF
  __int64 *v98; // [rsp+B0h] [rbp-29h] BYREF
  LPMALLOC ppMalloc; // [rsp+B8h] [rbp-21h] BYREF
  _DWORD pitem[2]; // [rsp+C0h] [rbp-19h] BYREF
  LPITEMIDLIST v101; // [rsp+C8h] [rbp-11h]
  LPITEMIDLIST v102; // [rsp+D0h] [rbp-9h]
  int v103; // [rsp+D8h] [rbp-1h]

  v90 = a4;
  ppv = a3;
  v5 = a4;
  v6 = a3;
  WindowLongPtrW = (HWND *)GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v88 = (CIDLMatchMany *)WindowLongPtrW;
  v10 = (CIDLMatchMany *)WindowLongPtrW;
  if ( Msg == 1027 )
  {
    v11 = (CHANGEEVENT *)SHLockSharedEx(v6, (unsigned int)v5, 0LL);
    v12 = (unsigned int *)v11;
    if ( !v11 )
      goto LABEL_95;
    if ( !CHANGEEVENT::IsValid(v11) || (v13 = LocalAlloc(0x40u, 0x20uLL), v87 = (__int64)v13, (v15 = (__int64)v13) == 0) )
    {
      SHUnlockShared(v12);
      goto LABEL_95;
    }
    *(_DWORD *)v13 = -1161905474;
    v13[3] = v12;
    v16 = v12[6];
    if ( (_DWORD)v16 )
    {
      v14 = (char *)v12 + v16;
      *(_QWORD *)(v15 + 8) = (char *)v12 + v16;
    }
    v17 = v12[7];
    if ( (_DWORD)v17 )
      *(_QWORD *)(v15 + 16) = (char *)v12 + v17;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(v14, &Shell32_SHChangeNotify_Notify_NotifyThread_Start, v12[3]);
    v18 = *(_QWORD *)(v15 + 24);
    pv = 0LL;
    v94 = 0LL;
    if ( (*(_DWORD *)(v18 + 16) & 0x3000) == 0x1000 )
      v19 = (char *)v10 + 208;
    else
      v19 = (char *)v10 + 248;
    v89 = v19;
    *((_QWORD *)v19 + 4) = GetTickCount64();
    if ( (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 12LL) & 0xC05C000) != 0 )
    {
      v21 = v94;
      v84 = (struct _ITEMIDLIST_RELATIVE *)v94;
    }
    else
    {
      v20 = *(_WORD **)(v15 + 8);
      v21 = 0LL;
      v22 = *(const ITEMIDLIST **)(v15 + 16);
      pv = 0LL;
      v84 = 0LL;
      v94 = 0LL;
      if ( v20 )
      {
        pv = 0LL;
        v96 = 0LL;
        if ( (int)STORAGE_SHGetDesktopFolderWorker(&v98) >= 0 )
        {
          v23 = *v98;
          if ( *v20 )
            v24 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, __int64 *))(v23 + 40))(
                    v98,
                    v20,
                    0LL,
                    &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                    &v96);
          else
            v24 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v23)(
                    v98,
                    &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                    &v96);
          v25 = v24;
          if ( v24 >= 0 && !v96 )
            v25 = -2147467259;
          (*(void (__fastcall **)(__int64 *))(*v98 + 16))(v98);
          if ( v25 >= 0 )
          {
            (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v96 + 24LL))(v96, &pv);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
          }
        }
        v21 = v94;
        v84 = (struct _ITEMIDLIST_RELATIVE *)v94;
      }
      if ( v22 )
      {
        GetInterruptItem(v22, &v94);
        v21 = v94;
        v84 = (struct _ITEMIDLIST_RELATIVE *)v94;
      }
      if ( v20 && v22 )
      {
        if ( pv )
        {
          if ( v21 )
            goto LABEL_170;
        }
        else if ( !v21 )
        {
          goto LABEL_35;
        }
        CoTaskMemFree(pv);
        pv = 0LL;
        CoTaskMemFree(v94);
        v94 = 0LL;
        goto LABEL_35;
      }
    }
    if ( !v21 )
    {
LABEL_35:
      v26 = *(const ITEMIDLIST **)(v15 + 16);
      v84 = (struct _ITEMIDLIST_RELATIVE *)v26;
LABEL_36:
      v27 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      Src = (const ITEMIDLIST *)pv;
      if ( !pv )
      {
        v27 = *(const struct _ITEMIDLIST_ABSOLUTE **)(v15 + 8);
        Src = (const ITEMIDLIST *)v27;
      }
      v28 = *(_DWORD **)(v15 + 24);
      v29 = v28[4];
      v30 = v28[3];
      v31 = v28[5];
      v82 = v29;
      v85 = v30;
      if ( *((_DWORD *)v10 + 32) )
      {
        memset_0(pitem, 0, 0x20uLL);
        pitem[0] = v30;
        pitem[1] = v82;
        v103 = v31;
        if ( Src )
          v101 = ILClone(Src);
        if ( v26 )
          v102 = ILClone(v26);
        if ( (*((_QWORD *)v10 + 20) || (v75 = g_pfn_DSA_Create(32, 32), (*((_QWORD *)v10 + 20) = v75) != 0LL))
          && DSA_InsertItem(*((HDSA *)v10 + 20), 0x7FFFFFFF, pitem) != -1 )
        {
          v76 = (_DWORD *)*((_QWORD *)v10 + 20);
          if ( v76 && *v76 == 1 )
            PostMessageW(*((HWND *)v10 + 3), 0x40Au, 0LL, 0LL);
        }
        else
        {
          _ClearNotificationCallbackInfo(pitem, 0LL);
        }
        v27 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
      }
      v32 = v82;
      if ( (v82 & 0x8000) != 0 )
      {
        v52 = (__int64)Src;
        goto LABEL_82;
      }
      if ( v30 )
      {
        if ( (v30 & 0x600) != 0 )
          IsILShared(v27, v29);
        v33 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v35 = v33;
        if ( !v33 )
          goto LABEL_78;
        *((_DWORD *)v33 + 6) = v31;
        v36 = (struct _ITEMIDLIST_RELATIVE **)(v33 + 16);
        v37 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
        *(_DWORD *)v33 = v30;
        *((_QWORD *)v33 + 1) = 0LL;
        *((_DWORD *)v33 + 7) = v82;
        v38 = 0;
        *v36 = 0LL;
        *((_DWORD *)v35 + 8) = 1;
        if ( Src )
        {
          v86 = (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)Src, 0LL);
          v39 = CoTaskMemAlloc(v86);
          if ( v39 )
          {
            Size = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              Size = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v39);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v39, 0, Size);
            memcpy_0(v39, Src, v86);
          }
          *((_QWORD *)v35 + 1) = v39;
          if ( !v39 )
            goto LABEL_183;
          v37 = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
          v36 = (struct _ITEMIDLIST_RELATIVE **)(v35 + 16);
          v38 = 0;
        }
        if ( v84 )
          v38 = SHILClone(v84, v36);
        if ( v38 >= 0 )
        {
          if ( (v30 & 0xC0581E0) != 0 )
          {
            CChangeNotify::_AddGlobalEvent(v10, (struct CNotifyEvent *)v35);
            goto LABEL_76;
          }
          v40 = (CIDLTree *)*((_QWORD *)v10 + 5);
          if ( !v40 )
            goto LABEL_74;
          v41 = 7;
          if ( (*((_DWORD *)v35 + 7) & 0x10000) != 0 )
            v41 = 15;
          LODWORD(Size) = v41;
          matched = CIDLTree::_MatchNode(v40, v37, (enum IDLDATAF *)&Size);
          if ( !matched )
            goto LABEL_74;
          v43 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          v45 = (CIDLMatchMany *)v43;
          if ( !v43 )
            goto LABEL_73;
          *(_DWORD *)v43 = Size;
          v43[1] = matched;
          v43[2] = 0LL;
          v43[3] = 0LL;
          v43[4] = 0LL;
          v43[2] = (struct CIDLNode *)((char *)matched + 40);
          v43[3] = 0LL;
          if ( (*(_BYTE *)v43 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v43 + 4, v43[1]) < 0 )
          {
            CIDLMatchMany::`scalar deleting destructor'(v45, v77);
            goto LABEL_73;
          }
          while ( 1 )
          {
            if ( (unsigned int)CIDLMatchMany::Next(v45, (__int64 *)&v86, v44) )
            {
              v15 = v87;
              v10 = v88;
              if ( v45 )
              {
                v50 = (struct _DPA *)*((_QWORD *)v45 + 4);
                if ( v50 )
                {
                  g_pfn_DPA_DestroyCallback(v50, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
                  *((_QWORD *)v45 + 4) = 0LL;
                  DPA_Destroy(0LL);
                  *((_QWORD *)v45 + 4) = 0LL;
                }
                ProcessHeap = GetProcessHeap();
                HeapFree(ProcessHeap, 0, v45);
              }
              v6 = ppv;
LABEL_73:
              v30 = v85;
LABEL_74:
              if ( v84 )
                CChangeNotify::_MatchAndNotify(v10, v84, (struct CNotifyEvent *)v35, v34);
LABEL_76:
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 8, 0xFFFFFFFF) == 1 )
              {
                CoTaskMemFree(*((LPVOID *)v35 + 1));
                CoTaskMemFree(*((LPVOID *)v35 + 2));
                v64 = GetProcessHeap();
                HeapFree(v64, 0, v35);
              }
LABEL_78:
              v52 = (__int64)Src;
              if ( (v30 & 0x2381F) != 0 && (v30 & 0x80001000) == 0 )
              {
                CChangeNotify::_ResetRelatedInterrupts(v10, (const struct _ITEMIDLIST_ABSOLUTE *)Src);
                v26 = (const ITEMIDLIST *)v84;
                if ( v84 )
                  CChangeNotify::_ResetRelatedInterrupts(v10, v84);
              }
              else
              {
                v26 = (const ITEMIDLIST *)v84;
              }
              v32 = v82;
LABEL_82:
              if ( v30 )
              {
                if ( (v32 & 0x4000) == 0 )
                  IconEvent(v30, v52, v26);
                if ( v30 == 0x4000000 && v52 && *(_DWORD *)(v52 + 2) == 12 )
                  CChangeNotify::UpdateSpecialAlias(v10, *(_DWORD *)(v52 + 6));
                if ( (v30 & 0x3000) != 0
                  && *((_QWORD *)v10 + 5)
                  && SHCreateItemFromIDList((LPCITEMIDLIST)v52, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
                {
                  CChangeNotify::_RefreshAliasesForLocation(v10, (struct IShellItem *)ppv, 0);
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
              }
              goto LABEL_87;
            }
            v46 = v86;
            v47 = *(_DWORD *)v35;
            v48 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden, int))(*(_QWORD *)v86 + 24LL);
            if ( v48 != CRegisteredClient::v_WantsEvent )
              break;
            if ( !*(_DWORD *)(v86 + 40) && IsWindow(*(HWND *)(v86 + 24)) && (v47 & *(_DWORD *)(v46 + 16)) != 0 )
            {
              if ( v47 < 0 )
                v49 = (*(_BYTE *)(v46 + 92) & 1) == 0;
              else
                v49 = (*(_BYTE *)(v46 + 92) & 2) == 0;
LABEL_100:
              if ( !v49 )
                CCollapsingClient::_MaybeAddEvent((CCollapsingClient *)v46, (struct CNotifyEvent *)v35, (int)v44);
            }
          }
          if ( v48 == CAnyAlias::v_WantsEvent )
            v60 = CAnyAlias::v_WantsEvent((CAnyAlias *)v86, v47);
          else
            v60 = v48((CRegisteredClient *)v86, v47);
          v49 = v60 == 0;
          goto LABEL_100;
        }
LABEL_183:
        CNotifyEvent::Release((CNotifyEvent *)v35);
        goto LABEL_78;
      }
LABEL_87:
      if ( (v82 & 0x1000) != 0 )
      {
        if ( (v82 & 0x3000) == 0x3000 )
          CChangeNotify::SetFlush(v10, 5LL);
        else
          CChangeNotify::_FlushAll(v10, 1);
      }
      if ( (v82 & 0x20000) != 0 )
      {
        v78 = (CIDLNode *)*((_QWORD *)v10 + 6);
        if ( v78 )
        {
          if ( (int)CIDLTree::MatchMany(v78, 8, 0LL, &v88) >= 0 )
          {
            v80 = v88;
            while ( !(unsigned int)CIDLMatchMany::Next(v80, &v87, v79) )
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v87 + 56LL))(v87, 4LL);
            if ( v80 )
              CIDLMatchMany::`scalar deleting destructor'(v80, v81);
          }
        }
      }
      TickCount64 = GetTickCount64();
      v54 = v89;
      v55 = v89[4];
      if ( TickCount64 >= v55 )
      {
        v56 = TickCount64 - v55;
        v57 = v89[1];
        if ( v57 + v56 < v57 )
        {
          v89[1] = -1LL;
        }
        else
        {
          v89[1] = v57 + v56;
          ++v54[3];
          v54[2] = v54[1] / v54[3];
        }
      }
      CoTaskMemFree(pv);
      CoTaskMemFree(v94);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(v58, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
      SHUnlockShared(*(void **)(v15 + 24));
      LocalFree((HLOCAL)v15);
      LODWORD(v5) = v90;
LABEL_95:
      SHFreeShared(v6, v5);
      return 1LL;
    }
LABEL_170:
    v26 = (const ITEMIDLIST *)v84;
    goto LABEL_36;
  }
  if ( Msg < 0x113 )
    return DefWindowProcW(hWnd, Msg, (WPARAM)v6, v5);
  if ( Msg == 1030 )
  {
    v61 = _SHChangeNotification_Lock(v6, (unsigned int)v5);
    v62 = v61;
    if ( v61 )
    {
      if ( *(_DWORD *)v61 == -1161905474 )
      {
        v63 = (CHANGEEVENT *)*((_QWORD *)v61 + 3);
        if ( v63 )
        {
          if ( CHANGEEVENT::IsValid(v63) && (unsigned int)_LockSizeMatchEvent(v62) )
          {
            *((_QWORD *)v10 + 25) = GetTickCount64();
            LODWORD(v9) = CChangeNotify::SuspendResume(
                            v10,
                            *(unsigned int *)(*((_QWORD *)v62 + 3) + 16LL),
                            *((_QWORD *)v62 + 1),
                            1LL);
            CRunningTime::Stop((CIDLMatchMany *)((char *)v10 + 168));
          }
        }
      }
      SHUnlockShared(*((void **)v62 + 3));
      LocalFree(v62);
    }
    SHFreeShared(v6, v5);
    return (int)v9;
  }
  else
  {
    if ( Msg <= 0x401 )
    {
      switch ( Msg )
      {
        case 0x401u:
          return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongPtrW, v6, v5);
        case 0x113u:
          if ( v6 == (void *)3 )
          {
            KillTimer(WindowLongPtrW[3], 3uLL);
            CoFreeUnusedLibraries();
            RtlFlushHeaps();
            *((_BYTE *)v10 + 100) = 0;
          }
          else if ( v6 == (void *)2 )
          {
            CChangeNotify::_FreshenUp((CChangeNotify *)WindowLongPtrW);
          }
          else
          {
LABEL_9:
            CChangeNotify::_FlushAll((CChangeNotify *)WindowLongPtrW, 0);
          }
          return v9;
        case 0x219u:
          ShellWindow = GetShellWindow();
          if ( !IsWindowVisible(ShellWindow)
            || !v5
            || *(_DWORD *)(v5 + 4) != 6
            || !*(_QWORD *)(v5 + 24)
            || (unsigned __int64)v6 > 0x8006 )
          {
            return v9;
          }
          v66 = (_DWORD)v6 - 32769;
          if ( v66 )
          {
            v67 = v66 - 1;
            if ( !v67 )
              goto LABEL_155;
            v68 = v67 - 2;
            if ( !v68 )
              goto LABEL_155;
            if ( v68 != 2 )
              return v9;
            v69 = *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 - *(_QWORD *)(v5 + 32);
            if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 == *(_QWORD *)(v5 + 32) )
              v69 = *(_QWORD *)GUID_IO_VOLUME_LOCK.Data4 - *(_QWORD *)(v5 + 40);
            if ( v69 )
            {
              v70 = *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 - *(_QWORD *)(v5 + 32);
              if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 == *(_QWORD *)(v5 + 32) )
                v70 = *(_QWORD *)GUID_IO_VOLUME_LOCK_FAILED.Data4 - *(_QWORD *)(v5 + 40);
              if ( v70 )
              {
                v71 = *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 - *(_QWORD *)(v5 + 32);
                if ( *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 == *(_QWORD *)(v5 + 32) )
                  v71 = *(_QWORD *)GUID_IO_VOLUME_UNLOCK.Data4 - *(_QWORD *)(v5 + 40);
                if ( v71 )
                  return v9;
                v72 = 0LL;
LABEL_157:
                pv = (LPVOID)v72;
                v91 = (char *)v10 + 64;
                v92 = 0LL;
                do
                {
                  if ( !(unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v91) )
                    break;
                  v74 = (_QWORD *)(v92 + 8);
                  if ( !v92 )
                    v74 = 0LL;
                }
                while ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v74 + 64LL))(
                          *v74,
                          v73,
                          *(_QWORD *)(v5 + 24)) );
                return v9;
              }
LABEL_155:
              v72 = 0LL;
              goto LABEL_157;
            }
          }
          v72 = 1LL;
          goto LABEL_157;
      }
      return DefWindowProcW(hWnd, Msg, (WPARAM)v6, v5);
    }
    switch ( Msg )
    {
      case 0x402u:
      case 0x409u:
        v9 = CChangeNotify::_DeregisterClientByID((CChangeNotify *)WindowLongPtrW, Msg, (unsigned int)v6, v5);
        break;
      case 0x404u:
        goto LABEL_9;
      case 0x407u:
        return v9;
      case 0x408u:
        SHCreateThread(_AutorunPromptThreadProc, v6, 0x28u, 0LL);
        break;
      case 0x40Au:
        CChangeNotify::_FlushDelayNotifications((CChangeNotify *)WindowLongPtrW);
        break;
      default:
        return DefWindowProcW(hWnd, Msg, (WPARAM)v6, v5);
    }
  }
  return v9;
}
