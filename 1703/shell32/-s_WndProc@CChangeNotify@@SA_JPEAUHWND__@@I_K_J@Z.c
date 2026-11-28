/*
 * XREFs of ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x180056A6C (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x180056CD0 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x180057690 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180058390 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ @ 0x180058880 (-v_CheckUpdatingSelf@CRegisteredClient@@MEAAHXZ.c)
 *     ?IsDead@CRegisteredClient@@UEBAHXZ @ 0x1800588A0 (-IsDead@CRegisteredClient@@UEBAHXZ.c)
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800588D0 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x180059F68 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x180059FDC (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005B2D0 (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x18005B358 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x18005B40C (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18005C518 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     _GetInterruptItem @ 0x1800C2F78 (_GetInterruptItem.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18023CE1C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_WndProc(HWND hWnd, UINT Msg, void *a3, struct _DEV_BROADCAST_HANDLE *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rsi
  LONG_PTR v10; // r13
  CHANGEEVENT *v11; // rax
  unsigned int *v12; // rdi
  _QWORD *v13; // rax
  char *v14; // rcx
  HLOCAL v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdi
  _WORD *v20; // r12
  const ITEMIDLIST *v21; // r13
  __int64 v22; // rax
  int v23; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v24; // r9
  ULONGLONG TickCount64; // rax
  unsigned __int64 v26; // rcx
  ULONGLONG v27; // rax
  ULONGLONG v28; // rcx
  __int64 v29; // rcx
  struct CHANGELOCK *v31; // rax
  struct CHANGELOCK *v32; // rbx
  CHANGEEVENT *v33; // rcx
  unsigned __int16 *v34; // rdx
  int v35; // r8d
  unsigned __int16 v36; // cx
  unsigned __int16 *v37; // rdx
  unsigned int v38; // r8d
  int v39; // ecx
  ULONGLONG v40; // rax
  unsigned __int64 v41; // rcx
  ULONGLONG v42; // rax
  ULONGLONG v43; // rcx
  HWND v44; // rcx
  _QWORD *v45; // rbx
  FileSystemInterruptSource *v46; // rcx
  void (*v47)(void); // rax
  int v48; // r14d
  int v49; // r15d
  __int64 *v50; // rdi
  int v51; // eax
  __int64 *v52; // r15
  __int64 (__fastcall *v53)(CRegisteredClient *__hidden); // rdx
  __int64 **v54; // rax
  CRegisteredClient *v55; // rbx
  __int64 (__fastcall *v56)(CRegisteredClient *__hidden); // rax
  int v57; // eax
  BOOL v58; // r13d
  void (*v59)(HWND, unsigned int, unsigned __int64, __int64); // r12
  __int64 (__fastcall *v60)(CRegisteredClient *__hidden); // rax
  _DWORD *v62; // rax
  bool v63; // zf
  PVOID v64; // rdi
  __int64 (__fastcall *v65)(CRegisteredClient *__hidden); // rax
  int IsDead; // eax
  __int64 (__fastcall *v67)(CRegisteredClient *__hidden); // rax
  int v68; // eax
  int v69; // r14d
  void (__fastcall *v70)(CRegisteredClient *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)); // rax
  HANDLE ProcessHeap; // rax
  HWND v72; // rcx
  unsigned __int16 v73; // r9
  int v74; // [rsp+40h] [rbp-39h]
  CChangeNotify *v75; // [rsp+48h] [rbp-31h]
  LPVOID pv; // [rsp+60h] [rbp-19h] BYREF
  __int64 v77; // [rsp+68h] [rbp-11h] BYREF
  __int64 *v78; // [rsp+70h] [rbp-9h] BYREF
  ULONG_PTR dwResult; // [rsp+78h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v75 = (CChangeNotify *)WindowLongPtrW;
  v10 = WindowLongPtrW;
  switch ( Msg )
  {
    case 0x403u:
      v11 = (CHANGEEVENT *)SHLockSharedEx(a3, (unsigned int)a4, 0LL);
      v12 = (unsigned int *)v11;
      if ( v11 )
      {
        if ( CHANGEEVENT::IsValid(v11) && (v13 = LocalAlloc(0x40u, 0x20uLL), (v15 = v13) != 0LL) )
        {
          *(_DWORD *)v13 = -1161905474;
          v13[3] = v12;
          v16 = v12[6];
          if ( (_DWORD)v16 )
          {
            v14 = (char *)v12 + v16;
            *((_QWORD *)v15 + 1) = (char *)v12 + v16;
          }
          v17 = v12[7];
          if ( (_DWORD)v17 )
            *((_QWORD *)v15 + 2) = (char *)v12 + v17;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            Template_q(v14, &Shell32_SHChangeNotify_Notify_NotifyThread_Start, v12[3]);
          v18 = *((_QWORD *)v15 + 3);
          pv = 0LL;
          if ( (*(_DWORD *)(v18 + 16) & 0x3000) == 0x1000 )
            v19 = 208LL;
          else
            v19 = 248LL;
          *(_QWORD *)(v19 + v10 + 32) = GetTickCount64();
          if ( (*(_DWORD *)(*((_QWORD *)v15 + 3) + 12LL) & 0xC05C000) == 0 )
          {
            v20 = (_WORD *)*((_QWORD *)v15 + 1);
            v21 = (const ITEMIDLIST *)*((_QWORD *)v15 + 2);
            pv = 0LL;
            if ( v20 )
            {
              pv = 0LL;
              v77 = 0LL;
              if ( (int)STORAGE_SHGetDesktopFolderWorker(&v78) >= 0 )
              {
                v22 = *v78;
                if ( *v20 )
                  v23 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, __int64 *))(v22 + 40))(
                          v78,
                          v20,
                          0LL,
                          &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                          &v77);
                else
                  v23 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))v22)(
                          v78,
                          &GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                          &v77);
                v74 = v23;
                if ( v23 >= 0 )
                {
                  if ( !v77 )
                    v23 = -2147467259;
                  v74 = v23;
                }
                (*(void (__fastcall **)(__int64 *))(*v78 + 16))(v78);
                if ( v74 >= 0 )
                {
                  (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v77 + 24LL))(v77, &pv);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                }
              }
            }
            if ( v21 )
              GetInterruptItem(v21);
            if ( v20 && v21 && pv )
            {
              CoTaskMemFree(pv);
              pv = 0LL;
              CoTaskMemFree(0LL);
            }
          }
          v24 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
          if ( !pv )
            v24 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)v15 + 1);
          CChangeNotify::NotifyEvent(
            v75,
            *(_DWORD *)(*((_QWORD *)v15 + 3) + 12LL),
            *(_DWORD *)(*((_QWORD *)v15 + 3) + 16LL),
            v24,
            *((const struct _ITEMIDLIST_ABSOLUTE **)v15 + 2),
            *(_DWORD *)(*((_QWORD *)v15 + 3) + 20LL));
          TickCount64 = GetTickCount64();
          v26 = *(_QWORD *)((char *)v75 + v19 + 32);
          if ( TickCount64 >= v26 )
          {
            v27 = TickCount64 - v26;
            v28 = *(_QWORD *)((char *)v75 + v19 + 8);
            if ( v28 + v27 < v28 )
            {
              *(_QWORD *)((char *)v75 + v19 + 8) = -1LL;
            }
            else
            {
              *(_QWORD *)((char *)v75 + v19 + 8) = v28 + v27;
              ++*(_QWORD *)((char *)v75 + v19 + 24);
              *(_QWORD *)((char *)v75 + v19 + 16) = *(_QWORD *)((char *)v75 + v19 + 8)
                                                  / *(_QWORD *)((char *)v75 + v19 + 24);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(0LL);
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            TemplateEventDescriptor(v29, &Shell32_SHChangeNotify_Notify_NotifyThread_Stop);
          SHUnlockShared(*((void **)v15 + 3));
          LocalFree(v15);
        }
        else
        {
          SHUnlockShared(v12);
        }
      }
      SHFreeShared(a3, (DWORD)a4);
      return 1LL;
    case 0x406u:
      v31 = _SHChangeNotification_Lock(a3, (unsigned int)a4);
      v32 = v31;
      if ( v31 )
      {
        if ( *(_DWORD *)v31 == -1161905474 )
        {
          v33 = (CHANGEEVENT *)*((_QWORD *)v31 + 3);
          if ( v33 )
          {
            if ( CHANGEEVENT::IsValid(v33) )
            {
              v34 = (unsigned __int16 *)*((_QWORD *)v32 + 1);
              v35 = 0;
              if ( v34 )
              {
                v35 = 2;
                do
                {
                  v36 = *v34;
                  if ( !*v34 )
                    break;
                  v35 += v36;
                  v34 = (unsigned __int16 *)((char *)v34 + v36);
                }
                while ( v34 );
              }
              v37 = (unsigned __int16 *)*((_QWORD *)v32 + 2);
              v38 = (v35 + 7) & 0xFFFFFFF8;
              v39 = 0;
              if ( v37 )
              {
                v39 = 2;
                do
                {
                  v73 = *v37;
                  if ( !*v37 )
                    break;
                  v39 += v73;
                  v37 = (unsigned __int16 *)((char *)v37 + v73);
                }
                while ( v37 );
              }
              if ( v38 + v39 + 48 == *(_DWORD *)(*((_QWORD *)v32 + 3) + 4LL) )
              {
                *(_QWORD *)(v10 + 200) = GetTickCount64();
                LODWORD(v9) = CChangeNotify::SuspendResume(
                                v10,
                                *(unsigned int *)(*((_QWORD *)v32 + 3) + 16LL),
                                *((_QWORD *)v32 + 1),
                                1LL);
                v40 = GetTickCount64();
                v41 = *(_QWORD *)(v10 + 200);
                if ( v40 >= v41 )
                {
                  v42 = v40 - v41;
                  v43 = *(_QWORD *)(v10 + 176);
                  if ( v43 + v42 < v43 )
                  {
                    *(_QWORD *)(v10 + 176) = -1LL;
                  }
                  else
                  {
                    *(_QWORD *)(v10 + 176) = v43 + v42;
                    ++*(_QWORD *)(v10 + 192);
                    *(_QWORD *)(v10 + 184) = *(_QWORD *)(v10 + 176) / *(_QWORD *)(v10 + 192);
                  }
                }
              }
            }
          }
        }
        SHUnlockShared(*((void **)v32 + 3));
        LocalFree(v32);
      }
      SHFreeShared(a3, (DWORD)a4);
      return (int)v9;
    case 0x113u:
      if ( a3 == (void *)3 )
      {
        KillTimer(*(HWND *)(WindowLongPtrW + 24), 3uLL);
        CoFreeUnusedLibraries();
        RtlFlushHeaps();
        *(_BYTE *)(v10 + 100) = 0;
        return v9;
      }
      if ( a3 == (void *)2 )
        goto LABEL_120;
LABEL_58:
      ++*(_DWORD *)(WindowLongPtrW + 88);
      v44 = *(HWND *)(WindowLongPtrW + 24);
      *(_DWORD *)(WindowLongPtrW + 96) = 0;
      KillTimer(v44, 1uLL);
      v45 = 0LL;
      while ( 1 )
      {
        if ( v45 )
        {
          v45 = (_QWORD *)*v45;
          goto LABEL_61;
        }
        if ( v10 == -64 )
          break;
        v45 = *(_QWORD **)(v10 + 64);
LABEL_61:
        if ( !v45 )
          break;
        v46 = (FileSystemInterruptSource *)v45[1];
        v47 = *(void (**)(void))(*(_QWORD *)v46 + 48LL);
        if ( (char *)v47 == (char *)FileSystemInterruptSource::Flush )
          FileSystemInterruptSource::Flush(v46);
        else
          v47();
      }
      v48 = 0;
LABEL_65:
      v49 = 0;
      v50 = 0LL;
      while ( 1 )
      {
        if ( v50 )
        {
          v50 = (__int64 *)*v50;
        }
        else
        {
          if ( v10 == -80 )
          {
LABEL_71:
            ++v48;
            if ( !v49 || v48 >= 10 )
            {
              v52 = 0LL;
              while ( 2 )
              {
                v53 = CRegisteredClient::v_ForceWaitForCallbacks;
                v54 = (__int64 **)(v10 + 72);
LABEL_74:
                if ( v52 )
                {
                  v52 = (__int64 *)*v52;
                }
                else
                {
                  if ( !v54 )
                  {
LABEL_109:
                    v63 = (*(_DWORD *)(v10 + 88))-- == 1;
                    if ( !v63 || !*(_DWORD *)(v10 + 92) )
                    {
                      SetTimer(*(HWND *)(v10 + 24), 2uLL, 0x2710u, 0LL);
                      return v9;
                    }
LABEL_120:
                    CChangeNotify::_FreshenUp((CChangeNotify *)v10);
                    return v9;
                  }
                  v52 = *v54;
                }
                if ( !v52 )
                  goto LABEL_109;
                v55 = (CRegisteredClient *)(v52 + 1);
                v56 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(v52[1] + 56);
                if ( v56 == CRegisteredClient::v_ForceWaitForCallbacks )
                  v57 = (*((_DWORD *)v52 + 25) >> 13) & 1;
                else
                  v57 = ((__int64 (__fastcall *)(__int64 *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v56)(
                          v52 + 1,
                          CRegisteredClient::v_ForceWaitForCallbacks);
                v58 = v57 != 0;
                if ( v57 )
                {
                  v72 = (HWND)v52[4];
                  if ( v72 )
                  {
                    dwResult = 0LL;
                    v58 = SendMessageTimeoutW(v72, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult) != 0;
                  }
LABEL_81:
                  v59 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallback;
                  if ( !v58 )
                    v59 = (void (*)(HWND, unsigned int, unsigned __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
                  while ( 1 )
                  {
                    v60 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(*(_QWORD *)v55 + 48LL);
                    if ( v60 == CRegisteredClient::v_IsOutgoingQueueFull
                       ? *((_DWORD *)v52 + 27) > 0xAu
                       : ((__int64 (__fastcall *)(CRegisteredClient *, __int64 (__fastcall *)(CRegisteredClient *__hidden)))v60)(
                           v55,
                           v53) )
                    {
                      break;
                    }
                    v62 = (_DWORD *)v52[8];
                    if ( !v62 || !*v62 )
                      break;
                    v64 = g_pfn_DPA_DeletePtr((HDPA)v52[8], 0);
                    if ( v64 )
                    {
                      v65 = **(__int64 (__fastcall ***)(CRegisteredClient *__hidden))v55;
                      if ( v65 == CRegisteredClient::IsDead )
                        IsDead = CRegisteredClient::IsDead(v55);
                      else
                        IsDead = v65(v55);
                      if ( !IsDead )
                      {
                        v67 = *(__int64 (__fastcall **)(CRegisteredClient *__hidden))(*(_QWORD *)v55 + 40LL);
                        v68 = v67 == CRegisteredClient::v_CheckUpdatingSelf
                            ? CRegisteredClient::v_CheckUpdatingSelf(v55)
                            : v67(v55);
                        if ( !v68 || !*((_DWORD *)v52 + 18) || (*(_DWORD *)v64 & 0x2381F) == 0 )
                        {
                          v69 = *((_DWORD *)v52 + 10);
                          v70 = *(void (__fastcall **)(CRegisteredClient *__hidden, const struct CNotifyEvent *, int, void (*)(HWND, unsigned int, unsigned __int64, __int64)))(*(_QWORD *)v55 + 32LL);
                          if ( v70 == CRegisteredClient::v_SendNotification )
                            CRegisteredClient::v_SendNotification(v55, (const struct CNotifyEvent *)v64, v58, v59);
                          else
                            v70(v55, (const struct CNotifyEvent *)v64, v58, v59);
                          if ( *((_DWORD *)v52 + 10) && !v69 )
                            ++*((_DWORD *)v52 + 18);
                        }
                      }
                      --*((_DWORD *)v52 + 18);
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v64 + 8, 0xFFFFFFFF) == 1 )
                      {
                        CoTaskMemFree(*((LPVOID *)v64 + 1));
                        CoTaskMemFree(*((LPVOID *)v64 + 2));
                        ProcessHeap = GetProcessHeap();
                        HeapFree(ProcessHeap, 0, v64);
                      }
                    }
                  }
                  *((_DWORD *)v52 + 10) = 0;
                }
                else
                {
                  if ( *((_DWORD *)v52 + 19) < *((_DWORD *)v52 + 20) )
                    goto LABEL_81;
                  CChangeNotify::SetFlush(v52[7], 1LL);
                }
                v63 = (*((_DWORD *)v52 + 25) & 0x2000) == 0;
                v53 = CRegisteredClient::v_ForceWaitForCallbacks;
                v10 = (LONG_PTR)v75;
                *((_DWORD *)v52 + 19) = 0;
                v54 = (__int64 **)((char *)v75 + 72);
                if ( !v63 )
                {
                  CChangeNotify::_WaitForCallbacks(v75);
                  continue;
                }
                goto LABEL_74;
              }
            }
            goto LABEL_65;
          }
          v50 = *(__int64 **)(v10 + 80);
        }
        if ( !v50 )
          goto LABEL_71;
        (*(void (__fastcall **)(__int64 *))(v50[1] + 56))(v50 + 1);
        v51 = CCollapsingClient::_FlushNow((CCollapsingClient *)(v50 + 1), 1);
        *((_DWORD *)v50 + 19) = 0;
        if ( !v51 )
          v49 = 1;
      }
    default:
      if ( Msg > 0x401 )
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
            goto LABEL_58;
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
      else if ( Msg == 1025 )
      {
        return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongPtrW, a3, (unsigned int)a4);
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
}
