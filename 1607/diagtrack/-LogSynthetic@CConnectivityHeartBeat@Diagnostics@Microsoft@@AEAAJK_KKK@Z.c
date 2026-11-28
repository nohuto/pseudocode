/*
 * XREFs of ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18010CBC0
 * Callers:
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800153A0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014B9C (--0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this,
        int a2,
        __int64 a3,
        int a4,
        ...)
{
  char v4; // bl
  char *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  char v11[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h]
  char Src[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v17[2]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v18[2]; // [rsp+88h] [rbp-78h] BYREF
  void *v19[4]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v21[40]; // [rsp+B8h] [rbp-48h] BYREF
  int v22[14]; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]
  va_list va; // [rsp+1E0h] [rbp+E0h] BYREF

  va_start(va, a4);
  v17[1] = -2LL;
  *(_DWORD *)Src = a2;
  v17[0] = a3;
  *(_DWORD *)v11 = a4;
  v4 = a2 != 1 ? 0 : 2;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)v20,
    (__int64)L"ConnectivityHeartBeat_0",
    0x800000000000LL,
    1,
    v4,
    1,
    *(_QWORD *)&SystemTimeAsFileTime);
  v12 = (__int64)L"NetworkState";
  v13 = 12LL;
  JsonBuilder::AddValue((void **)v21, &v15, 0, (__int64)v22, (char **)&v12, 0xF6u, 4u, Src);
  v12 = (__int64)L"LastConnectivityLossTime";
  v13 = 24LL;
  JsonBuilder::AddValue((void **)v21, &v15, 0, (__int64)v22, (char **)&v12, 0xF6u, 8u, (char *)v17);
  v12 = (__int64)L"NoNetworkTime";
  v13 = 13LL;
  JsonBuilder::AddValue((void **)v21, &v15, 0, (__int64)v22, (char **)&v12, 0xF6u, 4u, v11);
  v12 = (__int64)L"RestrictedNetworkTime";
  v13 = 21LL;
  JsonBuilder::AddValue((void **)v21, &v15, 0, (__int64)v22, (char **)&v12, 0xF6u, 4u, va);
  Microsoft::Diagnostics::CCensusTaskData::CCensusTaskData((Microsoft::Diagnostics::CCensusTaskData *)v18);
  *(_DWORD *)v11 = v18[0];
  v12 = (__int64)L"CensusTaskEnabled";
  v13 = 17LL;
  JsonBuilder::AddValue((void **)v21, &v15, 0, (__int64)v22, (char **)&v12, 0xF6u, 4u, v11);
  *(_DWORD *)v11 = v18[1];
  v12 = (__int64)L"CensusExitCode";
  v13 = 14LL;
  JsonBuilder::AddValue((void **)v21, &v15, 0, (__int64)v22, (char **)&v12, 0xF6u, 4u, v11);
  v5 = (char *)v19;
  if ( v19[3] >= (void *)8 )
    v5 = (char *)v19[0];
  v12 = (__int64)L"CensusStartTime";
  v13 = 15LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)&v5[2 * v6] );
  JsonBuilder::AddValue((void **)v21, &v15, 0, (__int64)v22, (char **)&v12, 0xF5u, 2 * v6, v5);
  std::wstring::_Tidy(v19, 1, 0LL);
  v7 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
         (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v20,
         0);
  v9 = v7;
  if ( v7 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\connectivityheartbeat.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
    (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v20,
    v8);
  return v9;
}
