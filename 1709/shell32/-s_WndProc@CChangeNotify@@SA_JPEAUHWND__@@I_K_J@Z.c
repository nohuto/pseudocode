/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18002FA28 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x1800341C4 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x180035000 (-IsDead@CCollapsingClient@@UEBAHXZ.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180035160 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ @ 0x1800355F0 (-v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x180035610 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1800360C0 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x180037518 (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800375C0 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x180038778 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18003882C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180038A54 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x1800399F8 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180042D60 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x18007A210 (-_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z.c)
 *     ?Stop@CRunningTime@@QEAAXXZ @ 0x18007C4BC (-Stop@CRunningTime@@QEAAXXZ.c)
 *     _GetInterruptItem @ 0x1800FE0FC (_GetInterruptItem.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18023E00C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT Msg, void *a3, struct _DEV_BROADCAST_HANDLE *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rsi
  LONG_PTR v10; // r13
  struct CHANGELOCK *v11; // rax
  struct CHANGELOCK *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdi
  _QWORD *v15; // rdi
  _WORD *v16; // r12
  const ITEMIDLIST *v17; // r13
  __int64 v18; // rax
  int v19; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v20; // r9
  ULONGLONG TickCount64; // rax
  unsigned __int64 v22; // rcx
  ULONGLONG v23; // rax
  ULONGLONG v24; // rcx
  __int64 v25; // rcx
  HWND v27; // rcx
  _QWORD *v28; // rbx
  FileSystemInterruptSource *v29; // rcx
  void (*v30)(void); // rax
  __int64 **v31; // rax
  void (*v32)(HWND, unsigned int, unsigned __int64, __int64); // r14
  int v33; // ecx
  __int64 *v34; // rdi
  CCollapsingClient *v35; // rbx
  HWND v36; // rcx
  unsigned int v37; // r13d
  int v38; // r14d
  _DWORD *v39; // rax
  bool v40; // zf
  PVOID v41; // r15
  __int64 (__fastcall *v42)(CCollapsingClient *); // rax
  int IsDead; // eax
  int v44; // r12d
  void (__fastcall *v45)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  HANDLE ProcessHeap; // rax
  int v47; // eax
  __int64 *v48; // rdi
  __int64 **v49; // rax
  CRegisteredClient *v50; // rbx
  __int64 (__fastcall *v51)(CRegisteredClient *); // rax
  int v52; // eax
  BOOL v53; // r15d
  _BOOL8 (__fastcall *v54)(CRegisteredClient *); // rax
  _DWORD *v56; // rax
  PVOID v57; // r13
  __int64 (__fastcall *v58)(CRegisteredClient *); // rax
  int v59; // eax
  __int64 (__fastcall *v60)(CRegisteredClient *); // rax
  int v61; // eax
  int v62; // r12d
  void (__fastcall *v63)(CRegisteredClient *, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  HANDLE v64; // rax
  struct CHANGELOCK *v65; // rax
  struct CHANGELOCK *v66; // rbx
  CHANGEEVENT *v67; // rcx
  bool v68; // cc
  HWND v69; // rcx
  int v70; // [rsp+40h] [rbp-59h]
  int v71; // [rsp+40h] [rbp-59h]
  __int64 **v72; // [rsp+48h] [rbp-51h]
  int v73; // [rsp+50h] [rbp-49h]
  void (*v74)(HWND, unsigned int, unsigned __int64, __int64); // [rsp+60h] [rbp-39h]
  CChangeNotify *v75; // [rsp+68h] [rbp-31h]
  LPVOID pv; // [rsp+78h] [rbp-21h] BYREF
  __int64 v77; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v78; // [rsp+88h] [rbp-11h] BYREF
  ULONG_PTR lpdwResult; // [rsp+90h] [rbp-9h] BYREF
  ULONG_PTR dwResult; // [rsp+98h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v75 = (CChangeNotify *)WindowLongPtrW;
  v10 = WindowLongPtrW;
  if ( Msg != 1027 )
  {
    if ( Msg != 275 )
    {
      if ( Msg == 1030 )
      {
        v65 = _SHChangeNotification_Lock(a3, (unsigned int)a4);
        v66 = v65;
        if ( v65 )
        {
          if ( *(_DWORD *)v65 == -1161905474 )
          {
            v67 = (CHANGEEVENT *)*((_QWORD *)v65 + 3);
            if ( v67 )
            {
              if ( (unsigned int)CHANGEEVENT::IsValid(v67) && (unsigned int)_LockSizeMatchEvent(v66) )
              {
                *(_QWORD *)(v10 + 200) = GetTickCount64();
                LODWORD(v9) = CChangeNotify::SuspendResume(
                                v10,
                                *(unsigned int *)(*((_QWORD *)v66 + 3) + 16LL),
                                *((_QWORD *)v66 + 1));
                CRunningTime::Stop((CRunningTime *)(v10 + 168));
              }
            }
          }
          SHUnlockShared(*((void **)v66 + 3));
          LocalFree(v66);
        }
        SHFreeShared(a3, (DWORD)a4);
        return (int)v9;
      }
      else if ( Msg == 1025 )
      {
        return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
      }
      else if ( Msg > 0x401 )
      {
        switch ( Msg )
        {
          case 0x402u:
          case 0x409u:
            v9 = CChangeNotify::_DeregisterClientByID(
                   (CChangeNotify *)WindowLongPtrW,
                   Msg,
                   (unsigned int)a3,
                   (unsigned int)a4);
            break;
          case 0x404u:
            goto LABEL_37;
          case 0x407u:
            return v9;
          case 0x408u:
            SHCreateThread(_AutorunPromptThreadProc, a3, 0x28u, 0LL);
            break;
          case 0x40Au:
            CChangeNotify::_FlushDelayNotifications((CChangeNotify *)WindowLongPtrW);
            break;
          default:
            return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
        }
      }
      else if ( Msg == 537 )
      {
        CChangeNotify::_OnDeviceBroadcast((CChangeNotify *)WindowLongPtrW, (unsigned __int64)a3, a4);
      }
      else
      {
        return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
      }
      return v9;
    }
    if ( a3 == (void *)3 )
    {
      KillTimer(*(HWND *)(WindowLongPtrW + 24), 3uLL);
      CoFreeUnusedLibraries();
      RtlFlushHeaps();
      *(_BYTE *)(v10 + 100) = 0;
      return v9;
    }
    if ( a3 == (void *)2 )
      goto LABEL_121;
LABEL_37:
    ++*(_DWORD *)(WindowLongPtrW + 88);
    v27 = *(HWND *)(WindowLongPtrW + 24);
    *(_DWORD *)(WindowLongPtrW + 96) = 0;
    KillTimer(v27, 1uLL);
    v28 = 0LL;
    while ( 1 )
    {
      if ( v28 )
      {
        v28 = (_QWORD *)*v28;
        goto LABEL_40;
      }
      if ( v10 == -64 )
        break;
      v28 = *(_QWORD **)(v10 + 64);
LABEL_40:
      if ( !v28 )
        break;
      v29 = (FileSystemInterruptSource *)v28[1];
      v30 = *(void (**)(void))(*(_QWORD *)v29 + 48LL);
      if ( (char *)v30 == (char *)FileSystemInterruptSource::Flush )
        FileSystemInterruptSource::Flush(v29);
      else
        v30();
    }
    v31 = (__int64 **)(v10 + 80);
    v73 = 0;
    v72 = (__int64 **)(v10 + 80);
    v32 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
    while ( 1 )
    {
      v33 = 0;
      v34 = 0LL;
      while ( 1 )
      {
        v71 = v33;
LABEL_46:
        if ( v34 )
        {
          v34 = (__int64 *)*v34;
          goto LABEL_48;
        }
        if ( !v31 )
          break;
        v34 = *v31;
LABEL_48:
        if ( !v34 )
          break;
        v35 = (CCollapsingClient *)(v34 + 1);
        (*(void (__fastcall **)(__int64 *))(v34[1] + 56))(v34 + 1);
        v36 = (HWND)v34[4];
        if ( !v36 || (lpdwResult = 0LL, SendMessageTimeoutW(v36, 0, 0LL, 0LL, 2u, 0x3E8u, &lpdwResult)) )
        {
          v74 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
          v37 = 1;
        }
        else
        {
          v37 = 0;
          v74 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
        }
        v38 = 1;
        while ( !(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)v35 + 48LL))(v35) )
        {
          v39 = (_DWORD *)v34[8];
          if ( !v39 || !*v39 )
            break;
          v41 = g_pfn_DPA_DeletePtr((HDPA)v34[8], 0);
          if ( v41 )
          {
            v38 = 0;
            v42 = **(__int64 (__fastcall ***)(CCollapsingClient *))v35;
            if ( v42 == CCollapsingClient::IsDead )
              IsDead = CCollapsingClient::IsDead(v35);
            else
              IsDead = v42(v35);
            if ( !IsDead
              && (!(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)v35 + 40LL))(v35)
               || !*((_DWORD *)v34 + 18)
               || (*(_DWORD *)v41 & 0x2381F) == 0) )
            {
              v44 = *((_DWORD *)v34 + 10);
              v45 = *(void (__fastcall **)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v35 + 32LL);
              if ( v45 == CAnyAlias::v_SendNotification )
                CAnyAlias::v_SendNotification(v35, (const struct CNotifyEvent *)v41, v37, v74);
              else
                v45(v35, (const struct CNotifyEvent *)v41, v37, v74);
              if ( *((_DWORD *)v34 + 10) && !v44 )
                ++*((_DWORD *)v34 + 18);
            }
            --*((_DWORD *)v34 + 18);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v41 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v41 + 1));
              CoTaskMemFree(*((LPVOID *)v41 + 2));
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v41);
            }
          }
        }
        v33 = v71;
        v40 = v38 == 0;
        v31 = v72;
        v32 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
        *((_DWORD *)v34 + 10) = 0;
        *((_DWORD *)v34 + 19) = 0;
        if ( !v40 )
          goto LABEL_46;
        v33 = 1;
        v32 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
      }
      v47 = ++v73;
      if ( v33 )
      {
        v68 = v47 < 10;
        v31 = v72;
        if ( v68 )
          continue;
      }
      v10 = (LONG_PTR)v75;
      v48 = 0LL;
      v49 = (__int64 **)((char *)v75 + 72);
      while ( 1 )
      {
        if ( v48 )
        {
          v48 = (__int64 *)*v48;
        }
        else
        {
          if ( !v49 )
          {
LABEL_105:
            v40 = (*(_DWORD *)(v10 + 88))-- == 1;
            if ( !v40 || !*(_DWORD *)(v10 + 92) )
            {
              SetTimer(*(HWND *)(v10 + 24), 2uLL, 0x2710u, 0LL);
              return v9;
            }
LABEL_121:
            CChangeNotify::_FreshenUp((CChangeNotify *)v10);
            return v9;
          }
          v48 = *v49;
        }
        if ( !v48 )
          goto LABEL_105;
        v50 = (CRegisteredClient *)(v48 + 1);
        v51 = *(__int64 (__fastcall **)(CRegisteredClient *))(v48[1] + 56);
        if ( v51 == CRegisteredClient::v_ForceWaitForCallbacks )
          v52 = (*((_DWORD *)v48 + 25) >> 13) & 1;
        else
          v52 = v51((CRegisteredClient *)(v48 + 1));
        v53 = v52 != 0;
        if ( v52 )
        {
          v69 = (HWND)v48[4];
          if ( v69 )
          {
            dwResult = 0LL;
            v53 = SendMessageTimeoutW(v69, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) != 0;
          }
        }
        else if ( *((_DWORD *)v48 + 19) >= *((_DWORD *)v48 + 20) )
        {
          CChangeNotify::SetFlush(v48[7], 1LL);
          goto LABEL_84;
        }
        if ( !v53 )
          v32 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
        while ( 1 )
        {
          v54 = *(_BOOL8 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v50 + 48LL);
          if ( v54 == CRegisteredClient::v_IsOutgoingQueueFull ? *((_DWORD *)v48 + 27) > 0xAu : v54(v50) )
            break;
          v56 = (_DWORD *)v48[8];
          if ( !v56 || !*v56 )
            break;
          v57 = g_pfn_DPA_DeletePtr((HDPA)v48[8], 0);
          if ( v57 )
          {
            v58 = **(__int64 (__fastcall ***)(CRegisteredClient *))v50;
            if ( v58 == CRegisteredClient::IsDead )
              v59 = CRegisteredClient::IsDead(v50);
            else
              v59 = v58(v50);
            if ( !v59 )
            {
              v60 = *(__int64 (__fastcall **)(CRegisteredClient *))(*(_QWORD *)v50 + 40LL);
              v61 = v60 == CRegisteredClient::v_CheckUpdatingSelf
                  ? CRegisteredClient::v_CheckUpdatingSelf(v50)
                  : v60(v50);
              if ( !v61 || !*((_DWORD *)v48 + 18) || (*(_DWORD *)v57 & 0x2381F) == 0 )
              {
                v62 = *((_DWORD *)v48 + 10);
                v63 = *(void (__fastcall **)(CRegisteredClient *, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v50 + 32LL);
                if ( v63 == CRegisteredClient::v_SendNotification )
                  CRegisteredClient::v_SendNotification(v50, (const struct CNotifyEvent *)v57, v53, v32);
                else
                  v63(v50, (const struct CNotifyEvent *)v57, v53, v32);
                if ( *((_DWORD *)v48 + 10) && !v62 )
                  ++*((_DWORD *)v48 + 18);
              }
            }
            --*((_DWORD *)v48 + 18);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v57 + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)v57 + 1));
              CoTaskMemFree(*((LPVOID *)v57 + 2));
              v64 = GetProcessHeap();
              HeapFree(v64, 0, v57);
            }
          }
        }
        v32 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
        v10 = (LONG_PTR)v75;
        *((_DWORD *)v48 + 10) = 0;
