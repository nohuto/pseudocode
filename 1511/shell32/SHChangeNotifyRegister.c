/*
 * XREFs of SHChangeNotifyRegister @ 0x18006BA70
 * Callers:
 *     ?_EnsureNotifications@CShellFolderSet@@AEAAXXZ @ 0x18006ABD4 (-_EnsureNotifications@CShellFolderSet@@AEAAXXZ.c)
 *     ?_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z @ 0x18006B34C (-_RegisterDiskEventNotification@CAppResolverNotifyWnd@@AEAAJPEAVRegisterArgs@1@@Z.c)
 *     ?_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ @ 0x18006B410 (-_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ.c)
 *     ?_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z @ 0x1801207F0 (-_RegisterWindow@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@JHI_JPEAI@Z.c)
 *     ?Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x180127610 (-Start@CSkyDriveNetworkStatesSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z @ 0x180235B44 (-_OnSetActiveWaitForMedia@CCDBurn@@AEAAXPEAUHWND__@@0@Z.c)
 *     ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802EA700 (-_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?OnWINDOWCREATED@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x1802F9218 (-OnWINDOWCREATED@CBriefcaseViewCB@@AEAAJKPEAUHWND__@@@Z.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x18036FBE0 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18037F184 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1803C0AB0 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x18041CB74 (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048B8E0 (-_SetupWaitWorkerWindow@CWakeFlow@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x18057FD7C (-_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z @ 0x18000ADCC (-RegisterRogue@CChangeRouterProxy@@SAKPEAUHWND__@@IHJHPEBU_SHChangeNotifyEntry@@@Z.c)
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x18006BD28 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006C048 (-_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18006C200 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18006C278 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     Template_qq @ 0x1800DC60C (Template_qq.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  const SHChangeNotifyEntry *v7; // r12
  ULONG v11; // esi
  DWORD WindowThreadProcessId; // ebx
  unsigned int v13; // edx
  CChangeRouterProxy *v14; // rcx
  __int64 v15; // r14
  CChangeRouterProxy *v16; // rbx
  int v17; // r9d
  CChangeRouterProxy *v18; // rcx
  unsigned int v19; // edx
  int v20; // r8d
  CChangeRouterProxy *v22; // [rsp+30h] [rbp-48h] BYREF
  int v23; // [rsp+38h] [rbp-40h]
  UINT v24; // [rsp+3Ch] [rbp-3Ch]
  CChangeRouterProxy *v25; // [rsp+40h] [rbp-38h]
  int pitem; // [rsp+48h] [rbp-30h] BYREF
  HWND v27; // [rsp+50h] [rbp-28h]
  UINT v28; // [rsp+58h] [rbp-20h]
  unsigned int v29; // [rsp+5Ch] [rbp-1Ch]
  BOOL v30; // [rsp+60h] [rbp-18h]

  v7 = pshcne;
  v24 = wMsg;
  v23 = fEvents;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Register_Client_Start);
  v11 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
    fSources &= ~0x1000u;
  ChangeWindowMessageFilterEx(hwnd, wMsg, 1u, 0LL);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0LL);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    if ( (int)CChangeRouterProxy::GetProxy(1, &v22) >= 0 )
    {
      v15 = cEntries;
      if ( cEntries <= 0 )
      {
        v16 = v22;
      }
      else
      {
        v25 = v22;
        do
        {
          pitem = 0;
          v28 = v24;
          v27 = hwnd;
          v29 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
          v30 = (fSources & 0x8000) == 0;
          if ( DSA_InsertItem(*((HDSA *)v25 + 1), 0x7FFFFFFF, &pitem) == -1 )
          {
            v16 = v22;
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)v22);
            v16 = v22;
            v17 = v23;
            v18 = v22;
            v19 = v29;
            ++*((_DWORD *)v22 + 1);
            if ( CChangeRouterProxy::_SendRegistration(
                   v18,
                   v19,
                   fSources,
                   v17,
                   v7->fRecursive,
                   (const struct _ITEMIDLIST_ABSOLUTE *)v7->pidl) )
            {
              v11 = v29;
            }
            else
            {
              CChangeRouterProxy::_DeregisterCallback(v16, v29, v20);
            }
          }
          ++v7;
          --v15;
        }
        while ( v15 );
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16, 0xFFFFFFFF) == 1 )
      {
        v14 = v22;
        if ( v22 )
          CChangeRouterProxy::`scalar deleting destructor'(v22, v13);
      }
    }
  }
  else
  {
    v11 = CChangeRouterProxy::RegisterRogue(hwnd, wMsg, fSources, fEvents, cEntries, pshcne);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(v14, &Shell32_SHChangeNotify_Register_Client_Stop, v11, (unsigned int)hwnd);
  return v11;
}
