/*
 * XREFs of ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800A13B8 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800EE2E4 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$As@UIShutdownFlyoutUIEntryPoint@@@?$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShutdownFlyoutUIEntryPoint@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801CF9CC (--$As@UIShutdownFlyoutUIEntryPoint@@@-$ComPtr@UIShutdownFlyout@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUtagRECT@@@Z @ 0x1801CFDF8 (-GetScaledPhysicalRect@DataModel@SystemSettings@@YAXPEAUHWND__@@URect@Foundation@Windows@@PEAUta.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchedHandler@Core@UI@Windows@@VFtmBase@23@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@V_lambda_62c6597b50458a649dd78077941212b2_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIDispatchedHandler@Core@UI@Windows@@@01@V_lambda_62c6597b50458a649dd78077941212b2_@@@Z @ 0x1801DEC10 (--$Callback@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchedHandler@Core@UI@Wi.c)
 *     _lambda_d42c1bf3422b5bc06c48fd06a461b339_::operator() @ 0x1801E002C (_lambda_d42c1bf3422b5bc06c48fd06a461b339_--operator().c)
 *     ?ExecuteAdminFlowDWORD@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@KW4FlightingTelemetryFlags@@@Z @ 0x1801E0B38 (-ExecuteAdminFlowDWORD@DataModel@SystemSettings@@YAJW4FlightingAdminFlowIds@@KW4FlightingTelemet.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E0CA0 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z @ 0x1801E1120 (-GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E1A8C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E2520 (-IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801E2F28 (-StartLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?TakeOwnership@DataModel@SystemSettings@@YAJXZ @ 0x1801E335C (-TakeOwnership@DataModel@SystemSettings@@YAJXZ.c)
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801E33B0 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 *     ?_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3CE0 (-_NotifyBcdRestartChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3D5C (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::Invoke(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        SystemSettings::DataModel *a2)
{
  HRESULT v4; // eax
  int fixed; // edi
  int v6; // eax
  __int64 v7; // rdx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v8; // rcx
  __int64 v9; // rdx
  SystemSettings::DataModel *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v12; // rax
  _RTL_CRITICAL_SECTION *v13; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *Instance; // rax
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *v15; // rax
  _RTL_CRITICAL_SECTION *v16; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v17; // rax
  _RTL_CRITICAL_SECTION *v18; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v21; // rax
  _RTL_CRITICAL_SECTION *v22; // rcx
  __int64 v23; // rdx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v24; // rax
  _RTL_CRITICAL_SECTION *v25; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v26; // rax
  char v27; // r12
  char v28; // r14
  char v29; // r15
  HRESULT v30; // eax
  __int64 v31; // rdx
  LSTATUS DWORD; // eax
  unsigned int v33; // r9d
  int v34; // eax
  const unsigned __int16 *v35; // r8
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *v38; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // r8
  int v45; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v46[3]; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  LONG v48; // [rsp+48h] [rbp-B8h] BYREF
  LONG left; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v50; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT v52; // [rsp+60h] [rbp-A0h] BYREF
  HWND v53[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v54; // [rsp+80h] [rbp-80h]
  __int128 v55; // [rsp+90h] [rbp-70h]
  _OWORD v56[3]; // [rsp+A0h] [rbp-60h] BYREF
  char v57; // [rsp+D0h] [rbp-30h]
  tagRECT v58[2]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  if ( *((_BYTE *)this + 349) )
    *((_BYTE *)this + 349) = 0;
  if ( *((_BYTE *)this + 348) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(&CLSID_AuthUIShutdownFlyout, 0LL, 1u, &GUID_36b1143f_d1db_4590_a855_b637d07e5d6b, &ppv);
    fixed = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2BE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
        (const char *)(unsigned int)v4);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_78;
    }
    *(_QWORD *)&v46[1] = 0LL;
    v6 = Microsoft::WRL::ComPtr<IShutdownFlyout>::As<IShutdownFlyoutUIEntryPoint>(&ppv, (__int64 *)&v46[1]);
    fixed = v6;
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v46[1] + 24LL))(*(_QWORD *)&v46[1], 4LL);
      v52 = (tagRECT)*((_OWORD *)this + 11);
      SystemSettings::DataModel::GetScaledPhysicalRect((__int64)a2, (__int64)&v52, v58);
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, SystemSettings::DataModel *, tagRECT *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             4LL,
             a2,
             v58);
      fixed = v6;
      if ( v6 >= 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46[1]);
        goto LABEL_12;
      }
      v7 = 712LL;
    }
    else
    {
      v7 = 706LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_11;
  }
  SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance((_RTL_CRITICAL_SECTION *)this);
  if ( SystemSettings::DataModel::CPilotStateManagerSingleton::IsFlightingOwner(v8)
    || (SystemSettings::DataModel::TakeOwnership(v10),
        v12 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v11),
        fixed = SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(v12),
        fixed < 0) )
  {
    if ( *((_DWORD *)this + 85) == 9 )
    {
      fixed = SystemSettings::DataModel::ExecuteAdminFlowDWORD(0xDu, v9, 2);
      Instance = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v13);
      SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(Instance);
      if ( fixed < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2DE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
          (const char *)(unsigned int)fixed);
      goto LABEL_78;
    }
    v46[0] = 0;
    v45 = -1;
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v15 = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
    SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StartLoadingState(v15);
    v53[1] = (HWND)this;
    v53[0] = (HWND)&SystemTimeAsFileTime;
    *(_QWORD *)&v54 = &v45;
    *((_QWORD *)&v54 + 1) = &left;
    *(_QWORD *)&v55 = &v48;
    *((_QWORD *)&v55 + 1) = v46;
    v56[0] = *(_OWORD *)v53;
    v56[1] = v54;
    v56[2] = v55;
    v17 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v16);
    SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
      v17,
      (struct SystemSettings::DataModel::PILOT_INFO *)v58);
    left = v58[0].left;
    v48 = v58[0].left;
    if ( v58[0].left <= 5u )
    {
      v19 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v18);
      v46[0] = SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(v19);
      v21 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v20);
      SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
        v21,
        (struct SystemSettings::DataModel::PILOT_INFO *)v58);
      v48 = v58[0].left;
      if ( *((_BYTE *)this + 336) && left && !v58[0].left )
      {
        fixed = v46[0];
        if ( v46[0] < 0 )
        {
          v23 = 778LL;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v23,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
            (const char *)(unsigned int)fixed);
          goto LABEL_77;
        }
        goto LABEL_77;
      }
      if ( v58[0].left == 5 )
      {
        v24 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v22);
        v46[0] = SystemSettings::DataModel::CPilotStateManagerSingleton::TryToResolveMSAIssue(v24, (HWND)a2);
        v26 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v25);
        SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
          v26,
          (struct SystemSettings::DataModel::PILOT_INFO *)v58);
        v48 = v58[0].left;
        if ( !v58[0].left || v58[0].left == 5 )
        {
          fixed = v46[0];
          if ( v46[0] < 0 )
          {
            v23 = 789LL;
            goto LABEL_29;
          }
LABEL_77:
          v57 = 0;
          lambda_d42c1bf3422b5bc06c48fd06a461b339_::operator()((__int64)v56);
          goto LABEL_78;
        }
      }
    }
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *)((char *)this + 304),
      (HWND)a2);
    v27 = 0;
    v28 = 0;
    v29 = 0;
    if ( v48 )
    {
      switch ( v48 )
      {
        case 1:
          v45 = 3;
          break;
        case 2:
          v45 = 5;
          break;
        case 3:
          v45 = 6;
          break;
        default:
          if ( v48 != 4 && v48 != 5 )
          {
            if ( v48 == 6 )
            {
              LODWORD(ppv) = 0;
              SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Microsoft\\WindowsSelfhost\\ClientState",
                (const WCHAR *)L"LastHR",
                (unsigned int *)&ppv);
              if ( (_DWORD)ppv == -2146698752 )
              {
                v28 = 1;
                v45 = 8;
                break;
              }
            }
            else if ( v48 == 7 )
            {
              v45 = 9;
              v29 = 1;
              break;
            }
          }
          v45 = 7;
          break;
      }
    }
    else
    {
      v27 = 1;
      if ( *((_BYTE *)this + 336) )
      {
        *(_QWORD *)&v46[1] = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46[1]);
        v30 = CoCreateInstance(
                &CLSID_FlightSettingsAPIBroker,
                0LL,
                1u,
                &GUID_68aa1716_aeba_47f0_90dd_31b916c7f607,
                (LPVOID *)&v46[1]);
        v46[0] = v30;
        fixed = v30;
        if ( v30 >= 0 )
        {
          LOWORD(ppv) = 0;
          v30 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)&v46[1] + 112LL))(*(_QWORD *)&v46[1], &ppv);
          v46[0] = v30;
          fixed = v30;
          if ( v30 >= 0 )
          {
            v45 = ((_WORD)ppv != 0xFFFF) + 1;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46[1]);
            goto LABEL_53;
          }
          v31 = 808LL;
        }
        else
        {
          v31 = 805LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v31,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46[1]);
        goto LABEL_77;
      }
      v45 = 0;
    }
LABEL_53:
    v50 = 0;
    DWORD = SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
              (const WCHAR *)L"DialogTypeTestHook",
              &v50);
    v33 = v45;
    v53[0] = 0LL;
    v53[1] = 0LL;
    if ( DWORD >= 0 )
      v33 = v50;
    v45 = v33;
    *(_QWORD *)&v54 = 0LL;
    v34 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)v53,
            (size_t *)L"%s %d",
            L"SetFlightsEnablePreviewBuilds");
    v46[0] = v34;
    fixed = v34;
    if ( v34 >= 0 )
    {
      SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (const WCHAR *)v53[0], v35);
      if ( v27 )
      {
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_NotifyOptInChange(this);
      }
      else if ( v28 )
      {
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_NotifyBcdRestartChange(v38);
      }
      else if ( v29 )
      {
        v39 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance((_RTL_CRITICAL_SECTION *)v38);
        SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(v39);
      }
      else if ( (unsigned int)(v48 - 1) <= 1 )
      {
        LODWORD(ppv) = 0;
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
               L"DialogAction",
               (unsigned int *)&ppv) >= 0 )
        {
          SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\WindowsSelfhost\\Applicability", L"DialogAction");
          if ( (_DWORD)ppv == 1 )
          {
            if ( *((_QWORD *)this + 44) )
            {
              *(_QWORD *)&v52.left = this;
              *(_QWORD *)&v52.right = a2;
              v58[0] = v52;
              Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Core::IDispatchedHandler,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,_lambda_62c6597b50458a649dd78077941212b2_>(
                (__int64 *)&v52.left,
                (__int128 *)&v58[0].left);
              v40 = *((_QWORD *)this + 44);
              *(_QWORD *)&v46[1] = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46[1]);
              v41 = *(_QWORD *)&v52.left;
              v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v40 + 64LL))(
                      v40,
                      0LL,
                      *(_QWORD *)&v52.left,
                      &v46[1]);
              v46[0] = v42;
              fixed = v42;
              if ( v42 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x388,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
                  (const char *)(unsigned int)v42);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46[1]);
                if ( v41 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                goto LABEL_76;
              }
              v46[0] = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
                         *(__int64 *)&v46[1],
                         8u,
                         v43);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46[1]);
              if ( v41 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
            }
          }
          else
          {
            *((_BYTE *)this + 349) = 1;
          }
        }
      }
      fixed = v46[0];
      if ( v46[0] >= 0 )
      {
LABEL_76:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v53);
        goto LABEL_77;
      }
      v36 = v46[0];
      v37 = 917LL;
    }
    else
    {
      v36 = (unsigned int)v34;
      v37 = 865LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)v36);
    goto LABEL_76;
  }
LABEL_78:
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180344F78);
  return (unsigned int)fixed;
}
