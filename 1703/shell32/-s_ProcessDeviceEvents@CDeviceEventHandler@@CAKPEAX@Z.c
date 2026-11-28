/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18025BF20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHCLSIDFromString @ 0x1800445F0 (SHCLSIDFromString.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     DPA_DeletePtr @ 0x1800A80C0 (DPA_DeletePtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x1801867AC (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     WPP_SF_SS @ 0x1801B93E0 (WPP_SF_SS.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x180255DB0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x180256168 (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802564A0 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x180258538 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18025B784 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x18025BAAC (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803BCB30 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x1803BCDA4 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1803BCEE0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1803BCF64 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(__int64 a1)
{
  HANDLE CurrentThread; // rax
  int v2; // edi
  unsigned int v3; // ebx
  unsigned __int16 *v4; // r13
  int v5; // ecx
  CPublishedItemsService *v6; // rcx
  int v7; // edi
  DWORD TickCount; // ebx
  int v9; // ecx
  char *v10; // rsi
  int v11; // ebx
  int RecommededAndRegisteredApps; // edi
  int v13; // eax
  CAutoplayDeviceDataManager *v14; // rcx
  int v15; // eax
  SHORT AsyncKeyState; // ax
  int v17; // r8d
  struct IAutoPlayUI *v18; // rbx
  unsigned __int16 v19; // dx
  int v20; // r9d
  int v22; // [rsp+58h] [rbp-B0h] BYREF
  int v23; // [rsp+5Ch] [rbp-ACh]
  __int64 v24; // [rsp+60h] [rbp-A8h]
  CAutoplayDeviceData *v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v27; // [rsp+78h] [rbp-90h] BYREF
  struct IAutoPlayUI *v28; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-70h] BYREF
  DWORD pdwType; // [rsp+9Ch] [rbp-6Ch] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-68h] BYREF
  OLECHAR sz[40]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pvData[264]; // [rsp+108h] [rbp+0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_AutoPlay_ProcessDevicesEventsThread_Start);
  CurrentThread = GetCurrentThread();
  LODWORD(v24) = GetThreadId(CurrentThread);
  v2 = v24;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = CDeviceEventHandler::s_dwThreadIDQueueOwner;
  v4 = 0LL;
  if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
  {
    if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      v5 = *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
    else
      v5 = 0;
    if ( v5 > 0 )
      v3 = v24;
    CDeviceEventHandler::s_dwThreadIDQueueOwner = v3;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v3 == (_DWORD)v24 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids,
        v24);
    }
    LODWORD(v26) = SHCoInitialize();
    if ( (int)v26 >= 0 )
    {
      v7 = 1;
      v23 = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( 1 )
        {
          v9 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents
             ? *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents
             : 0;
          if ( v9 || GetTickCount() - TickCount >= 0xC8 )
            break;
          Sleep(0x19u);
        }
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        v10 = (char *)g_pfn_DPA_DeletePtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0);
        if ( !v10 )
        {
          v7 = 0;
          v23 = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v10 )
          goto LABEL_63;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids,
            *((const wchar_t **)v10 + 6),
            *((_QWORD *)v10 + 3));
        }
        v11 = 1;
        if ( CompareStringOrdinal(*((LPCWCH *)v10 + 6), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((LPCWCH *)v10 + 3));
        }
        else if ( CompareStringOrdinal(*((LPCWCH *)v10 + 6), -1, L"DeviceArrival", -1, 1) == 2 )
        {
          LODWORD(ppv) = 1;
          v22 = 0;
          pcbData = 0;
          pv = 0LL;
          RecommededAndRegisteredApps = 0;
          v27 = 0LL;
          if ( StringFromGUID2((const GUID *const)(v10 + 8), sz, 39) )
          {
            RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, (char **)&v27, (int *)&pcbData);
            if ( RecommededAndRegisteredApps < 0 )
            {
              v13 = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                      (struct _GUID *)(v10 + 8),
                      *((LPCWSTR *)v10 + 3),
                      *((_DWORD *)v10 + 10),
                      (int *)&ppv,
                      &v22,
                      (LPWSTR *)&pv);
              v11 = (int)ppv;
              RecommededAndRegisteredApps = v13;
              v4 = v27;
              goto LABEL_37;
            }
            v4 = v27;
          }
          ClearDeviceStage(*((const unsigned __int16 **)v10 + 3));
LABEL_37:
          if ( RecommededAndRegisteredApps < 0 )
            goto LABEL_59;
          if ( v11 && !*((_DWORD *)v10 + 10) )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x26u,
                (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
            }
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
            v15 = CAutoplayDeviceDataManager::AddDeviceData(
                    v14,
                    *((const unsigned __int16 **)v10 + 3),
                    (const struct _GUID *)(v10 + 8),
                    &v25);
            RecommededAndRegisteredApps = v15;
            if ( v15 >= 0 )
            {
              memset_0(pvData, 0, 0x208uLL);
              pcbData = 520;
              RecommededAndRegisteredApps = SHGetValueW(
                                              HKEY_LOCAL_MACHINE,
                                              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayExtensions\\ShellUI",
                                              0LL,
                                              &pdwType,
                                              pvData,
                                              &pcbData);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                ppv = 0LL;
                SHCLSIDFromString(pvData, &pclsid);
                RecommededAndRegisteredApps = CoCreateInstance(
                                                &pclsid,
                                                0LL,
                                                1u,
                                                &GUID_9394e091_a034_4f1b_b088_5b53a06c65fa,
                                                &ppv);
                if ( RecommededAndRegisteredApps >= 0 )
                {
                  RecommededAndRegisteredApps = CAutoplayDeviceData::SetUI(v25, (struct IAutoPlayUI *)ppv);
                  if ( RecommededAndRegisteredApps >= 0 )
                  {
                    AsyncKeyState = GetAsyncKeyState(16);
                    v17 = 0;
                    if ( AsyncKeyState < 0 )
                      v17 = 33;
                    RecommededAndRegisteredApps = (*(__int64 (__fastcall **)(LPVOID, __int64 *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                                                    ppv,
                                                    &g_AutoplayDeviceDataManager,
                                                    v10 + 8,
                                                    *((_QWORD *)v10 + 3),
                                                    v17,
                                                    v22,
                                                    *((_QWORD *)v10 + 4),
                                                    v4,
                                                    pv);
                    if ( RecommededAndRegisteredApps < 0 )
                      CAutoplayDeviceDataManager::RemoveUI(
                        (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                        *((LPCWSTR *)v10 + 3));
                  }
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
              }
              goto LABEL_55;
            }
            if ( v15 == -2147024713 )
            {
              RecommededAndRegisteredApps = CAutoplayDeviceData::GetUI(v25, &v28);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                v18 = v28;
                (*(void (__fastcall **)(struct IAutoPlayUI *, _QWORD))(*(_QWORD *)v28 + 96LL))(
                  v28,
                  *((_QWORD *)v10 + 3));
                (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v18 + 16LL))(v18);
              }
LABEL_55:
              CAutoplayDeviceData::Release(v25);
            }
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          }
          if ( RecommededAndRegisteredApps < 0 )
          {
LABEL_59:
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x27u,
                (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids,
                RecommededAndRegisteredApps);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v4);
          v4 = 0LL;
        }
        CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v10, 1);
        v7 = v23;
LABEL_63:
        if ( !v7 )
        {
          if ( !(_DWORD)v26 )
            CoUninitialize();
          v2 = v24;
          break;
        }
      }
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v19 = 40;
      v20 = v2;
LABEL_74:
      WPP_SF_d(*((_QWORD *)v6 + 2), v19, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids, v20);
    }
  }
  else if ( v3 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v19 = 41;
      v20 = v3;
      goto LABEL_74;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v6, &ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop);
  return 1LL;
}
