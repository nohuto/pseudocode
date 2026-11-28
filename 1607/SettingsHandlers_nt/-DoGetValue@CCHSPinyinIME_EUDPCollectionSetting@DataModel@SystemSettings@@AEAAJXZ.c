/*
 * XREFs of ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015AF54
 * Callers:
 *     ?DoGetValueAsyncWork@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18015BD00 (-DoGetValueAsyncWork@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::DoGetValue(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *this)
{
  unsigned __int16 *v2; // rax
  struct UDPEntry **v3; // rbx
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  int v7; // eax
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // edi
  unsigned __int16 **v11; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v13; // r8
  unsigned int v14; // edi
  int v15; // eax
  unsigned __int16 **v16; // r8
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // edi
  unsigned __int16 *v20; // rdi
  struct UDPEntry *v21; // rsi
  unsigned __int16 **v22; // rax
  int v23; // eax
  unsigned int v24; // r15d
  int v25; // eax
  unsigned int v26; // r15d
  unsigned __int16 **v27; // r8
  int v28; // eax
  unsigned int v29; // r15d
  int v30; // eax
  unsigned int v31; // r15d
  int v32; // eax
  unsigned int v33; // r15d
  int v34; // eax
  unsigned int v35; // r15d
  unsigned __int16 **v36; // r8
  int v37; // eax
  unsigned int v38; // r15d
  int v39; // eax
  unsigned int v40; // r15d
  int v41; // eax
  unsigned int v42; // r15d
  int v43; // eax
  unsigned int v44; // r15d
  unsigned __int16 **v45; // r8
  int v46; // eax
  unsigned int v47; // r15d
  unsigned __int16 **v48; // rax
  unsigned __int16 **v49; // rax
  PWSTR ppszPath; // [rsp+20h] [rbp-578h] BYREF
  __int64 v51; // [rsp+28h] [rbp-570h]
  __int64 v52; // [rsp+30h] [rbp-568h]
  struct UDPEntry *v53[2]; // [rsp+38h] [rbp-560h] BYREF
  __int64 v54; // [rsp+48h] [rbp-550h]
  unsigned __int16 *v55; // [rsp+50h] [rbp-548h] BYREF
  unsigned __int16 *v56; // [rsp+58h] [rbp-540h] BYREF
  unsigned __int16 *v57[2]; // [rsp+60h] [rbp-538h] BYREF
  _QWORD v58[8]; // [rsp+70h] [rbp-528h] BYREF
  unsigned __int16 *v59[3]; // [rsp+B0h] [rbp-4E8h] BYREF
  unsigned __int64 v60; // [rsp+C8h] [rbp-4D0h]
  unsigned __int16 *v61[3]; // [rsp+F0h] [rbp-4A8h] BYREF
  unsigned __int64 v62; // [rsp+108h] [rbp-490h]
  unsigned int v63; // [rsp+110h] [rbp-488h]
  unsigned __int16 *v64[3]; // [rsp+120h] [rbp-478h] BYREF
  unsigned __int64 v65; // [rsp+138h] [rbp-460h]
  KNOWNFOLDERID rfid; // [rsp+140h] [rbp-458h] BYREF
  unsigned __int16 v67[264]; // [rsp+150h] [rbp-448h] BYREF
  unsigned __int16 v68[264]; // [rsp+360h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  v58[5] = -2LL;
  v2 = (unsigned __int16 *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v55 = v2;
  if ( v2 )
    v3 = (struct UDPEntry **)UDPEngine::UDPEngine((UDPEngine *)v2);
  else
    v3 = 0LL;
  v58[6] = v3;
  memset_0(v68, 0, 0x208uLL);
  rfid = FOLDERID_RoamingAppData;
  ppszPath = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v51 = -1LL;
  v52 = -1LL;
  v4 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = StringCchCatW(v68, 260LL, (size_t *)ppszPath);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = StringCchCatW(v68, 260LL, (size_t *)L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex");
      v10 = v9;
      if ( v9 >= 0 )
      {
        std::wstring::wstring((__int64)v64, (__int64)v68);
        UDPEngine::LoadUDPLexicon(v3, v64);
        std::wstring::_Tidy(v64, 1, 0LL);
        UDPEngine::LoadBinaryEntries((UDPEngine *)v3);
        *(_OWORD *)v53 = 0LL;
        v54 = 0LL;
        std::vector<UDPEntry>::operator=((__int64 *)v53, v3 + 4);
        v56 = 0LL;
        v57[0] = 0LL;
        v55 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevDescription",
                               &v56,
                               v11);
        v14 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          v15 = SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPositionDescription",
                  v57,
                  v13);
          v17 = v15;
          if ( v15 >= 0 )
          {
            v18 = SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPhraseDescription",
                    &v55,
                    v16);
            v19 = v18;
            if ( v18 >= 0 )
            {
              v20 = (unsigned __int16 *)v53[0];
              v21 = v53[1];
              while ( 1 )
              {
                v57[1] = v20;
                if ( v20 == (unsigned __int16 *)v21 )
                  break;
                UDPEntry::UDPEntry((UDPEntry *)v59, (const struct UDPEntry *)v20);
                memset_0(v58, 0, 0x28uLL);
                memset_0(v67, 0, 0x208uLL);
                std::to_wstring(v64, v63);
                v22 = v64;
                if ( v65 >= 8 )
                  v22 = (unsigned __int16 **)v64[0];
                v58[2] = v22;
                v23 = StringCchCatW(v67, 260LL, (size_t *)v56);
                v24 = v23;
                if ( v23 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10B9,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v23);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v24;
                }
                v25 = StringCchCatW(v67, 260LL, (size_t *)L": ");
                v26 = v25;
                if ( v25 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10BA,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v25);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v26;
                }
                v27 = v59;
                if ( v60 >= 8 )
                  v27 = (unsigned __int16 **)v59[0];
                v28 = StringCchCatW(v67, 260LL, (size_t *)v27);
                v29 = v28;
                if ( v28 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10BB,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v28);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v29;
                }
                v30 = StringCchCatW(v67, 260LL, (size_t *)L"    ");
                v31 = v30;
                if ( v30 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10BC,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v30);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v31;
                }
                v32 = StringCchCatW(v67, 260LL, (size_t *)v57[0]);
                v33 = v32;
                if ( v32 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10BD,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v32);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v33;
                }
                v34 = StringCchCatW(v67, 260LL, (size_t *)L": ");
                v35 = v34;
                if ( v34 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10BE,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v34);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v35;
                }
                v36 = v64;
                if ( v65 >= 8 )
                  v36 = (unsigned __int16 **)v64[0];
                v37 = StringCchCatW(v67, 260LL, (size_t *)v36);
                v38 = v37;
                if ( v37 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10BF,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v37);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v38;
                }
                v39 = StringCchCatW(v67, 260LL, (size_t *)L"    ");
                v40 = v39;
                if ( v39 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10C0,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v39);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v40;
                }
                v41 = StringCchCatW(v67, 260LL, (size_t *)v55);
                v42 = v41;
                if ( v41 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10C1,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v41);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v42;
                }
                v43 = StringCchCatW(v67, 260LL, (size_t *)L": ");
                v44 = v43;
                if ( v43 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10C2,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v43);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v44;
                }
                v45 = v61;
                if ( v62 >= 8 )
                  v45 = (unsigned __int16 **)v61[0];
                v46 = StringCchCatW(v67, 260LL, (size_t *)v45);
                v47 = v46;
                if ( v46 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x10C3,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v46);
                  std::wstring::_Tidy(v64, 1, 0LL);
                  CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                  std::vector<UDPEntry>::_Tidy(v53);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
                  return v47;
                }
                v58[3] = v67;
                v48 = v59;
                if ( v60 >= 8 )
                  v48 = (unsigned __int16 **)v59[0];
                v58[0] = v48;
                v49 = v61;
                if ( v62 >= 8 )
                  v49 = (unsigned __int16 **)v61[0];
                v58[1] = v49;
                (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *, _QWORD *))(*(_QWORD *)this + 296LL))(
                  this,
                  v58);
                std::wstring::_Tidy(v64, 1, 0LL);
                CDisplayDataSingleton::IcmMonitorInfo::~IcmMonitorInfo((CDisplayDataSingleton::IcmMonitorInfo *)v59);
                v20 += 52;
              }
              std::vector<UDPEntry>::_Tidy(v53);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              if ( v3 )
                (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x10B1,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)(unsigned int)v18);
              std::vector<UDPEntry>::_Tidy(v53);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              if ( v3 )
                (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
              return v19;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x10B0,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v15);
            std::vector<UDPEntry>::_Tidy(v53);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( v3 )
              (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
            return v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x10AF,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          std::vector<UDPEntry>::_Tidy(v53);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v3 )
            (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
          return v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10A6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v9);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
        return v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v3 )
        (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v3 )
      (*(void (__fastcall **)(struct UDPEntry **, __int64))*v3)(v3, 1LL);
    return v5;
  }
}
