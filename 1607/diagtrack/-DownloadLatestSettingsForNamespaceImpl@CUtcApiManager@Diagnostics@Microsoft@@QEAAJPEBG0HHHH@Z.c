/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHHH@Z @ 0x1800AB8F8
 * Callers:
 *     ?DownloadLatestSettingsForNamespace@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800AB724 (-DownloadLatestSettingsForNamespace@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 *     ?DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z @ 0x1800AB80C (-DownloadLatestSettingsForNamespaceAsync@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBG0HHH@Z.c)
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800170E8 (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001785C (-DeviceOnAcPower@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     _TlgKeywordOn @ 0x18004F978 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@details@0@$$QEAV_lambda_381a9201d113992263cb83d5f9b0e765_@@@Z @ 0x180052C0C (--$ScopeExit@V_lambda_381a9201d113992263cb83d5f9b0e765_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_381a9.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x180081900 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A31F4 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 *     ??1?$ScopeExitFn@V_lambda_bd4686963719f248bd59cf92b8bfb22e_@@@details@wil@@QEAA@XZ @ 0x1800AAA40 (--1-$ScopeExitFn@V_lambda_bd4686963719f248bd59cf92b8bfb22e_@@@details@wil@@QEAA@XZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800ADC60 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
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
  char *v16; // rbx
  char *v17; // rax
  LPCGUID v18; // r8
  LPCGUID v19; // r9
  __int64 v20; // r9
  __int64 v21; // rdx
  void *v22; // rdx
  _BYTE v24[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h]
  char *v26; // [rsp+40h] [rbp-C0h]
  char v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  char v28[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v30[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v31[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  int *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  int *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  _BYTE v38[32]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v39[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v40[16]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v25 = -2LL;
  v11 = 0;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
  {
    _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v30, a2);
    _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v31, a3);
    v32 = &a5;
    v33 = v12;
    v34 = &a6;
    v35 = v12;
    v36 = &a7;
    v37 = v12;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D4C7, v13, v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ScopeExit<_lambda_381a9201d113992263cb83d5f9b0e765_>((__int64)v24);
  if ( !a2 )
  {
    v11 = -2147024809;
    v15 = 542LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v11);
    goto LABEL_33;
  }
  if ( !a3 )
  {
    v11 = -2147024809;
    v15 = 547LL;
    goto LABEL_32;
  }
  v26 = v27;
  v16 = std::wstring::wstring(v27, (char *)a3);
  v17 = std::wstring::wstring(v28, (char *)a2);
  if ( !Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid((wint_t *)v17, (wint_t *)v16) )
  {
    if ( (unsigned int)hProvider > 2 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v39, a2);
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v40, a3);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D45F, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)v38);
    }
    v11 = -2147024773;
    v15 = 559LL;
    goto LABEL_32;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
  {
    v20 = 21LL;
    v21 = 565LL;
LABEL_27:
    v11 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)v21,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)v20);
    goto LABEL_33;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1801CEFA8, 0LL, 0LL) )
  {
    v20 = 21LL;
    v21 = 571LL;
    goto LABEL_27;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040, 0LL, 0LL) )
    {
      v20 = 21LL;
      v21 = 579LL;
      goto LABEL_27;
    }
    if ( !Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(xmmword_1801CF040) )
    {
      v20 = 1222LL;
      v21 = 585LL;
      goto LABEL_27;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CF040, 0LL, 0LL) )
    {
      v20 = 21LL;
      v21 = 594LL;
      goto LABEL_27;
    }
    if ( !Microsoft::Diagnostics::CSystemStateManager::DeviceOnAcPower(xmmword_1801CF040) )
    {
      v20 = 639LL;
      v21 = 600LL;
      goto LABEL_27;
    }
  }
  std::wstring::assign((_QWORD *)this + 41, a2);
  std::wstring::assign((_QWORD *)this + 45, a3);
  *((_DWORD *)this + 98) = -2017128408;
  *((_BYTE *)this + 396) = a5 != 0;
  *((_BYTE *)this + 397) = a4 != 0;
  wil::details::ResetEvent(*((wil::details **)this + 50), v22);
  SetEvent(*((HANDLE *)qword_1801CEFA8 + 12));
  if ( !a7 )
  {
    if ( !(unsigned __int8)wil::handle_wait(*((wil **)this + 50), (void *)0x1D4C0) )
    {
      v11 = -2017128407;
      v15 = 631LL;
      goto LABEL_32;
    }
    v11 = *((_DWORD *)this + 98);
  }
LABEL_33:
  wil::details::ScopeExitFn<_lambda_bd4686963719f248bd59cf92b8bfb22e_>::~ScopeExitFn<_lambda_bd4686963719f248bd59cf92b8bfb22e_>((__int64)v24);
  return v11;
}
