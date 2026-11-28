/*
 * XREFs of ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015A08C
 * Callers:
 *     ?DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18015BBA0 (-DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0UDPEngine@@QEAA@I@Z @ 0x1801451E8 (--0UDPEngine@@QEAA@I@Z.c)
 *     ??0UDPEntry@@QEAA@AEBV0@@Z @ 0x1801453D0 (--0UDPEntry@@QEAA@AEBV0@@Z.c)
 *     ??4?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180150140 (--4-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ @ 0x18016C1FC (-_Tidy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18016CA4C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?LoadBinaryEntries@UDPEngine@@QEAAXXZ @ 0x180173234 (-LoadBinaryEntries@UDPEngine@@QEAAXXZ.c)
 *     ?LoadUDPLexicon@UDPEngine@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801732F8 (-LoadUDPLexicon@UDPEngine@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ @ 0x1802680C0 (--1IcmMonitorInfo@CDisplayDataSingleton@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::DoGetValue(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  unsigned __int16 *v4; // rax
  struct UDPEntry **v5; // rdi
  HRESULT v6; // eax
  unsigned __int32 v7; // esi
  int v8; // eax
  int v9; // eax
  unsigned __int16 **v10; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v12; // r8
  int v13; // eax
  unsigned __int16 **v14; // r8
  int v15; // eax
  const struct UDPEntry *v17; // rsi
  struct UDPEntry *v18; // r14
  unsigned __int16 **v19; // rax
  int v20; // eax
  int v21; // eax
  unsigned __int16 **v22; // r8
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  unsigned __int16 **v27; // r8
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  unsigned __int16 **v32; // r8
  int v33; // eax
  unsigned __int16 **v34; // rax
  unsigned __int16 **v35; // rax
  unsigned int v36; // [rsp+30h] [rbp-598h]
  DWORD v37; // [rsp+34h] [rbp-594h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-590h] BYREF
  __int64 v39; // [rsp+40h] [rbp-588h]
  __int64 v40; // [rsp+48h] [rbp-580h]
  struct UDPEntry *v41[2]; // [rsp+50h] [rbp-578h] BYREF
  __int64 v42; // [rsp+60h] [rbp-568h]
  unsigned __int16 *v43; // [rsp+68h] [rbp-560h] BYREF
  int TlsValue; // [rsp+70h] [rbp-558h] BYREF
  unsigned __int16 *v45; // [rsp+78h] [rbp-550h] BYREF
  unsigned __int16 *v46; // [rsp+80h] [rbp-548h] BYREF
  SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *v47; // [rsp+88h] [rbp-540h]
  const struct UDPEntry *v48; // [rsp+90h] [rbp-538h]
  int *v49; // [rsp+98h] [rbp-530h]
  _QWORD v50[8]; // [rsp+A0h] [rbp-528h] BYREF
  unsigned __int16 *v51[3]; // [rsp+E0h] [rbp-4E8h] BYREF
  unsigned __int64 v52; // [rsp+F8h] [rbp-4D0h]
  unsigned __int16 *v53[3]; // [rsp+120h] [rbp-4A8h] BYREF
  unsigned __int64 v54; // [rsp+138h] [rbp-490h]
  unsigned int v55; // [rsp+140h] [rbp-488h]
  unsigned __int16 *v56[3]; // [rsp+150h] [rbp-478h] BYREF
  unsigned __int64 v57; // [rsp+168h] [rbp-460h]
  KNOWNFOLDERID rfid; // [rsp+170h] [rbp-458h] BYREF
  unsigned __int16 v59[264]; // [rsp+180h] [rbp-448h] BYREF
  unsigned __int16 v60[264]; // [rsp+390h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+0h]

  v50[5] = -2LL;
  v47 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v37 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v37 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v49 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE9u,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xE9u,
        &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
        &asc_1803A4780[479LL - v3],
        this);
  }
  v4 = (unsigned __int16 *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v43 = v4;
  if ( v4 )
    v5 = (struct UDPEntry **)UDPEngine::UDPEngine((UDPEngine *)v4);
  else
    v5 = 0LL;
  v50[6] = v5;
  memset_0(v60, 0, 0x208uLL);
  ppszPath = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  rfid = FOLDERID_Windows;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v39 = -1LL;
  v40 = -1LL;
  v6 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF23,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v5 )
      (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
    if ( Value )
      --*Value;
LABEL_43:
    TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v37);
    return v7;
  }
  v8 = StringCchCatW(v60, 260LL, (size_t *)ppszPath);
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v5 )
      (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
    if ( Value )
      --*Value;
    goto LABEL_43;
  }
  v9 = StringCchCatW(v60, 260LL, (size_t *)L"\\InputMethod\\CHS\\ChsPinyinUDP.lex");
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v5 )
      (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
    if ( Value )
      --*Value;
    goto LABEL_43;
  }
  std::wstring::wstring((__int64)v56, (__int64)v60);
  UDPEngine::LoadUDPLexicon(v5, v56);
  std::wstring::_Tidy(v56, 1, 0LL);
  UDPEngine::LoadBinaryEntries((UDPEngine *)v5);
  *(_OWORD *)v41 = 0LL;
  v42 = 0LL;
  std::vector<UDPEntry>::operator=((__int64 *)v41, v5 + 4);
  v45 = 0LL;
  v46 = 0LL;
  v43 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevDescription",
                         &v45,
                         v10);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    std::vector<UDPEntry>::_Tidy(v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v5 )
      (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
    if ( Value )
      --*Value;
    goto LABEL_43;
  }
  v13 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPositionDescription",
          &v46,
          v12);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v13);
    std::vector<UDPEntry>::_Tidy(v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v5 )
      (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
    if ( Value )
      --*Value;
    goto LABEL_43;
  }
  v15 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPhraseDescription",
          &v43,
          v14);
  v7 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF30,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v15);
    std::vector<UDPEntry>::_Tidy(v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v5 )
      (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
    if ( Value )
      --*Value;
    goto LABEL_43;
  }
  v17 = v41[0];
  v18 = v41[1];
  while ( 1 )
  {
    v48 = v17;
    if ( v17 == v18 )
      break;
    UDPEntry::UDPEntry((UDPEntry *)v51, v17);
    memset_0(v50, 0, 0x28uLL);
    memset_0(v59, 0, 0x208uLL);
    std::to_wstring(v56, v55);
    v19 = v56;
    if ( v57 >= 8 )
      v19 = (unsigned __int16 **)v56[0];
    v50[2] = v19;
    v20 = StringCchCatW(v59, 260LL, (size_t *)v45);
    v36 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v20);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
LABEL_109:
      TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v37);
      return v36;
    }
    v21 = StringCchCatW(v59, 260LL, (size_t *)L": ");
    v36 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF38,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v21);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v22 = v51;
    if ( v52 >= 8 )
      v22 = (unsigned __int16 **)v51[0];
    v23 = StringCchCatW(v59, 260LL, (size_t *)v22);
    v36 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF39,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v23);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v24 = StringCchCatW(v59, 260LL, (size_t *)L"    ");
    v36 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v24);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v25 = StringCchCatW(v59, 260LL, (size_t *)v46);
    v36 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v25);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v26 = StringCchCatW(v59, 260LL, (size_t *)L": ");
    v36 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v26);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v27 = v56;
    if ( v57 >= 8 )
      v27 = (unsigned __int16 **)v56[0];
    v28 = StringCchCatW(v59, 260LL, (size_t *)v27);
    v36 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v28);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v29 = StringCchCatW(v59, 260LL, (size_t *)L"    ");
    v36 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v29);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v30 = StringCchCatW(v59, 260LL, (size_t *)v43);
    v36 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF3F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v30);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v31 = StringCchCatW(v59, 260LL, (size_t *)L": ");
    v36 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF40,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v31);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v32 = v53;
    if ( v54 >= 8 )
      v32 = (unsigned __int16 **)v53[0];
    v33 = StringCchCatW(v59, 260LL, (size_t *)v32);
    v36 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF41,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v33);
      std::wstring::_Tidy(v56, 1, 0LL);
      CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
      std::vector<UDPEntry>::_Tidy(v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v5 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
      if ( Value )
        --*Value;
      goto LABEL_109;
    }
    v50[3] = v59;
    v34 = v51;
    if ( v52 >= 8 )
      v34 = (unsigned __int16 **)v51[0];
    v50[0] = v34;
    v35 = v53;
    if ( v54 >= 8 )
      v35 = (unsigned __int16 **)v53[0];
    v50[1] = v35;
    (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *, _QWORD *))(*(_QWORD *)v47 + 296LL))(
      v47,
      v50);
    std::wstring::_Tidy(v56, 1, 0LL);
    CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v51);
    v17 = (const struct UDPEntry *)((char *)v17 + 104);
  }
  std::vector<UDPEntry>::_Tidy(v41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  if ( v5 )
    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v5)(v5, 1LL);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v37);
  return 0LL;
}
