/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800F703C
 * Callers:
 *     ?DownloadLatestSettingsForNamespace@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800F6E58 (-DownloadLatestSettingsForNamespace@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800F6F48 (-DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C424 (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007D084 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800CFDB0 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___::_ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___ @ 0x1800F6150 (wil--details--ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___--_ScopeExitFn__lambda_bd46.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800FA5EC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800FC0AC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CUtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        Microsoft::Diagnostics::CUtcApiManager *this,
        WCHAR *a2,
        WCHAR *a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  unsigned int v11; // edi
  __int64 v12; // r10
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  __int64 v15; // rdx
  const void **v16; // rbx
  const void **v17; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // r8
  void *v24; // rdx
  unsigned int v25; // r8d
  _BYTE v27[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h]
  const void **v29; // [rsp+40h] [rbp-C0h]
  const void *Src[4]; // [rsp+50h] [rbp-B0h] BYREF
  const void *v31; // [rsp+70h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v33[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v34[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  int *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  _BYTE v41[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v42[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v43[16]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v28 = -2LL;
  v11 = 0;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
  {
    _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v33, a2);
    _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v34, a3);
    v35 = &a5;
    v36 = v12;
    v37 = &a6;
    v38 = v12;
    v39 = &a7;
    v40 = v12;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCB24, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)v27);
  if ( !a2 )
  {
    v11 = -2147024809;
    v15 = 599LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v11);
    goto LABEL_37;
  }
  if ( !a3 )
  {
    v11 = -2147024809;
    v15 = 604LL;
    goto LABEL_36;
  }
  v29 = Src;
  v16 = std::wstring::wstring(Src, a3);
  v17 = std::wstring::wstring(&v31, a2);
  if ( !Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid((wint_t *)v17, (wint_t *)v16) )
  {
    if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v42, a2);
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v43, a3);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CCABC, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)v41);
    }
    v11 = -2147024773;
    v15 = 616LL;
    goto LABEL_36;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4B0, 0LL, 0LL) )
  {
    v20 = 21LL;
    v21 = 622LL;
LABEL_27:
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v21,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v20);
    goto LABEL_37;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
  {
    v20 = 21LL;
    v21 = 628LL;
    goto LABEL_27;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
    {
      v20 = 21LL;
      v21 = 636LL;
      goto LABEL_27;
    }
    if ( !Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                            + 1)) )
    {
      v20 = 1222LL;
      v21 = 642LL;
      goto LABEL_27;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_18024C558 + 1, 0LL, 0LL) )
    {
      v20 = 21LL;
      v21 = 651LL;
      goto LABEL_27;
    }
    if ( !Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_18024C558
                                                                       + 1)) )
    {
      v20 = 639LL;
      v21 = 657LL;
      goto LABEL_27;
    }
  }
  v22 = -1LL;
  v23 = -1LL;
  do
    ++v23;
  while ( a2[v23] );
  std::wstring::assign((char *)this + 328, (char *)a2, v23);
  do
    ++v22;
  while ( a3[v22] );
  std::wstring::assign((char *)this + 360, (char *)a3, v22);
  *((_DWORD *)this + 98) = -2017128408;
  *((_BYTE *)this + 396) = a5 != 0;
  *((_BYTE *)this + 397) = a4 != 0;
  wil::details::ResetEvent(*((wil::details **)this + 50), v24);
  SetEvent(*((HANDLE *)xmmword_18024C4C8 + 13));
  if ( !a7 )
  {
    if ( !wil::handle_wait(*((wil **)this + 50), (void *)0x1D4C0, v25) )
    {
      v11 = -2017128407;
      v15 = 688LL;
      goto LABEL_36;
    }
    v11 = *((_DWORD *)this + 98);
  }
LABEL_37:
  wil::details::ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___::_ScopeExitFn__lambda_bd4686963719f248bd59cf92b8bfb22e___((__int64)v27);
  return v11;
}
