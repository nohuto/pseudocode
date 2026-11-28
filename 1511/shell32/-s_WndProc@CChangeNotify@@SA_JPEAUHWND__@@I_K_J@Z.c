/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18006B840 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     _GetInterruptItem @ 0x1800D7620 (_GetInterruptItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsDead@CCollapsingClient@@UEBAHXZ @ 0x1800FD230 (-IsDead@CCollapsingClient@@UEBAHXZ.c)
 *     ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800FDEB0 (-Flush@CLocalInterruptSource@@UEAAJXZ.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800FE990 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x1800FEE80 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     ?v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ @ 0x1800FEEB0 (-v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1800FF1EC (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800FF2A4 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1800FF31C (-_OnSuspendResume@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1801004D0 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x180100598 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x1801007C0 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18010159C (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18028787C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT Msg, void *a3, struct _DEV_BROADCAST_HANDLE *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r12
  LONG_PTR v10; // r13
  HWND v13; // rcx
  _QWORD *v14; // rbx
  CLocalInterruptSource *v15; // rdi
  __int64 (__fastcall *v16)(CLocalInterruptSource *__hidden); // rsi
  struct CHANGELOCK *v17; // rax
  struct CHANGELOCK *v18; // r14
  __int64 v19; // rax
  _QWORD *v20; // r13
  const ITEMIDLIST *v21; // r12
  const ITEMIDLIST *v22; // rbx
  const struct _ITEMIDLIST_ABSOLUTE *v23; // rdx
  const struct _ITEMIDLIST_ABSOLUTE *v24; // r9
  ULONGLONG TickCount64; // rax
  unsigned __int64 v26; // rcx
  ULONGLONG v27; // rax
  ULONGLONG v28; // rcx
  __int64 **v29; // rax
  int v30; // ecx
  __int64 *v31; // rsi
  CCollapsingClient *v32; // rdi
  HWND v33; // rcx
  void (__fastcall *v34)(HWND, __int64, __int64); // r13
  int v35; // r14d
  _DWORD *v36; // rax
  PVOID v37; // r15
  __int64 (__fastcall *v38)(CCollapsingClient *); // rbx
  int v39; // eax
  int v40; // r12d
  void (__fastcall *v41)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rbx
  HANDLE v42; // rax
  int v43; // eax
  CChangeNotify *v44; // r13
  __int64 *v45; // r15
  __int64 **v46; // rax
  __int64 (__fastcall *v47)(CRegisteredClient *__hidden); // rdx
  CRegisteredClient *v48; // rbx
  unsigned int v49; // r13d
  __int64 (__fastcall *v50)(CRegisteredClient *__hidden); // rdi
  void (__fastcall *v51)(HWND, __int64, __int64); // rax
  void (*v52)(HWND, unsigned int, unsigned __int64, __int64); // r12
  __int64 (__fastcall *v53)(CRegisteredClient *__hidden); // rdi
  _DWORD *v54; // rax
  bool v55; // zf
  PVOID v56; // rdi
  __int64 (__fastcall *v57)(CRegisteredClient *__hidden); // rsi
  int IsDead; // eax
  __int64 (__fastcall *v59)(CRegisteredClient *__hidden); // rsi
  int v60; // eax
  int v61; // r14d
  void (__fastcall *v62)(CRegisteredClient *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rsi
  HANDLE ProcessHeap; // rax
  HWND v64; // rcx
  bool v65; // cc
  unsigned int v66; // [rsp+40h] [rbp-49h]
  int v67; // [rsp+44h] [rbp-45h]
  __int64 **v68; // [rsp+48h] [rbp-41h]
  int v69; // [rsp+50h] [rbp-39h]
  CChangeNotify *v70; // [rsp+60h] [rbp-29h]
  LPVOID v71; // [rsp+68h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-19h] BYREF
  BOOL SecuritySet[2]; // [rsp+78h] [rbp-11h] BYREF
  ULONG_PTR dwResult; // [rsp+80h] [rbp-9h] BYREF
  ULONG_PTR lpdwResult; // [rsp+88h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v70 = (CChangeNotify *)WindowLongPtrW;
  v10 = WindowLongPtrW;
  if ( Msg < 0x113 )
    return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
  if ( Msg == 1027 )
  {
    v17 = _SHChangeNotification_Lock(a3, (unsigned int)a4);
    v18 = v17;
    if ( !v17 )
    {
LABEL_42:
      SHFreeShared(a3, (DWORD)a4);
      return 1LL;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_q(
        *((_QWORD *)v17 + 3),
        &Shell32_SHChangeNotify_Notify_NotifyThread_Start,
        *(unsigned int *)(*((_QWORD *)v17 + 3) + 12LL));
    v19 = *((_QWORD *)v18 + 3);
    pv = 0LL;
    v71 = 0LL;
    if ( (*(_DWORD *)(v19 + 16) & 0x3000) == 0x1000 )
      v20 = (_QWORD *)(v10 + 208);
    else
      v20 = (_QWORD *)(v10 + 248);
    v20[4] = GetTickCount64();
    if ( (*(_DWORD *)(*((_QWORD *)v18 + 3) + 12LL) & 0xC05C000) != 0 )
    {
      v23 = (const struct _ITEMIDLIST_ABSOLUTE *)v71;
    }
    else
    {
      v21 = (const ITEMIDLIST *)*((_QWORD *)v18 + 1);
      v22 = (const ITEMIDLIST *)*((_QWORD *)v18 + 2);
      v23 = 0LL;
      v71 = 0LL;
      dwResult = (ULONG_PTR)v22;
      pv = 0LL;
      if ( v21 )
      {
        pv = 0LL;
        if ( SHBindToObject(0LL, v21, 0LL, &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d, (void **)SecuritySet) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, &pv);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          v22 = (const ITEMIDLIST *)dwResult;
        }
        v23 = (const struct _ITEMIDLIST_ABSOLUTE *)v71;
      }
      if ( v22 )
      {
        GetInterruptItem(v22, &v71);
        v23 = (const struct _ITEMIDLIST_ABSOLUTE *)v71;
      }
      if ( v21 && v22 )
      {
        if ( pv )
        {
          if ( v23 )
            goto LABEL_34;
        }
        else if ( !v23 )
        {
          goto LABEL_33;
        }
        CoTaskMemFree(pv);
        pv = 0LL;
        CoTaskMemFree(v71);
        v71 = 0LL;
        goto LABEL_33;
      }
    }
    if ( v23 )
    {
LABEL_34:
      v24 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
      if ( !pv )
        v24 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v18 + 1);
      CChangeNotify::NotifyEvent(
        v70,
        *(_DWORD *)(*((_QWORD *)v18 + 3) + 12LL),
        *(_DWORD *)(*((_QWORD *)v18 + 3) + 16LL),
        v24,
        v23,
        *(_DWORD *)(*((_QWORD *)v18 + 3) + 20LL));
      TickCount64 = GetTickCount64();
      v26 = v20[4];
      if ( TickCount64 >= v26 )
      {
        v27 = TickCount64 - v26;
        v28 = v20[1];
        if ( v28 + v27 < v28 )
        {
          v20[1] = -1LL;
        }
        else
        {
          v20[1] = v28 + v27;
          ++v20[3];
          v20[2] = v20[1] / v20[3];
        }
      }
      CoTaskMemFree(pv);
      CoTaskMemFree(v71);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
      SHUnlockShared(*((void **)v18 + 3));
      LocalFree(v18);
      goto LABEL_42;
    }
LABEL_33:
    v23 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v18 + 2);
    goto LABEL_34;
  }
  if ( Msg == 275 )
  {
    if ( a3 == (void *)3 )
    {
      KillTimer(*(HWND *)(WindowLongPtrW + 24), 3uLL);
      CoFreeUnusedLibraries();
      RtlFlushHeaps();
      *(_BYTE *)(v10 + 100) = 0;
      return v9;
    }
    if ( a3 == (void *)2 )
    {
      CChangeNotify::_FreshenUp((CChangeNotify *)WindowLongPtrW);
      return v9;
    }
LABEL_12:
    ++*(_DWORD *)(WindowLongPtrW + 88);
    v13 = *(HWND *)(WindowLongPtrW + 24);
    *(_DWORD *)(WindowLongPtrW + 96) = 0;
    KillTimer(v13, 1uLL);
    v14 = 0LL;
    while ( 1 )
    {
      if ( v14 )
      {
        v14 = (_QWORD *)*v14;
        goto LABEL_15;
      }
      if ( v10 == -64 )
        break;
      v14 = *(_QWORD **)(v10 + 64);
LABEL_15:
      if ( !v14 )
        break;
      v15 = (CLocalInterruptSource *)v14[1];
      v16 = *(__int64 (__fastcall **)(CLocalInterruptSource *__hidden))(*(_QWORD *)v15 + 48LL);
      if ( v16 == CLocalInterruptSource::Flush )
        CLocalInterruptSource::Flush(v15);
      else
        v16((CLocalInterruptSource *)v14[1]);
    }
    v29 = (__int64 **)(v10 + 80);
    v67 = 0;
    v68 = (__int64 **)(v10 + 80);
LABEL_44:
    v30 = 0;
    v31 = 0LL;
LABEL_45:
    v69 = v30;
    while ( 1 )
    {
      if ( v31 )
      {
        v31 = (__int64 *)*v31;
      }
      else
      {
        if ( !v29 )
        {
LABEL_68:
          v43 = ++v67;
          if ( !v30 || (v65 = v43 < 10, v29 = v68, !v65) )
          {
            v44 = v70;
            v45 = 0LL;
            v46 = (__int64 **)((char *)v70 + 72);
            while ( 2 )
            {
              v47 = CRegisteredClient::v_ForceWaitForCallbacks;
LABEL_71:
              if ( v45 )
              {
                v45 = (__int64 *)*v45;
              }
              else
              {
                if ( !v46 )
                {
LABEL_105:
                  v55 = (*((_DWORD *)v44 + 22))-- == 1;
                  if ( v55 && *((_DWORD *)v44 + 23) )
                    CChangeNotify::_FreshenUp(v44);
                  else
                    SetTimer(*((HWND *)v44 + 3), 2uLL, 0x2710u, 0LL);
                  return v9;
                }
                v45 = *v46;
              }
              if ( !v45 )
                goto LABEL_105;
              v48 = (CRegisteredClient *)(v45 + 1);
              v49 = 0;
              v50 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(v45[1] + 56);
              if ( v50 == CRegisteredClient::v_ForceWaitForCallbacks )
              {
                if ( (*((_DWORD *)v45 + 25) & 0x2000) == 0 )
                  goto LABEL_76;
LABEL_115:
                v49 = 1;
                goto LABEL_77;
              }
              if ( ((unsigned int (__fastcall *)(__int64 *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v50)(
                     v45 + 1,
                     CRegisteredClient::v_ForceWaitForCallbacks) )
              {
                goto LABEL_115;
              }
LABEL_76:
              if ( *((_DWORD *)v45 + 19) >= *((_DWORD *)v45 + 20) )
              {
                CChangeNotify::SetFlush(v45[7], 1LL);
              }
              else
              {
LABEL_77:
                if ( !v49 )
                  goto LABEL_78;
                v64 = (HWND)v45[4];
                if ( v64 )
                {
                  dwResult = 0LL;
                  if ( SendMessageTimeoutW(v64, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) )
                  {
                    v49 = 1;
                    goto LABEL_111;
                  }
                  v49 = 0;
LABEL_78:
                  v51 = CCollapsingClient::s_DispatchCallbackNoRef;
                }
                else
                {
LABEL_111:
                  v51 = CCollapsingClient::s_DispatchCallback;
                }
                v52 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))v51;
                while ( 1 )
                {
                  v53 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(*(_QWORD *)v48 + 48LL);
                  if ( v53 == CRegisteredClient::v_IsOutgoingQueueFull )
                  {
                    if ( *((_DWORD *)v45 + 27) > 0xAu )
                      break;
                  }
                  else if ( ((unsigned int (__fastcall *)(CRegisteredClient *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v53)(
                              v48,
                              v47) )
                  {
                    break;
                  }
                  v54 = (_DWORD *)v45[8];
                  if ( !v54 || !*v54 )
                    break;
                  v56 = g_pfn_DPA_DeletePtr((HDPA)v45[8], 0);
                  if ( v56 )
                  {
                    v57 = **(__int64 (__fastcall ***)(CRegisteredClient *__hidden))v48;
                    if ( v57 == CRegisteredClient::IsDead )
                      IsDead = CRegisteredClient::IsDead(v48);
                    else
                      IsDead = v57(v48);
                    if ( !IsDead )
                    {
                      v59 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(*(_QWORD *)v48 + 40LL);
                      v60 = v59 == CRegisteredClient::v_CheckUpdatingSelf
                          ? CRegisteredClient::v_CheckUpdatingSelf(v48)
                          : v59(v48);
                      if ( !v60 || !*((_DWORD *)v45 + 18) || (*(_DWORD *)v56 & 0x2381F) == 0 )
                      {
                        v61 = *((_DWORD *)v45 + 10);
                        v62 = *(void (__fastcall **)(CRegisteredClient *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v48 + 32LL);
                        if ( v62 == CRegisteredClient::v_SendNotification )
                          CRegisteredClient::v_SendNotification(v48, (const struct CNotifyEvent *)v56, v49, v52);
                        else
                          v62(v48, (const struct CNotifyEvent *)v56, v49, v52);
                        if ( *((_DWORD *)v45 + 10) && !v61 )
                          ++*((_DWORD *)v45 + 18);
                      }
                    }
                    --*((_DWORD *)v45 + 18);
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 8, 0xFFFFFFFF) == 1 )
                    {
                      CoTaskMemFree(*((LPVOID *)v56 + 1));
                      CoTaskMemFree(*((LPVOID *)v56 + 2));
                      ProcessHeap = GetProcessHeap();
                      HeapFree(ProcessHeap, 0, v56);
                    }
                  }
                }
                v9 = 0LL;
                *((_DWORD *)v45 + 10) = 0;
              }
              v55 = (*((_DWORD *)v45 + 25) & 0x2000) == 0;
              v47 = CRegisteredClient::v_ForceWaitForCallbacks;
              v46 = (__int64 **)((char *)v70 + 72);
              v44 = v70;
              *((_DWORD *)v45 + 19) = 0;
              if ( !v55 )
              {
                CChangeNotify::_WaitForCallbacks(v70);
                v46 = (__int64 **)((char *)v70 + 72);
                continue;
              }
              goto LABEL_71;
            }
          }
          goto LABEL_44;
        }
        v31 = *v29;
      }
      if ( !v31 )
        goto LABEL_68;
      v32 = (CCollapsingClient *)(v31 + 1);
      (*(void (__fastcall **)(__int64 *))(v31[1] + 56))(v31 + 1);
      v33 = (HWND)v31[4];
      v66 = 1;
      if ( !v33 )
        goto LABEL_50;
      lpdwResult = 0LL;
      if ( SendMessageTimeoutW(v33, 0, 0LL, 0LL, 2u, 0x3E8u, &lpdwResult) )
        break;
      v66 = 0;
      v34 = CCollapsingClient::s_DispatchCallbackNoRef;
LABEL_51:
      v35 = 1;
      while ( !(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)v32 + 48LL))(v32) )
      {
        v36 = (_DWORD *)v31[8];
        if ( !v36 || !*v36 )
          break;
        v37 = g_pfn_DPA_DeletePtr((HDPA)v31[8], 0);
        if ( v37 )
        {
          v35 = 0;
          v38 = **(__int64 (__fastcall ***)(CCollapsingClient *))v32;
          if ( v38 == CCollapsingClient::IsDead )
            v39 = CCollapsingClient::IsDead(v32);
          else
            v39 = v38(v32);
          if ( !v39
            && (!(*(unsigned int (__fastcall **)(CCollapsingClient *))(*(_QWORD *)v32 + 40LL))(v32)
             || !*((_DWORD *)v31 + 18)
             || (*(_DWORD *)v37 & 0x2381F) == 0) )
          {
            v40 = *((_DWORD *)v31 + 10);
            v41 = *(void (__fastcall **)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v32 + 32LL);
            if ( v41 == CAnyAlias::v_SendNotification )
              CAnyAlias::v_SendNotification(
                v32,
                (const struct CNotifyEvent *)v37,
                v66,
                (void (*)(HWND, unsigned int, unsigned __int64, __int64))v34);
            else
              v41(
                v32,
                (const struct CNotifyEvent *)v37,
                v66,
                (void (*)(HWND, unsigned int, unsigned __int64, __int64))v34);
            if ( *((_DWORD *)v31 + 10) && !v40 )
              ++*((_DWORD *)v31 + 18);
            v9 = 0LL;
          }
          --*((_DWORD *)v31 + 18);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 8, 0xFFFFFFFF) == 1 )
          {
            CoTaskMemFree(*((LPVOID *)v37 + 1));
            CoTaskMemFree(*((LPVOID *)v37 + 2));
            v42 = GetProcessHeap();
            HeapFree(v42, 0, v37);
          }
        }
      }
      v30 = v69;
      v29 = v68;
      *((_DWORD *)v31 + 10) = 0;
      *((_DWORD *)v31 + 19) = 0;
      if ( !v35 )
      {
        v30 = 1;
        goto LABEL_45;
      }
    }
    v66 = 1;
LABEL_50:
    v34 = CCollapsingClient::s_DispatchCallback;
    goto LABEL_51;
  }
  if ( Msg <= 0x401 )
  {
    if ( Msg == 1025 )
      return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
    if ( Msg == 537 )
    {
      CChangeNotify::_OnDeviceBroadcast((CChangeNotify *)WindowLongPtrW, (unsigned __int64)a3, a4);
      return v9;
    }
    return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
  }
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
      goto LABEL_12;
    case 0x406u:
      return CChangeNotify::_OnSuspendResume((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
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
  return v9;
}
