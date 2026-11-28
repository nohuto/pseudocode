/*
 * XREFs of ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXPEBG0W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x18002DCF8
 * Callers:
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18000E730 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18002B534 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002D158 (-LoadPersistedTelemetryFeatures@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F14D4 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007A3C (--1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180007A70 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ??$emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180011140 (--$emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@VCSetting.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_N@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAPEBG0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@34@AEAW4SettingsRegistrationType@34@AEA_N4@Z @ 0x18007552C (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAPEBGAEAPEBGAEAW4SettingsType@23@AEAW.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18007D084 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x1800CFDB0 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
BOOLEAN Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(__int64 a1, void *a2, void *a3, int a4, ...)
{
  __int64 v7; // rbx
  __int64 v8; // rax
  BOOLEAN result; // al
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  int v16; // eax
  void *v17; // rbx
  _BYTE v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  void *Block; // [rsp+48h] [rbp-B8h] BYREF
  void *v20; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-A8h] BYREF
  _Mtx_t Src; // [rsp+68h] [rbp-98h] BYREF
  char v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  _BYTE v25[48]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v27[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v28[16]; // [rsp+F0h] [rbp-10h] BYREF
  int v29; // [rsp+168h] [rbp+68h] BYREF
  __int64 v30; // [rsp+170h] [rbp+70h] BYREF
  va_list va; // [rsp+170h] [rbp+70h]
  __int64 v32; // [rsp+178h] [rbp+78h] BYREF
  va_list va1; // [rsp+178h] [rbp+78h]
  __int64 v34; // [rsp+180h] [rbp+80h]
  va_list va2; // [rsp+188h] [rbp+88h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v30 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v32 = va_arg(va2, _QWORD);
  v34 = va_arg(va2, _QWORD);
  v29 = a4;
  v24 = -2LL;
  v21[0] = a2;
  v20 = a3;
  v18[0] = 0;
  Block = &Src;
  v7 = std::wstring::wstring(&Src, a3);
  v8 = std::wstring::wstring(pData, a2);
  result = Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid(v8, v7);
  if ( result )
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v25);
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)a2 + v13) );
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v25,
                 (const unsigned __int16 *)a2,
                 v13);
    v15 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L".", 1uLL);
    do
      ++v12;
    while ( *((_WORD *)a3 + v12) );
    Microsoft::Diagnostics::CWideStringStream::AppendString(v15, (const unsigned __int16 *)a3, v12);
    std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,unsigned short const * &,unsigned short const * &,enum Microsoft::Diagnostics::SettingsType &,enum Microsoft::Diagnostics::SettingsPriority &,enum Microsoft::Diagnostics::SettingsRegistrationType &,bool &,bool &>(
      (unsigned int)&Block,
      (unsigned int)v21,
      (unsigned int)&v20,
      (unsigned int)&v29,
      (__int64)va,
      (__int64)va1,
      (__int64)v18,
      (__int64)va2);
    Microsoft::Diagnostics::CSettingsEndpoint::LoadFromRegistry(
      (Microsoft::Diagnostics::CSettingsEndpoint *)Block,
      0xFu);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&Src,
      (struct _Mtx_internal_imp_t *)(a1 + 624));
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::emplace<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>(
      a1 + 704,
      (__int64)v21,
      (__int64)v25,
      (__int64 *)&Block);
    if ( v23 )
    {
      v16 = _Mtx_unlock(Src);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
    v17 = Block;
    if ( Block )
    {
      Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint((Microsoft::Diagnostics::CSettingsEndpoint *)Block);
      operator delete(v17);
    }
    return std::wstring::_Tidy_deallocate_only(v25);
  }
  else if ( hProvider > 2u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL);
    if ( result )
    {
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v27, (LPCWSTR)a2);
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v28, (LPCWSTR)a3);
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA281, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
