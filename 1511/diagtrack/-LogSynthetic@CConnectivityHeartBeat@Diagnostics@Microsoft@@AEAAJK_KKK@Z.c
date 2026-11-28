/*
 * XREFs of ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800C40C8
 * Callers:
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800174F0 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this,
        int a2,
        __int64 a3,
        int a4,
        ...)
{
  char v4; // bl
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h]
  char v10[8]; // [rsp+58h] [rbp-B0h] BYREF
  int Src; // [rsp+60h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+70h] [rbp-98h] BYREF
  __int128 v14; // [rsp+78h] [rbp-90h] BYREF
  __int64 v15; // [rsp+88h] [rbp-80h]
  void *v16; // [rsp+98h] [rbp-70h] BYREF
  int v17[30]; // [rsp+A0h] [rbp-68h] BYREF
  int v18[12]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]
  va_list va; // [rsp+188h] [rbp+80h] BYREF

  va_start(va, a4);
  v15 = -2LL;
  Src = a2;
  v13 = a3;
  *(_DWORD *)v10 = a4;
  v4 = a2 == 1;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
    (__int64)&v16,
    L"ConnectivityHeartBeat_0",
    0x800000000000LL,
    1,
    v4,
    1,
    *(_QWORD *)&SystemTimeAsFileTime);
  v8 = (__int64)L"NetworkState";
  v9 = 12LL;
  JsonBuilder::AddValue((void **)v17, &v14, 0, (__int64)v18, (char **)&v8, 0xF8u, 4u, (char *)&Src);
  v8 = (__int64)L"LastConnectivityLossTime";
  v9 = 24LL;
  JsonBuilder::AddValue((void **)v17, &v14, 0, (__int64)v18, (char **)&v8, 0xF8u, 8u, (char *)&v13);
  v8 = (__int64)L"NoNetworkTime";
  v9 = 13LL;
  JsonBuilder::AddValue((void **)v17, &v14, 0, (__int64)v18, (char **)&v8, 0xF8u, 4u, v10);
  v8 = (__int64)L"RestrictedNetworkTime";
  v9 = 21LL;
  JsonBuilder::AddValue((void **)v17, &v14, 0, (__int64)v18, (char **)&v8, 0xF8u, 4u, va);
  v5 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
         (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v16,
         0);
  v6 = v5;
  if ( v5 >= 0 )
    v6 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD1,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\connectivityheartbeat.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(&v16);
  return v6;
}
