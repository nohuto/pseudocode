/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800A34AC
 * Callers:
 *     ?DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800A32C8 (-DownloadLatestSettingsForNamespace@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800A33B8 (-DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800771B0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA?AV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@0@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1800A18A4 (--$make_shared@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@U1234@@std@@YA.c)
 *     _lambda_428c7c789d911abd4d8ed89c33e1c338_::operator() @ 0x1800A2514 (_lambda_428c7c789d911abd4d8ed89c33e1c338_--operator().c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A3794 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAV-$shared_ptr@UDownl.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800A8D38 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800ABBA4 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        wil::details **this,
        WCHAR *a2,
        WCHAR *a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v11; // r10
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  void *v18; // rdx
  unsigned int v19; // r8d
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  std::_Ref_count_base *v22; // [rsp+48h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B8h]
  char v24[24]; // [rsp+58h] [rbp-B0h] BYREF
  char v25[36]; // [rsp+78h] [rbp-90h] BYREF
  int v26; // [rsp+9Ch] [rbp-6Ch]
  _BYTE v27[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v28[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v29[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v30; // [rsp+E8h] [rbp-20h]
  __int64 v31; // [rsp+F0h] [rbp-18h]
  int *v32; // [rsp+F8h] [rbp-10h]
  __int64 v33; // [rsp+100h] [rbp-8h]
  int *v34; // [rsp+108h] [rbp+0h]
  __int64 v35; // [rsp+110h] [rbp+8h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v23 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, a3);
    v30 = &a5;
    v31 = v11;
    v32 = &a6;
    v33 = v11;
    v34 = &a7;
    v35 = v11;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E3A23, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  if ( !a2 )
  {
    v14 = 862LL;
LABEL_8:
    v15 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_31;
  }
  if ( !a3 )
  {
    v14 = 867LL;
    goto LABEL_8;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA80, 0LL, 0LL) )
  {
    v16 = 21LL;
    v17 = 873LL;
LABEL_23:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v17,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v16);
    goto LABEL_31;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
  {
    v16 = 21LL;
    v17 = 879LL;
    goto LABEL_23;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
    {
      v16 = 21LL;
      v17 = 887LL;
      goto LABEL_23;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                           + 1)) )
    {
      v16 = 1222LL;
      v17 = 893LL;
      goto LABEL_23;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18026EB28 + 1, 0LL, 0LL) )
    {
      v16 = 21LL;
      v17 = 902LL;
      goto LABEL_23;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                                      + 1)) )
    {
      v16 = 639LL;
      v17 = 908LL;
      goto LABEL_23;
    }
  }
  std::wstring::wstring(v24, a2);
  std::wstring::wstring(v25, a3);
  v25[32] = a5 != 0;
  v25[33] = a4 != 0;
  v26 = -2017128408;
  std::make_shared<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData,Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
    &v21,
    (__int64)v24);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v24);
  wil::details::ResetEvent(this[61], v18);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(xmmword_18026EA80, &v21);
  if ( a7 )
  {
    v15 = 0;
  }
  else if ( wil::handle_wait(this[61], (void *)0x1D4C0, v19) )
  {
    v15 = *(_DWORD *)(v21 + 68);
  }
  else
  {
    v15 = -2017128407;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C51029LL);
  }
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
LABEL_31:
  lambda_428c7c789d911abd4d8ed89c33e1c338_::operator()();
  return v15;
}
