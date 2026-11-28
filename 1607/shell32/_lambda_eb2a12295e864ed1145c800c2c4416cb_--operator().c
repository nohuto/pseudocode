/*
 * XREFs of _lambda_eb2a12295e864ed1145c800c2c4416cb_::operator() @ 0x1800A43FC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800A70C0 (-Run@-$CTaskWrapper@V_lambda_eb2a12295e864ed1145c800c2c4416cb_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_OpenAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGPEAPEAU2@@Z @ 0x1800A3028 (-_OpenAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGPEAPEAU2@@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?StartActivity@ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAAXPEBG@Z @ 0x1800A7424 (-StartActivity@ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAAXPEBG@Z.c)
 *     ??1ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAA@XZ @ 0x1800A74F8 (--1ActivityTracker_JumpListChange@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AA4D0 (-Stop@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AA564 (--0-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1801362A4 (-_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_eb2a12295e864ed1145c800c2c4416cb_::operator()(__int64 a1)
{
  const unsigned __int16 *v2; // rbx
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  __int64 v5; // rax
  HKEY v6; // rdi
  const unsigned __int16 *v7; // rbx
  HKEY *v8; // rax
  ActivityTracker *v9; // rcx
  int updated; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  HKEY v15; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v16[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v2 = *(const unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 8LL);
  wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    v16,
    "ActivityTracker_JumpListChange");
  v16[0] = &AppResolverTelemetry::ActivityTracker_JumpListChange::`vftable';
  AppResolverTelemetry::ActivityTracker_JumpListChange::StartActivity(
    (AppResolverTelemetry::ActivityTracker_JumpListChange *)v16,
    v2);
  v15 = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v15);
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
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0xB2,
            (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
            (const char *)Key);
    goto LABEL_7;
  }
  v5 = *(_QWORD *)(a1 + 16);
  hKey = 0LL;
  v6 = v15;
  v7 = *(const unsigned __int16 **)(v5 + 8);
  v8 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  updated = ActivityTracker::_OpenAppSubKey(v9, v6, v7, v8);
  v11 = updated;
  if ( updated < 0 )
  {
    v13 = 181LL;
  }
  else
  {
    updated = ActivityTracker::_UpdateJumpList(
                *(ActivityTracker **)a1,
                hKey,
                *(const unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 8LL));
    v11 = updated;
    if ( updated >= 0 )
    {
      wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
      v11 = 0;
      goto LABEL_5;
    }
    v13 = 183LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\shell32\\activitytracker\\activitytracker.cpp",
    (const char *)(unsigned int)updated);
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_7:
  if ( v15 )
    RegCloseKey(v15);
  AppResolverTelemetry::ActivityTracker_JumpListChange::~ActivityTracker_JumpListChange((AppResolverTelemetry::ActivityTracker_JumpListChange *)v16);
  return v11;
}
