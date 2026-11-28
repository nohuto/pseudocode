/*
 * XREFs of _lambda_225b3f908421449566cd64e57784a50e_::operator() @ 0x180125270
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_225b3f908421449566cd64e57784a50e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180125260 (-Run@-$CTaskWrapper@V_lambda_225b3f908421449566cd64e57784a50e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354 (-_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AA4D0 (-Stop@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AA564 (--0-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?StartActivity@ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAAXPEBG@Z @ 0x180125510 (-StartActivity@ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAAXPEBG@Z.c)
 *     ??1ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAA@XZ @ 0x1801255E4 (--1ActivityTracker_AppLaunch@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z @ 0x1801258E0 (-GetGranularUsageData@DesktopAppRankProvider@@UEAAJPEBGPEAU_FILETIME@@PEAI2PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_225b3f908421449566cd64e57784a50e_::operator()(_QWORD *a1)
{
  const unsigned __int16 *v2; // rbx
  DesktopAppRankProvider *v3; // rcx
  const unsigned __int16 *v4; // rdx
  int (*v5)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, struct _FILETIME *, unsigned int *, unsigned int *, unsigned int *); // rax
  int GranularUsageData; // eax
  unsigned int v7; // edi
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  int v10; // eax
  unsigned int v12[2]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  struct _FILETIME v14; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v15[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v2 = *(const unsigned __int16 **)(a1[2] + 8LL);
  wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v15,
    (__int64)"ActivityTracker_AppLaunch");
  v15[0] = (__int64)&AppResolverTelemetry::ActivityTracker_AppLaunch::`vftable';
  AppResolverTelemetry::ActivityTracker_AppLaunch::StartActivity(
    (AppResolverTelemetry::ActivityTracker_AppLaunch *)v15,
    v2);
  v3 = *(DesktopAppRankProvider **)(*a1 + 16LL);
  v4 = *(const unsigned __int16 **)(a1[2] + 8LL);
  v5 = *(int (**)(DesktopAppRankProvider *__hidden, const unsigned __int16 *, struct _FILETIME *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v3 + 32LL);
  if ( v5 == DesktopAppRankProvider::GetGranularUsageData )
    GranularUsageData = DesktopAppRankProvider::GetGranularUsageData(v3, v4, &v14, v12, 0LL, 0LL);
  else
    GranularUsageData = ((__int64 (__fastcall *)(DesktopAppRankProvider *, const unsigned __int16 *, struct _FILETIME *, unsigned int *, _QWORD, _QWORD))v5)(
                          v3,
                          v4,
                          &v14,
                          v12,
                          0LL,
                          0LL);
  v7 = GranularUsageData;
  if ( GranularUsageData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
      (const char *)(unsigned int)GranularUsageData);
  }
  else
  {
    hKey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
    Key = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Search\\RecentApps",
            0,
            0LL,
            0,
            0xF003Fu,
            0LL,
            phkResult,
            0LL);
    if ( Key )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x98,
             (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
             (const char *)Key);
    }
    else
    {
      v10 = ActivityTracker::_AddAppData(
              (ActivityTracker *)*a1,
              hKey,
              *(const unsigned __int16 **)(a1[2] + 8LL),
              v12[0],
              &v14);
      v7 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B,
          (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
          (const char *)(unsigned int)v10);
      }
      else
      {
        wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
        v7 = 0;
      }
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  AppResolverTelemetry::ActivityTracker_AppLaunch::~ActivityTracker_AppLaunch((AppResolverTelemetry::ActivityTracker_AppLaunch *)v15);
  return v7;
}
