/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x1802A70F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x1800C4390 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_SS @ 0x18023A234 (WPP_SF_SS.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x1802A07C0 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x1802A0A8C (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802A0EE4 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802A2FF0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1802A68F4 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x1802A6C30 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x180307090 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x180430888 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x180430B04 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x180430C60 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x180430CEC (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(void *a1)
{
  HANDLE CurrentThread; // rax
  DWORD v2; // edi
  unsigned int v3; // ebx
  int v4; // r15d
  int v5; // ecx
  int v6; // esi
  DWORD TickCount; // edi
  int v8; // ecx
  char *v9; // r13
  int v10; // edi
  LSTATUS RecommededAndRegisteredApps; // esi
  LSTATUS v12; // eax
  CAutoplayDeviceDataManager *v13; // rcx
  int v14; // eax
  int v15; // eax
  struct IAutoPlayUI *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9
  DWORD ThreadId; // [rsp+58h] [rbp-B0h]
  int v22; // [rsp+5Ch] [rbp-ACh]
  int v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  CAutoplayDeviceData *v24; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v25; // [rsp+70h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h]
  struct IAutoPlayUI *v27; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp-70h] BYREF
  DWORD pdwType; // [rsp+A0h] [rbp-68h] BYREF
  CLSID pclsid; // [rsp+A8h] [rbp-60h] BYREF
  OLECHAR sz[40]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pvData[264]; // [rsp+108h] [rbp+0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_AutoPlay_ProcessDevicesEventsThread_Start);
  CurrentThread = GetCurrentThread();
  ThreadId = GetThreadId(CurrentThread);
  v2 = ThreadId;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = CDeviceEventHandler::s_dwThreadIDQueueOwner;
  v4 = 0;
  if ( !CDeviceEventHandler::s_dwThreadIDQueueOwner )
  {
    if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
      v5 = *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
    else
      v5 = 0;
    if ( v5 > 0 )
      v3 = ThreadId;
    CDeviceEventHandler::s_dwThreadIDQueueOwner = v3;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v3 == ThreadId )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 36LL, &WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids, ThreadId);
    LODWORD(v26) = SHCoInitialize();
    if ( (int)v26 >= 0 )
    {
      v6 = 1;
      v22 = 1;
      while ( 1 )
      {
        TickCount = GetTickCount();
        while ( 1 )
        {
          v8 = CDeviceEventHandler::s_dpaDeviceInterfaceEvents
             ? *(_DWORD *)CDeviceEventHandler::s_dpaDeviceInterfaceEvents
             : 0;
          if ( v8 || GetTickCount() - TickCount >= 0xC8 )
            break;
          Sleep(0x19u);
        }
        CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
        v9 = (char *)g_pfn_DPA_DeletePtr(CDeviceEventHandler::s_dpaDeviceInterfaceEvents, 0);
        if ( !v9 )
        {
          v6 = 0;
          v22 = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v9 )
          goto LABEL_62;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
          WPP_SF_SS(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x25u,
            (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
            *((const wchar_t **)v9 + 6),
            *((_WORD **)v9 + 3));
        if ( CompareStringOrdinal(*((LPCWCH *)v9 + 6), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((LPCWCH *)v9 + 3));
        }
        else if ( CompareStringOrdinal(*((LPCWCH *)v9 + 6), -1, L"DeviceArrival", -1, 1) == 2 )
        {
          v10 = 1;
          LODWORD(ppv) = 1;
          v23[0] = 0;
          pcbData = 0;
          pv = 0LL;
          v25 = 0LL;
          RecommededAndRegisteredApps = 0;
          if ( StringFromGUID2((const GUID *const)(v9 + 8), sz, 39)
            && (RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, &v25, (int *)&pcbData),
                RecommededAndRegisteredApps < 0) )
          {
            v12 = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                    (struct _GUID *)(v9 + 8),
                    *((LPCWSTR *)v9 + 3),
                    *((_DWORD *)v9 + 10),
                    (int *)&ppv,
                    v23,
                    (LPWSTR *)&pv);
            v10 = (int)ppv;
            RecommededAndRegisteredApps = v12;
          }
          else
          {
            ClearDeviceStage(*((const unsigned __int16 **)v9 + 3));
          }
          if ( RecommededAndRegisteredApps < 0 )
            goto LABEL_58;
          if ( v10 && !*((_DWORD *)v9 + 10) )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            {
              WPP_SF_(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                0x26u,
                (__int64)&WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids);
            }
            CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
            v14 = CAutoplayDeviceDataManager::AddDeviceData(
                    v13,
                    *((const unsigned __int16 **)v9 + 3),
                    (const struct _GUID *)(v9 + 8),
                    &v24);
            RecommededAndRegisteredApps = v14;
            if ( v14 >= 0 )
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
                  RecommededAndRegisteredApps = CAutoplayDeviceData::SetUI(v24, (struct IAutoPlayUI *)ppv);
                  if ( RecommededAndRegisteredApps >= 0 )
                  {
                    if ( GetAsyncKeyState(16) < 0 )
                      v4 = 33;
                    v15 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                            ppv,
                            &g_AutoplayDeviceDataManager,
                            v9 + 8,
                            *((_QWORD *)v9 + 3),
                            v4,
                            v23[0],
                            *((_QWORD *)v9 + 4),
                            v25,
                            pv);
                    v4 = 0;
                    RecommededAndRegisteredApps = v15;
                    if ( v15 < 0 )
                      CAutoplayDeviceDataManager::RemoveUI(
                        (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
                        *((LPCWSTR *)v9 + 3));
                  }
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
              }
              goto LABEL_54;
            }
            if ( v14 == -2147024713 )
            {
              RecommededAndRegisteredApps = CAutoplayDeviceData::GetUI(v24, &v27);
              if ( RecommededAndRegisteredApps >= 0 )
              {
                v16 = v27;
                (*(void (__fastcall **)(struct IAutoPlayUI *, _QWORD))(*(_QWORD *)v27 + 96LL))(v27, *((_QWORD *)v9 + 3));
                (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v16 + 16LL))(v16);
              }
LABEL_54:
              CAutoplayDeviceData::Release(v24);
            }
            LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          }
          if ( RecommededAndRegisteredApps < 0 )
          {
LABEL_58:
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                39LL,
                &WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids,
                (unsigned int)RecommededAndRegisteredApps);
            }
          }
          CoTaskMemFree(pv);
          CoTaskMemFree(v25);
        }
        CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v9, 1);
        v6 = v22;
LABEL_62:
        if ( !v6 )
        {
          if ( !(_DWORD)v26 )
            CoUninitialize();
          v2 = ThreadId;
          break;
        }
      }
    }
    v17 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v18 = 40LL;
      v19 = v2;
LABEL_73:
      WPP_SF_d(*(_QWORD *)(v17 + 16), v18, &WPP_13ce90f7d45490c2c6cf342e9b77be47_Traceguids, v19);
    }
  }
  else if ( v3 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      v18 = 41LL;
      v19 = v3;
      goto LABEL_73;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop);
  return 1LL;
}
