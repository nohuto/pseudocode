/*
 * XREFs of ?BeginTrackingSystemState@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C020
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BF660 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BFBD8 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::BeginTrackingSystemState(PVOID CallbackContext)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // eax
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  int v13; // r9d
  const struct _TlgProvider_t *v14; // rcx
  int TypeId; // [rsp+20h] [rbp-A9h]
  int TypeIda; // [rsp+20h] [rbp-A9h]
  int TypeIdb; // [rsp+20h] [rbp-A9h]
  int TypeIdc; // [rsp+20h] [rbp-A9h]
  int TypeIdd; // [rsp+20h] [rbp-A9h]
  int TypeIde; // [rsp+20h] [rbp-A9h]
  int TypeIdf; // [rsp+20h] [rbp-A9h]
  int TypeIdg; // [rsp+20h] [rbp-A9h]
  ULONG ChangeStamp; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-85h] BYREF
  int v25; // [rsp+48h] [rbp-81h] BYREF
  _QWORD Recipient[2]; // [rsp+50h] [rbp-79h] BYREF
  _BYTE v27[32]; // [rsp+60h] [rbp-69h] BYREF
  int *v28; // [rsp+80h] [rbp-49h]
  __int64 v29; // [rsp+88h] [rbp-41h]
  _BYTE v30[32]; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v31[32]; // [rsp+B0h] [rbp-19h] BYREF
  _BYTE v32[32]; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_PO_ENERGY_SAVER_STATE,
         (PWNF_USER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback,
         CallbackContext,
         0LL);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0xDA,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)(unsigned int)v2,
      TypeId);
  v3 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)CallbackContext + 100,
         WNF_PO_ENERGY_SAVER_STATE,
         0,
         (PWNF_USER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback,
         CallbackContext,
         0LL,
         1u,
         0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0xE5,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)(unsigned int)v3,
      TypeIda);
  v4 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_SEB_SYSTEM_AC,
         (PWNF_USER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback,
         CallbackContext,
         0LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xEE,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)(unsigned int)v4,
      TypeIdb);
    __debugbreak();
  }
  v5 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)CallbackContext + 102,
         WNF_SEB_SYSTEM_AC,
         0,
         (PWNF_USER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback,
         CallbackContext,
         0LL,
         1u,
         0);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xF9,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)(unsigned int)v5,
      TypeIdc);
    __debugbreak();
  }
  v6 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_SEB_INTERNET_PRESENT,
         (PWNF_USER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback,
         CallbackContext,
         0LL);
  if ( v6 == -1073741790 )
  {
    _InterlockedExchange((volatile __int32 *)CallbackContext + 35, 1);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v10, &unk_180129D1A, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v32);
  }
  else
  {
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10D,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
        (const char *)(unsigned int)v6,
        TypeIdd);
      __debugbreak();
    }
    v7 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)CallbackContext + 106,
           WNF_SEB_INTERNET_PRESENT,
           0,
           (PWNF_USER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback,
           CallbackContext,
           0LL,
           1u,
           0);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x118,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
        (const char *)(unsigned int)v7,
        TypeIde);
      __debugbreak();
    }
  }
  v8 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_SEB_FREE_NETWORK_PRESENT,
         (PWNF_USER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback,
         CallbackContext,
         0LL);
  if ( v8 == -1073741790 )
  {
    _InterlockedExchange((volatile __int32 *)CallbackContext + 34, 1);
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v11, &unk_180129CDA, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v30);
  }
  else
  {
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x132,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
        (const char *)(unsigned int)v8,
        TypeIdf);
      __debugbreak();
    }
    v9 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)CallbackContext + 104,
           WNF_SEB_FREE_NETWORK_PRESENT,
           0,
           (PWNF_USER_CALLBACK)Microsoft::Diagnostics::CSystemStateManager::WnfStateChangeCallback,
           CallbackContext,
           0LL,
           1u,
           0);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x13D,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
        (const char *)(unsigned int)v9,
        TypeIdg);
      __debugbreak();
    }
  }
  v24 = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"NoTimersInConnectedStandby",
    &v24);
  Recipient[1] = CallbackContext;
  *((_BYTE *)CallbackContext + 149) = v24 != 0;
  Recipient[0] = Microsoft::Diagnostics::CSystemStateManager::StaticPdcCallback;
  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close((__int64)CallbackContext + 872);
  if ( PowerSettingRegisterNotification(&GUID_LOW_POWER_EPOCH, 2u, Recipient, (PHPOWERNOTIFY)CallbackContext + 110)
    && hProvider > 3u
    && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v25 = v13;
    v28 = &v25;
    v29 = 4LL;
    TlgWrite(v12, &unk_180129C85, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  if ( RtlSubscribeWnfStateChangeNotification(
         (PVOID *)CallbackContext + 108,
         WNF_XBOX_SYSTEM_LOW_POWER_MAINTENANCE_WORK_ALLOWED,
         0,
         Microsoft::Diagnostics::CSystemStateManager::XboxMaintenanceWindowWnfCallback,
         CallbackContext,
         0LL,
         1u,
         0) == -1073741790
    && hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite(v14, &unk_180129C4D, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v31);
  }
}
