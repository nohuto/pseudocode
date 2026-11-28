/*
 * XREFs of ?RegisterSettingsEndpoint@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4SettingsType@23@W4SettingsPriority@23@W4SettingsRegistrationType@23@_N4@Z @ 0x1800A6C90
 * Callers:
 *     ?ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N1@Z @ 0x1800A1DE8 (-ParseSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_traits@G.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A4844 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001E370 (-LoadFromRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180036640 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@VCSett.c)
 *     ??1?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180037D94 (--1-$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U-$default_delete@VCSettingsEndpoint@D.c)
 *     _TlgKeywordOn @ 0x18004F978 (_TlgKeywordOn.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z @ 0x180081900 (-_TlgCreateAuto@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEBG@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@AEAW4SettingsType@23@AEAW4SettingsPriority@23@AEAW4SettingsRegistrationType@23@AEA_NAEA_N@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0AEAW4SettingsType@Diagnostics@Microsoft@@AEAW4SettingsPriority@45@AEAW4SettingsRegistrationType@45@AEA_N4@Z @ 0x18009E9A8 (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@AEAV-$basic_string@GU-$char_traits@G@st.c)
 *     ?PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800A31F4 (-PartnerAndFeatureAreValid@CSettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=5
void Microsoft::Diagnostics::CSettingsManager::RegisterSettingsEndpoint(__int64 a1, __int64 a2, int a3, int a4, ...)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  wint_t *v8; // rbx
  wint_t *v9; // rax
  __int64 v10; // rdx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  char v21[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v22; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::CSettingsEndpoint *v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  char v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  _QWORD v27[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v28[4]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[16]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v31[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v32[16]; // [rsp+100h] [rbp+0h] BYREF
  int v33; // [rsp+160h] [rbp+60h] BYREF
  int v34; // [rsp+168h] [rbp+68h] BYREF
  __int64 v35; // [rsp+170h] [rbp+70h] BYREF
  va_list va; // [rsp+170h] [rbp+70h]
  va_list va1; // [rsp+178h] [rbp+78h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v35 = va_arg(va1, _QWORD);
  v34 = a4;
  v33 = a3;
  v26 = -2LL;
  v21[0] = 0;
  v22 = 46;
  v6 = std::wstring::find((char *)a2, &v22, 0LL, 1uLL);
  v7 = v6;
  if ( v6 - 1 > 0xFFFFFFFFFFFFFFFDuLL || v6 >= *(_QWORD *)(a2 + 16) - 1LL )
  {
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v18 = (const WCHAR *)std::wstring::c_str((_QWORD *)a2);
      _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v29, v18);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C63A, v19, v20, 3u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
  }
  else
  {
    std::wstring::substr((_QWORD *)a2, (__int64)v28, 0LL, v6);
    std::wstring::substr((_QWORD *)a2, (__int64)v27, v7 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v23 = (Microsoft::Diagnostics::CSettingsEndpoint *)pData;
    v8 = (wint_t *)std::wstring::wstring((__int64)pData, v27);
    v9 = (wint_t *)std::wstring::wstring((__int64)&v24, v28);
    if ( Microsoft::Diagnostics::CSettingsEndpoint::PartnerAndFeatureAreValid(v9, v8) )
    {
      std::make_unique<Microsoft::Diagnostics::CSettingsEndpoint,std::wstring &,std::wstring &,enum Microsoft::Diagnostics::SettingsType &,enum Microsoft::Diagnostics::SettingsPriority &,enum Microsoft::Diagnostics::SettingsRegistrationType &,bool &,bool &>(
        (__int64 *)&v23,
        (__int64)v28,
        (__int64)v27,
        &v33,
        &v34,
        (int *)va,
        va1,
        v21);
      Microsoft::Diagnostics::CSettingsEndpoint::LoadFromRegistry(v23, 0xFu);
      v24 = a1 + 624;
      v15 = _Mtx_lock((_Mtx_t)(a1 + 624));
      std::_Check_C_return(v15);
      v25 = 1;
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::emplace<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>(
        a1 + 704,
        (__int64)pData,
        a2,
        (__int64)&v23);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v24);
      std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>(
        &v23,
        v16);
    }
    else if ( (unsigned int)hProvider > 2 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v11 = (const WCHAR *)std::wstring::c_str(v28);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v31, v11);
        v12 = (const WCHAR *)std::wstring::c_str(v27);
        _TlgCreateAuto((PEVENT_DATA_DESCRIPTOR)v32, v12);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C678, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v27, v10);
    Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v28, v17);
  }
}
