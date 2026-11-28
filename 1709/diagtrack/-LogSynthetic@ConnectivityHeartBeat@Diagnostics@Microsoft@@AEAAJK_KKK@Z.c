/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1801701C4
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180170588 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017349C (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        int a2,
        __int64 a3,
        int a4,
        ...)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+40h] [rbp-298h] BYREF
  int v11[2]; // [rsp+48h] [rbp-290h] BYREF
  __int64 v12; // [rsp+50h] [rbp-288h]
  int v13; // [rsp+58h] [rbp-280h] BYREF
  __int128 v14; // [rsp+60h] [rbp-278h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp-268h] BYREF
  _DWORD v16[2]; // [rsp+80h] [rbp-258h] BYREF
  _QWORD v17[5]; // [rsp+88h] [rbp-250h] BYREF
  _BYTE v18[8]; // [rsp+B0h] [rbp-228h] BYREF
  __int64 v19[63]; // [rsp+B8h] [rbp-220h] BYREF
  _BYTE v20[16]; // [rsp+2B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]
  va_list va; // [rsp+300h] [rbp+28h] BYREF

  va_start(va, a4);
  v15[1] = -2LL;
  v13 = a2;
  v15[0] = a3;
  v10 = a4;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v18,
      (__int64)L"ConnectivityHeartBeat_0",
      0x800000000000LL,
      1,
      a2 != 1 ? 0 : 2,
      1);
    *(_QWORD *)v11 = L"NetworkState";
    v12 = 12LL;
    JsonBuilder::AddValue(v19, &v14, 0, (__int64)v20, (__int64)v11, 246, 4, (__int64)&v13);
    *(_QWORD *)v11 = L"LastConnectivityLossTime";
    v12 = 24LL;
    JsonBuilder::AddValue(v19, &v14, 0, (__int64)v20, (__int64)v11, 246, 8, (__int64)v15);
    *(_QWORD *)v11 = L"NoNetworkTime";
    v12 = 13LL;
    JsonBuilder::AddValue(v19, &v14, 0, (__int64)v20, (__int64)v11, 246, 4, (__int64)&v10);
    *(_QWORD *)v11 = L"RestrictedNetworkTime";
    v12 = 21LL;
    JsonBuilder::AddValue(v19, &v14, 0, (__int64)v20, (__int64)v11, 246, 4, (__int64)va);
    Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v16);
    v10 = v16[0];
    *(_QWORD *)v11 = L"CensusTaskEnabled";
    v12 = 17LL;
    JsonBuilder::AddValue(v19, &v14, 0, (__int64)v20, (__int64)v11, 246, 4, (__int64)&v10);
    v10 = v16[1];
    *(_QWORD *)v11 = L"CensusExitCode";
    v12 = 14LL;
    JsonBuilder::AddValue(v19, &v14, 0, (__int64)v20, (__int64)v11, 246, 4, (__int64)&v10);
    v4 = v17;
    if ( v17[3] >= 8uLL )
      v4 = (_QWORD *)v17[0];
    *(_QWORD *)v11 = L"CensusStartTime";
    v12 = 15LL;
    v5 = -1LL;
    do
      ++v5;
    while ( *((_WORD *)v4 + v5) );
    JsonBuilder::AddValue(v19, &v14, 0, (__int64)v20, (__int64)v11, 245, 2 * v5, (__int64)v4);
    std::wstring::_Tidy_deallocate((__int64)v17);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
           0);
    v7 = v6;
    if ( v6 >= 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xDB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v8);
  }
  return result;
}
