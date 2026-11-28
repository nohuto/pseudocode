/*
 * XREFs of ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180074F7C
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x180075460 (-SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180075D6C (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800741F8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180074C8C (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800761FC (-_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAJ_K0@Z @ 0x1801417E4 (-_EnsureCapacity@-$CTSimpleArray@VGridRow@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VGridRow@@@@V-$CSimpl.c)
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_InternalSetAtIndex@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAX_K$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@Z @ 0x180184C10 (--$_InternalSetAtIndex@$$QEAUPENDING_DISPLAY_CHANGE_NOTIFICATION@@@-$CTSimpleArray@UPENDING_DISP.c)
 *     ??1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ @ 0x180184D14 (--1PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@XZ.c)
 *     DPA_Sort @ 0x180192D90 (DPA_Sort.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x1801A23D8 (s_IsSafeToMakeSyncCallouts.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$WrapWithTask@V_lambda_206e64cb398e42875cc488604b2cdfde_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_206e64cb398e42875cc488604b2cdfde_@@@Z @ 0x18041C448 (--$WrapWithTask@V_lambda_206e64cb398e42875cc488604b2cdfde_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??$WrapWithTask@V_lambda_2287e375d57055fa931a90187b4b6f5b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_2287e375d57055fa931a90187b4b6f5b_@@@Z @ 0x18041C494 (--$WrapWithTask@V_lambda_2287e375d57055fa931a90187b4b6f5b_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal(LPARAM a1, unsigned int a2)
{
  struct _DPA *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // bl
  UINT_PTR v11; // rdx
  void **GITSitePtr; // rbx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  LPARAM pData; // [rsp+38h] [rbp-21h] BYREF
  int v19; // [rsp+40h] [rbp-19h]
  int v20; // [rsp+44h] [rbp-15h]
  __int64 v21; // [rsp+48h] [rbp-11h]
  _QWORD v22[6]; // [rsp+50h] [rbp-9h] BYREF
  int v23; // [rsp+80h] [rbp+27h]
  void *ppvOut; // [rsp+C0h] [rbp+67h] BYREF
  void *v25; // [rsp+D0h] [rbp+77h] BYREF
  char v26; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_ReconcileMonitors_Start);
  CImmersiveMonitorManager::_ReconcileMonitors((struct IUnknown *)a1);
  DPA_EnumCallback(*(HDPA *)(a1 + 200), CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors, (void *)a1);
  EnumDisplayMonitors(0LL, 0LL, CImmersiveMonitorManager::s_EnumMonitorsProc, a1);
  v4 = *(struct _DPA **)(a1 + 200);
  if ( v4 )
    g_pfn_DPA_Sort(v4, CImmersiveMonitorManager::s_SortMonitorCallback, 0LL);
  if ( *(_BYTE *)(a1 + 336) )
  {
    pData = a1;
    v19 = a2;
    v20 = 0;
    DPA_EnumCallback(*(HDPA *)(a1 + 200), CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects, &pData);
    DPA_EnumCallback(*(HDPA *)(a1 + 200), CImmersiveMonitorManager::s_SendEventsToExternalListeners, &pData);
    if ( (_BYTE)v20 )
    {
      PostMessageW(*(HWND *)(a1 + 184), 0x5C4u, 0LL, 0LL);
      ppvOut = 0LL;
      GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 + 24), &v25);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      LOBYTE(GITSitePtr) = IUnknown_QueryService(
                             (IUnknown *)*GITSitePtr,
                             &IID_IImmersiveApplicationManager,
                             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                             &ppvOut) >= 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
      if ( (_BYTE)GITSitePtr )
      {
        v25 = ppvOut;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v25);
        v14 = *(_DWORD *)(a1 + 248);
        Windows::Internal::ComTaskPool::WrapWithTask<_lambda_2287e375d57055fa931a90187b4b6f5b_>(&v26, &v25);
        Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v14, 0LL);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v25);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  DPA_EnumCallback(*(HDPA *)(a1 + 200), CImmersiveMonitorManager::s_SetupMonitorsForReconciliation, (void *)a1);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 360) + 8LL) )
  {
    if ( *(_DWORD *)(a1 + 340) )
    {
      pData = 0LL;
      v19 = 2;
      v21 = 0LL;
      DPA_EnumCallback(*(HDPA *)(a1 + 200), CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
      if ( pData )
        CImmersiveMonitorManager::_SetProxyHost(a1, pData, a2);
    }
  }
  v7 = *(_QWORD *)(a1 + 232);
  if ( v7 )
  {
    if ( (unsigned __int8)s_IsSafeToMakeSyncCallouts(a2, v7, v5, v6) )
    {
      v22[0] = 0LL;
      v22[1] = v8;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v22[2] = 0LL;
      v22[4] = 0LL;
      v22[5] = 4LL;
      v23 = 0;
      v9 = *(_QWORD *)(a1 + 312);
      if ( v9 != *(_QWORD *)(a1 + 328)
        || (int)CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::_EnsureCapacity(
                  a1 + 304,
                  v9 + 1) >= 0 )
      {
        CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::_InternalSetAtIndex<PENDING_DISPLAY_CHANGE_NOTIFICATION &&>(
          a1 + 304,
          (*(_QWORD *)(a1 + 312))++,
          v22);
      }
      PENDING_DISPLAY_CHANGE_NOTIFICATION::~PENDING_DISPLAY_CHANGE_NOTIFICATION((PENDING_DISPLAY_CHANGE_NOTIFICATION *)v22);
    }
    else
    {
      ppvOut = 0LL;
      if ( (int)CMarshaledInterface::Marshal(
                  &ppvOut,
                  &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                  *(_QWORD *)(a1 + 232),
                  2LL) >= 0 )
      {
        AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v25, (const struct AgileGitPtr *)&ppvOut);
        v15 = *(_DWORD *)(a1 + 248);
        Windows::Internal::ComTaskPool::WrapWithTask<_lambda_206e64cb398e42875cc488604b2cdfde_>(&v26, &v25);
        Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v15, 0LL);
        Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v25);
      }
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&ppvOut);
    }
  }
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)a1, 1);
  v10 = 0;
  if ( *(_DWORD *)(a1 + 340) )
  {
    *(_DWORD *)(a1 + 348) = 0;
    v10 = 1;
  }
  else
  {
    v16 = *(_DWORD *)(a1 + 348);
    if ( v16 >= 0xA )
    {
      v10 = 1;
    }
    else
    {
      v17 = SetCoalescableTimer(
              0LL,
              *(_QWORD *)(a1 + 352),
              2000 << v16,
              CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
              2000 << v16);
      if ( v17 )
        *(_QWORD *)(a1 + 352) = v17;
    }
    ++*(_DWORD *)(a1 + 348);
  }
  if ( v10 )
  {
    v11 = *(_QWORD *)(a1 + 352);
    if ( v11 )
    {
      KillTimer(0LL, v11);
      *(_QWORD *)(a1 + 352) = 0LL;
    }
  }
  if ( !a2 )
    WinSqmSetDWORD(0LL, 9008LL, *(unsigned int *)(a1 + 340));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_ReconcileMonitors_Stop);
  return 0LL;
}
