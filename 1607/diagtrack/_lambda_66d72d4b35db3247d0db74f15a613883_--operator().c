/*
 * XREFs of _lambda_66d72d4b35db3247d0db74f15a613883_::operator() @ 0x180048190
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_66d72d4b35db3247d0db74f15a613883_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU_SEB_EVENT_HEADER@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x180048080 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_66d72d4b35db3247d0db74f15a613883_@@$0A@@wistd@@.c)
 * Callees:
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000B4C0 (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800153A0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170C8 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170E8 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     Template_t @ 0x180048384 (Template_t.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall lambda_66d72d4b35db3247d0db74f15a613883_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _BYTE *a2,
        __int64 a3,
        const GUID *a4)
{
  const GUID *v6; // r8
  char v7; // al
  char v8; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v9; // r9
  int v10; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v13; // [rsp+60h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11 = -2LL;
  try
  {
    LOBYTE(a4) = (*a2 & 2) != 0;
    v6 = (const GUID *)*a1;
    *((_BYTE *)*a1 + 163) = (_BYTE)a4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      Template_t(a1, "7", (unsigned __int8)a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF020, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*a1);
      v7 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v9, v7, v8);
    }
    if ( *((_BYTE *)*a1 + 163)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF000 + 1, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&pv, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CAsimovUploader::NotifyInternetPresentUpdate(
        *(&xmmword_1801CF000 + 1),
        (__int64)a2,
        v6,
        a4);
    }
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v10 = (*(_DWORD *)a2 >> 1) & 1;
      v13 = &v10;
      v14 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BA9A, v6, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x171,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)a4);
  }
}
