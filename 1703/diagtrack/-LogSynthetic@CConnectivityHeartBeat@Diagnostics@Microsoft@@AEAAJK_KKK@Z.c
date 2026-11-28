/*
 * XREFs of ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x18016C720
 * Callers:
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180017A88 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ??0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002534 (--0CCensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::CConnectivityHeartBeat *this,
        int a2,
        __int64 a3,
        int a4,
        ...)
{
  char *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  char v10[8]; // [rsp+40h] [rbp-218h] BYREF
  __int64 v11; // [rsp+48h] [rbp-210h] BYREF
  __int64 v12; // [rsp+50h] [rbp-208h]
  char Src[8]; // [rsp+58h] [rbp-200h] BYREF
  __int128 v14; // [rsp+60h] [rbp-1F8h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp-1E8h] BYREF
  _DWORD v16[2]; // [rsp+80h] [rbp-1D8h] BYREF
  void *v17[5]; // [rsp+88h] [rbp-1D0h] BYREF
  void **v18; // [rsp+B0h] [rbp-1A8h] BYREF
  int v19[66]; // [rsp+B8h] [rbp-1A0h] BYREF
  int v20[28]; // [rsp+1C0h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]
  va_list va; // [rsp+280h] [rbp+28h] BYREF

  va_start(va, a4);
  v15[1] = -2LL;
  *(_DWORD *)Src = a2;
  v15[0] = a3;
  *(_DWORD *)v10 = a4;
  try
  {
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v18,
      L"ConnectivityHeartBeat_0",
      0x800000000000LL,
      1,
      a2 != 1 ? 0 : 2,
      1,
      0);
    v18 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v11 = (__int64)L"NetworkState";
    v12 = 12LL;
    JsonBuilder::AddValue((void **)v19, &v14, 0, (__int64)v20, (char **)&v11, 0xF6u, 4u, Src);
    v11 = (__int64)L"LastConnectivityLossTime";
    v12 = 24LL;
    JsonBuilder::AddValue((void **)v19, &v14, 0, (__int64)v20, (char **)&v11, 0xF6u, 8u, (char *)v15);
    v11 = (__int64)L"NoNetworkTime";
    v12 = 13LL;
    JsonBuilder::AddValue((void **)v19, &v14, 0, (__int64)v20, (char **)&v11, 0xF6u, 4u, v10);
    v11 = (__int64)L"RestrictedNetworkTime";
    v12 = 21LL;
    JsonBuilder::AddValue((void **)v19, &v14, 0, (__int64)v20, (char **)&v11, 0xF6u, 4u, va);
    Microsoft::Diagnostics::CCensusTaskData::CCensusTaskData((Microsoft::Diagnostics::CCensusTaskData *)v16);
    *(_DWORD *)v10 = v16[0];
    v11 = (__int64)L"CensusTaskEnabled";
    v12 = 17LL;
    JsonBuilder::AddValue((void **)v19, &v14, 0, (__int64)v20, (char **)&v11, 0xF6u, 4u, v10);
    *(_DWORD *)v10 = v16[1];
    v11 = (__int64)L"CensusExitCode";
    v12 = 14LL;
    JsonBuilder::AddValue((void **)v19, &v14, 0, (__int64)v20, (char **)&v11, 0xF6u, 4u, v10);
    v4 = (char *)v17;
    if ( v17[3] >= (void *)8 )
      v4 = (char *)v17[0];
    v11 = (__int64)L"CensusStartTime";
    v12 = 15LL;
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&v4[2 * v5] );
    JsonBuilder::AddValue((void **)v19, &v14, 0, (__int64)v20, (char **)&v11, 0xF5u, 2 * v5, v4);
    std::wstring::_Tidy_deallocate_only((__int64)v17);
    v6 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v18,
           0);
    v7 = v6;
    if ( v6 >= 0 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v18);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xE9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v18);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\connectivityheartbeat.cpp",
                           v8);
  }
  return result;
}