LABEL_84:
        v40 = (*((_DWORD *)v48 + 25) & 0x2000) == 0;
        v49 = (__int64 **)((char *)v75 + 72);
        *((_DWORD *)v48 + 19) = 0;
        if ( !v40 )
        {
          CChangeNotify::_WaitForCallbacks((CChangeNotify *)v10);
          v49 = (__int64 **)((char *)v75 + 72);
        }
      }
    }
  }
  v11 = _SHChangeNotification_Lock(a3, (unsigned int)a4);
  v12 = v11;
  if ( v11 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0d(
        *((_QWORD *)v11 + 3),
        &Shell32_SHChangeNotify_Notify_NotifyThread_Start,
        *(unsigned int *)(*((_QWORD *)v11 + 3) + 12LL));
    v13 = *((_QWORD *)v12 + 3);
    pv = 0LL;
    v14 = 208LL;
    if ( (*(_DWORD *)(v13 + 16) & 0x3000) != 0x1000 )
      v14 = 248LL;
    v15 = (_QWORD *)(v10 + v14);
    v15[4] = GetTickCount64();
    if ( (*(_DWORD *)(*((_QWORD *)v12 + 3) + 12LL) & 0xC05C000) == 0 )
    {
      v16 = (_WORD *)*((_QWORD *)v12 + 1);
      v17 = (const ITEMIDLIST *)*((_QWORD *)v12 + 2);
      pv = 0LL;
      if ( v16 )
      {
        pv = 0LL;
        v77 = 0LL;
        if ( (int)STORAGE_SHGetDesktopFolderWorker(&v78) >= 0 )
        {
          v18 = *v78;
          if ( *v16 )
            v19 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, __int64 *))(v18 + 40))(
                    v78,
                    v16,
                    0LL,
                    &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                    &v77);
          else
            v19 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v18)(
                    v78,
                    &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                    &v77);
          v70 = v19;
          if ( v19 >= 0 )
          {
            if ( !v77 )
              v19 = -2147467259;
            v70 = v19;
          }
          (*(void (__fastcall **)(__int64 *))(*v78 + 16))(v78);
          if ( v70 >= 0 )
          {
            (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v77 + 24LL))(v77, &pv);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
          }
        }
      }
      if ( v17 )
        GetInterruptItem(v17);
      if ( v16 && v17 && pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
        CoTaskMemFree(0LL);
      }
    }
    v20 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
    if ( !pv )
      v20 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v12 + 1);
    CChangeNotify::NotifyEvent(
      v75,
      *(_DWORD *)(*((_QWORD *)v12 + 3) + 12LL),
      *(_DWORD *)(*((_QWORD *)v12 + 3) + 16LL),
      v20,
      *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 2),
      *(_DWORD *)(*((_QWORD *)v12 + 3) + 20LL));
    TickCount64 = GetTickCount64();
    v22 = v15[4];
    if ( TickCount64 >= v22 )
    {
      v23 = TickCount64 - v22;
      v24 = v15[1];
      if ( v24 + v23 < v24 )
      {
        v15[1] = -1LL;
      }
      else
      {
        v15[1] = v24 + v23;
        ++v15[3];
        v15[2] = v15[1] / v15[3];
      }
    }
    CoTaskMemFree(pv);
    CoTaskMemFree(0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v25, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
    SHUnlockShared(*((void **)v12 + 3));
    LocalFree(v12);
  }
  SHFreeShared(a3, (DWORD)a4);
  return 1LL;
}
