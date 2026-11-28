/*
 * XREFs of SHChangeNotifyRegister @ 0x180051340
 * Callers:
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180022090 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1800245CC (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x1800325D8 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x1801B4D14 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x18023A574 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802BE508 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x18033850C (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18034BF5C (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803AAB30 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F7B44 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x1804BF5B0 (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18001A0F0 (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18001A268 (--_GCChangeRegistration@@QEAAPEAXI@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800515B4 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800517A4 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180051B08 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180051B7C (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Template_qq @ 0x1801D5D10 (Template_qq.c)
 */

ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  UINT v6; // edi
  const SHChangeNotifyEntry *v7; // r13
  ULONG v11; // r14d
  DWORD WindowThreadProcessId; // ebx
  unsigned int v13; // edx
  CChangeRouterProxy *v14; // rcx
  __int64 v15; // r15
  int v16; // ebx
  CChangeRouterProxy *v17; // rdi
  unsigned int *v18; // rax
  int v19; // r8d
  unsigned int *dwData; // rbx
  CChangeRouterProxy *v22; // [rsp+40h] [rbp-59h] BYREF
  int v23; // [rsp+48h] [rbp-51h]
  int v24; // [rsp+4Ch] [rbp-4Dh]
  UINT v25; // [rsp+50h] [rbp-49h]
  unsigned int v26; // [rsp+54h] [rbp-45h]
  unsigned int v27; // [rsp+58h] [rbp-41h]
  int fRecursive; // [rsp+5Ch] [rbp-3Dh]
  CChangeRouterProxy *v29; // [rsp+60h] [rbp-39h]
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+68h] [rbp-31h]
  HWND v31; // [rsp+70h] [rbp-29h]
  int pitem; // [rsp+78h] [rbp-21h] BYREF
  HWND v33; // [rsp+80h] [rbp-19h]
  UINT v34; // [rsp+88h] [rbp-11h]
  unsigned int v35; // [rsp+8Ch] [rbp-Dh]
  BOOL v36; // [rsp+90h] [rbp-9h]

  v6 = wMsg;
  v7 = pshcne;
  v25 = wMsg;
  v24 = fEvents;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(hwnd, &Shell32_SHChangeNotify_Register_Client_Start);
  v11 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
    fSources &= ~0x1000u;
  ChangeWindowMessageFilterEx(hwnd, v6, 1u, 0LL);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0LL);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    if ( (int)CChangeRouterProxy::GetProxy(1, &v22) >= 0 )
    {
      v15 = cEntries;
      if ( cEntries > 0 )
      {
        v16 = fSources & 0x8000;
        v29 = v22;
        v23 = v16;
        while ( 1 )
        {
          pitem = 0;
          v33 = hwnd;
          v34 = v6;
          v35 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
          v36 = v16 == 0;
          if ( DSA_InsertItem(*((HDSA *)v29 + 1), 0x7FFFFFFF, &pitem) != -1 )
            break;
          v17 = v22;
LABEL_18:
          ++v7;
          if ( !--v15 )
            goto LABEL_19;
          v6 = v25;
        }
        _InterlockedIncrement((volatile signed __int32 *)v22);
        v17 = v22;
        ++*((_DWORD *)v22 + 1);
        Src = (struct _ITEMIDLIST_ABSOLUTE *)v7->pidl;
        fRecursive = v7->fRecursive;
        v27 = v35;
        v26 = *((_DWORD *)v17 + 4);
        v31 = (HWND)*((_QWORD *)v17 + 4);
        v18 = (unsigned int *)operator new(0x10uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        dwData = v18;
        if ( v18 )
        {
          *(_QWORD *)v18 = 0LL;
          v18[2] = v26;
          v18[3] = v27;
        }
        else
        {
          dwData = 0LL;
        }
        if ( dwData )
        {
          if ( !(unsigned int)CChangeRegistration::_Init(
                                (CChangeRegistration *)dwData,
                                v31,
                                0,
                                fSources,
                                v24,
                                fRecursive,
                                Src) )
          {
            CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData);
            dwData = 0LL;
          }
          if ( dwData )
          {
            if ( SendMessageCallbackW(
                   *((HWND *)v17 + 3),
                   0x401u,
                   *(_QWORD *)dwData,
                   dwData[2],
                   CChangeRouterProxy::s_MessageCallback,
                   (ULONG_PTR)dwData) )
            {
              v11 = v35;
LABEL_17:
              v16 = v23;
              goto LABEL_18;
            }
            CChangeRegistration::`scalar deleting destructor'((CChangeRegistration *)dwData);
          }
        }
        CChangeRouterProxy::_DeregisterCallback(v17, v35, v19);
        goto LABEL_17;
      }
      v17 = v22;
LABEL_19:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v17, 0xFFFFFFFF) == 1 )
      {
        v14 = v22;
        if ( v22 )
          CChangeRouterProxy::`scalar deleting destructor'(v22, v13);
      }
    }
  }
  else
  {
    v11 = CChangeRouterProxy::RegisterRogue(hwnd, v6, fSources, fEvents, cEntries, pshcne);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(v14, &Shell32_SHChangeNotify_Register_Client_Stop, v11, (unsigned int)hwnd);
  return v11;
}
