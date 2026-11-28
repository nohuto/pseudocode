/*
 * XREFs of ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180259310
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     SHCLSIDFromString @ 0x18007E7F0 (SHCLSIDFromString.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?PublishDeviceIDWnf@@YAJ_NPEBG@Z @ 0x18010E2C4 (-PublishDeviceIDWnf@@YAJ_NPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z @ 0x1801845B4 (-_GetRecommededAndRegisteredApps@@YAJPEBGPEAPEAGPEAH@Z.c)
 *     WPP_SF_ @ 0x1801B9678 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     WPP_SF_SS @ 0x1801B9948 (WPP_SF_SS.c)
 *     ??_GCDeviceEventInfo@@UEAAPEAXI@Z @ 0x180253A00 (--_GCDeviceEventInfo@@UEAAPEAXI@Z.c)
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x180253C08 (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180253F40 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802558D8 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180258B78 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x180258EA0 (-s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803C0F10 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x1803C1184 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1803C12C0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 *     ?SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z @ 0x1803C1344 (-SetUI@CAutoplayDeviceData@@QEAAJPEAUIAutoPlayUI@@@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_ProcessDeviceEvents(__int64 a1)
{
  HANDLE CurrentThread; // rax
  int v2; // edi
  unsigned int v3; // ebx
  unsigned __int16 *v4; // r13
  int v5; // ecx
  CPublishedItemsService *v6; // rcx
  int v7; // esi
  DWORD TickCount; // ebx
  int v9; // ecx
  char *v10; // rdi
  int v11; // ebx
  int v12; // eax
  int v13; // eax
  int RecommededAndRegisteredApps; // esi
  int v15; // eax
  CAutoplayDeviceDataManager *v16; // rcx
  int v17; // eax
  SHORT AsyncKeyState; // ax
  int v19; // r8d
  struct IAutoPlayUI *v20; // rbx
  unsigned __int16 v21; // dx
  int v22; // r9d
  int v24; // [rsp+58h] [rbp-B0h] BYREF
  int v25; // [rsp+5Ch] [rbp-ACh]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  CAutoplayDeviceData *v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v29; // [rsp+78h] [rbp-90h] BYREF
  struct IAutoPlayUI *v30; // [rsp+80h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-80h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-78h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp-70h] BYREF
  DWORD pdwType; // [rsp+9Ch] [rbp-6Ch] BYREF
  CLSID pclsid; // [rsp+A0h] [rbp-68h] BYREF
  OLECHAR sz[40]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR pvData[264]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_AutoPlay_ProcessDevicesEventsThread_Start);
  CurrentThread = GetCurrentThread();
  LODWORD(v26) = GetThreadId(CurrentThread);
  v2 = v26;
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
      v3 = v26;
    CDeviceEventHandler::s_dwThreadIDQueueOwner = v3;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  if ( v3 == (_DWORD)v26 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids,
        v26);
    }
    LODWORD(v28) = SHCoInitialize();
    if ( (int)v28 >= 0 )
    {
      v7 = 1;
      v25 = 1;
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
          v25 = 0;
          CDeviceEventHandler::s_dwThreadIDQueueOwner = 0;
          CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
        }
        LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
        if ( !v10 )
          goto LABEL_67;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x25u,
            (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids,
            *((const wchar_t **)v10 + 6),
            *((_QWORD *)v10 + 3));
        }
        v11 = 1;
        if ( CompareStringOrdinal(*((LPCWCH *)v10 + 6), -1, L"DeviceRemoval", -1, 1) == 2 )
        {
          v12 = PublishDeviceIDWnf(0, *((const unsigned __int16 **)v10 + 3));
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xD53,
              (__int64)"shell\\shell32\\autoplay.cpp",
              (const char *)(unsigned int)v12);
          CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(*((LPCWCH *)v10 + 3));
          goto LABEL_66;
        }
        if ( CompareStringOrdinal(*((LPCWCH *)v10 + 6), -1, L"DeviceArrival", -1, 1) == 2 )
          break;
LABEL_66:
        CDeviceEventInfo::`scalar deleting destructor'((LPVOID *)v10, 1);
        v7 = v25;
LABEL_67:
        if ( !v7 )
        {
          if ( !(_DWORD)v28 )
            CoUninitialize();
          v2 = v26;
          goto LABEL_71;
        }
      }
      v13 = PublishDeviceIDWnf(1, *((const unsigned __int16 **)v10 + 3));
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD58,
          (__int64)"shell\\shell32\\autoplay.cpp",
          (const char *)(unsigned int)v13);
      RecommededAndRegisteredApps = 0;
      LODWORD(ppv) = 1;
      v24 = 0;
      pcbData = 0;
      pv = 0LL;
      v29 = 0LL;
      if ( StringFromGUID2((const GUID *const)(v10 + 8), sz, 39) )
      {
        RecommededAndRegisteredApps = _GetRecommededAndRegisteredApps(sz, (char **)&v29, (int *)&pcbData);
        if ( RecommededAndRegisteredApps < 0 )
        {
          v15 = CDeviceEventHandler::s_ConditionallyLaunchDXP(
                  (struct _GUID *)(v10 + 8),
                  *((LPCWSTR *)v10 + 3),
                  *((_DWORD *)v10 + 10),
                  (int *)&ppv,
                  &v24,
                  (LPWSTR *)&pv);
          v11 = (int)ppv;
          RecommededAndRegisteredApps = v15;
          v4 = v29;
          goto LABEL_41;
        }
        v4 = v29;
      }
      ClearDeviceStage(*((const unsigned __int16 **)v10 + 3));
LABEL_41:
      if ( RecommededAndRegisteredApps < 0 )
        goto LABEL_62;
      if ( !v11 || *((_DWORD *)v10 + 10) )
      {
LABEL_61:
        if ( RecommededAndRegisteredApps >= 0 )
        {
LABEL_65:
          CoTaskMemFree(pv);
          CoTaskMemFree(v4);
          v4 = 0LL;
          goto LABEL_66;
        }
LABEL_62:
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x27u,
            (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids,
            RecommededAndRegisteredApps);
        }
        goto LABEL_65;
      }
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids);
      }
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
      v17 = CAutoplayDeviceDataManager::AddDeviceData(
              v16,
              *((const unsigned __int16 **)v10 + 3),
              (const struct _GUID *)(v10 + 8),
              &v27);
      RecommededAndRegisteredApps = v17;
      if ( v17 < 0 )
      {
        if ( v17 != -2147024713 )
        {
LABEL_60:
          LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
          goto LABEL_61;
        }
        RecommededAndRegisteredApps = CAutoplayDeviceData::GetUI(v27, &v30);
        if ( RecommededAndRegisteredApps >= 0 )
        {
          v20 = v30;
          (*(void (__fastcall **)(struct IAutoPlayUI *, _QWORD))(*(_QWORD *)v30 + 104LL))(v30, *((_QWORD *)v10 + 3));
          (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
      else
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
                                          &GUID_4d0bbc56_877f_463a_8252_8853f813470f,
                                          &ppv);
          if ( RecommededAndRegisteredApps >= 0 )
          {
            RecommededAndRegisteredApps = CAutoplayDeviceData::SetUI(v27, (struct IAutoPlayUI *)ppv);
            if ( RecommededAndRegisteredApps >= 0 )
            {
              AsyncKeyState = GetAsyncKeyState(16);
              v19 = 0;
              if ( AsyncKeyState < 0 )
                v19 = 33;
              RecommededAndRegisteredApps = (*(__int64 (__fastcall **)(LPVOID, __int64 *, char *, _QWORD, int, int, _QWORD, unsigned __int16 *, LPVOID))(*(_QWORD *)ppv + 32LL))(
                                              ppv,
                                              &g_AutoplayDeviceDataManager,
                                              v10 + 8,
                                              *((_QWORD *)v10 + 3),
                                              v19,
                                              v24,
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
      }
      CAutoplayDeviceData::Release(v27);
      goto LABEL_60;
    }
LABEL_71:
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v21 = 40;
      v22 = v2;
LABEL_78:
      WPP_SF_d(*((_QWORD *)v6 + 2), v21, (__int64)&WPP_7a0817638d453483e40a7fe07acabfe2_Traceguids, v22);
    }
  }
  else if ( v3 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v21 = 41;
      v22 = v3;
      goto LABEL_78;
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v6, (__int64)&ShellTask_AutoPlay_ProcessDevicesEventsThread_Stop);
  return 1LL;
}
