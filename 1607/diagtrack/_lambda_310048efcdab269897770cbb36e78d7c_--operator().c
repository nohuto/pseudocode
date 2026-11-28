/*
 * XREFs of _lambda_310048efcdab269897770cbb36e78d7c_::operator() @ 0x180048290
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_310048efcdab269897770cbb36e78d7c_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU_SEB_EVENT_HEADER@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x180048010 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_310048efcdab269897770cbb36e78d7c_@@$0A@@wistd@@.c)
 * Callees:
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800153A0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170C8 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170E8 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     Template_t @ 0x180048384 (Template_t.c)
 *     ?GetRegistryKeyDWORDAsBool@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x1800483E4 (-GetRegistryKeyDWORDAsBool@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall lambda_310048efcdab269897770cbb36e78d7c_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _BYTE *a2)
{
  int RegistryKeyDWORDAsBool; // eax
  Microsoft::Diagnostics::CSystemStateManager *v5; // rcx
  bool v6; // dl
  char v7; // al
  char v8; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v9; // r9
  const GUID *v10; // r8
  const GUID *v11; // r9
  bool v12; // [rsp+30h] [rbp-58h] BYREF
  int v13; // [rsp+34h] [rbp-54h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v16; // [rsp+60h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = -2LL;
  try
  {
    v12 = 0;
    RegistryKeyDWORDAsBool = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORDAsBool(
                               (HKEY)a1,
                               L"%DiagtrackRegistryRoot%\\TestHooks",
                               L"FreeNetworkPresent",
                               &v12);
    v5 = *a1;
    if ( RegistryKeyDWORDAsBool >= 0 )
    {
      *((_BYTE *)v5 + 162) = v12;
    }
    else
    {
      v6 = (*a2 & 2) != 0;
      *((_BYTE *)v5 + 162) = v6;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
        Template_t(v5, "8", v6);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF020, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*a1);
      v7 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v9, v7, v8);
    }
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(*a1);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v13 = (*(_DWORD *)a2 >> 1) & 1;
      v16 = &v13;
      v17 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BA47, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x190,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v11);
  }
}
