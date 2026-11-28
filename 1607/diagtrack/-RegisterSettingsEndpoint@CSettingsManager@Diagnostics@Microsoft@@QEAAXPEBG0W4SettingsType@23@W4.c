/*
 * XREFs of ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x180034444
 * Callers:
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033C14 (-LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180047D90 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6F40 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001E370 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800365B4 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@VCSetting.c)
 *     ??1?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180037D94 (--1-$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VCSettingsEndpoint@D.c)
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_N@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAPEBG0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@34@AEAW4SettingsRegistrationType@34@AEA_N4@Z @ 0x18004DCE8 (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW.c)
 *     _TlgKeywordOn @ 0x18004F978 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x180081900 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A31F4 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=4
BOOLEAN Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(__int64 a1, char *a2, char *a3, int a4, ...)
{
  char *v7; // rbx
  char *v8; // rax
  BOOLEAN result; // al
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  unsigned int v16; // eax
  _BYTE v17[8]; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::CSettingsEndpoint *v18; // [rsp+48h] [rbp-B8h] BYREF
  char *v19; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  char v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  _QWORD v24[6]; // [rsp+90h] [rbp-70h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v26[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v27[16]; // [rsp+F0h] [rbp-10h] BYREF
  int v28; // [rsp+158h] [rbp+58h] BYREF
  __int64 v29; // [rsp+160h] [rbp+60h] BYREF
  va_list va; // [rsp+160h] [rbp+60h]
  __int64 v31; // [rsp+168h] [rbp+68h] BYREF
  va_list va1; // [rsp+168h] [rbp+68h]
  __int64 v33; // [rsp+170h] [rbp+70h]
  va_list va2; // [rsp+178h] [rbp+78h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v29 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v31 = va_arg(va2, _QWORD);
  v33 = va_arg(va2, _QWORD);
  v28 = a4;
  v23 = -2LL;
  v20[0] = a2;
  v19 = a3;
  v17[0] = 0;
  v18 = (Microsoft::Diagnostics::CSettingsEndpoint *)&v21;
  v7 = std::wstring::wstring((char *)&v21, a3);
  v8 = std::wstring::wstring(pData, a2);
  result = Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid(v8, v7);
  if ( result )
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v24);
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)&a2[2 * v13] );
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v24,
                 (const unsigned __int16 *)a2,
                 v13);
    v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L".", 1uLL);
    do
      ++v12;
    while ( *(_WORD *)&a3[2 * v12] );
    Microsoft::Diagnostics::CWideStringStream::AppendString(v15, (const unsigned __int16 *)a3, v12);
    std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,unsigned short const * &,unsigned short const * &,enum Microsoft::Diagnostics::SettingsType &,enum Microsoft::Diagnostics::SettingsPriority &,enum Microsoft::Diagnostics::SettingsRegistrationType &,bool &,bool &>(
      (unsigned int)&v18,
      (unsigned int)v20,
      (unsigned int)&v19,
      (unsigned int)&v28,
      (__int64)va,
      (__int64)va1,
      (__int64)v17,
      (__int64)va2);
    Microsoft::Diagnostics::CSettingsEndpoint::LoadFromRegistry(v18, 0xFu);
    v21 = a1 + 624;
    v16 = _Mtx_lock((_Mtx_t)(a1 + 624));
    std::_Check_C_return(v16);
    v22 = 1;
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::emplace<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>(
      a1 + 704,
      v20,
      v24,
      &v18);
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v21);
    std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>(&v18);
    return std::wstring::_Tidy(v24, 1, 0LL);
  }
  else if ( (unsigned int)hProvider > 2 )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL);
    if ( result )
    {
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)a2);
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v27, (LPCWSTR)a3);
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C678, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
