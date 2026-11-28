/*
 * XREFs of ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800FA0C4
 * Callers:
 *     ?DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800FD940 (-DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1800387F4 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004E6BC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x1800EA868 (--0UDPEngine@CHX_MTF_DS@@QEAA@II@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x1800EA944 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18011DB90 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::DoGetValue(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this)
{
  unsigned __int16 *v2; // rax
  CHX_MTF_DS::UDPEngine *v3; // rbx
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  unsigned __int16 *v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  __int64 v15; // r8
  char *v16; // rdx
  unsigned __int16 v17; // r9
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v20; // r8
  unsigned int v21; // r14d
  void **v22; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v23; // r15
  int v24; // eax
  unsigned __int16 **v25; // r8
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v26; // r15
  int v27; // eax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v28; // r15
  void **v29; // r14
  const struct CHX_MTF_DS::UDPEntry *v30; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v31; // r15
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v32; // r12
  unsigned __int16 **v33; // rax
  int v34; // eax
  unsigned int v35; // r15d
  void **v36; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v37; // r14
  __int64 v38; // rax
  unsigned __int16 *v39; // rcx
  int v40; // r14d
  __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned __int16 *v43; // rax
  __int64 v44; // r8
  char *v45; // r9
  unsigned __int16 v46; // dx
  unsigned __int16 **v47; // r8
  int v48; // eax
  unsigned int v49; // r15d
  void **v50; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v51; // r14
  __int64 v52; // rax
  unsigned __int16 *v53; // rcx
  int v54; // r14d
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned __int16 *v57; // rax
  __int64 v58; // r8
  char *v59; // r9
  unsigned __int16 v60; // dx
  int v61; // eax
  unsigned int v62; // r15d
  void **v63; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v64; // r14
  __int64 v65; // rax
  unsigned __int16 *v66; // rcx
  int v67; // r14d
  __int64 v68; // rdx
  __int64 v69; // rcx
  unsigned __int16 *v70; // rax
  __int64 v71; // r8
  char *v72; // r9
  unsigned __int16 v73; // dx
  unsigned __int16 **v74; // r8
  int v75; // eax
  unsigned int v76; // r15d
  void **v77; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v78; // r14
  __int64 v79; // rax
  unsigned __int16 *v80; // rcx
  int v81; // r14d
  __int64 v82; // rdx
  __int64 v83; // rcx
  unsigned __int16 *v84; // rax
  __int64 v85; // r8
  char *v86; // r9
  unsigned __int16 v87; // dx
  int v88; // eax
  unsigned int v89; // r15d
  void **v90; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v91; // r14
  __int64 v92; // rax
  unsigned __int16 *v93; // rcx
  int v94; // r14d
  __int64 v95; // rdx
  __int64 v96; // rcx
  unsigned __int16 *v97; // rax
  __int64 v98; // r8
  char *v99; // r9
  unsigned __int16 v100; // dx
  unsigned __int16 **v101; // r8
  int v102; // eax
  unsigned int v103; // r15d
  void **v104; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v105; // r14
  unsigned __int16 **v106; // rax
  unsigned __int16 **v107; // rax
  void **v108; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v109; // r15
  void **v110; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v111; // r15
  void **v112; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v113; // r15
  void **v114; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v115; // r15
  void **v116; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v117; // r15
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v118[2]; // [rsp+20h] [rbp-588h] BYREF
  __int64 v119; // [rsp+30h] [rbp-578h]
  PWSTR ppszPath; // [rsp+38h] [rbp-570h] BYREF
  __int64 v121; // [rsp+40h] [rbp-568h]
  __int64 v122; // [rsp+48h] [rbp-560h]
  unsigned __int16 *v123; // [rsp+50h] [rbp-558h] BYREF
  unsigned __int16 *v124; // [rsp+58h] [rbp-550h] BYREF
  unsigned __int16 *v125; // [rsp+60h] [rbp-548h] BYREF
  _QWORD v126[7]; // [rsp+68h] [rbp-540h] BYREF
  unsigned __int16 *v127[3]; // [rsp+A0h] [rbp-508h] BYREF
  unsigned __int64 v128; // [rsp+B8h] [rbp-4F0h]
  unsigned __int16 *v129[3]; // [rsp+E0h] [rbp-4C8h] BYREF
  unsigned __int64 v130; // [rsp+F8h] [rbp-4B0h]
  unsigned __int16 *v131[3]; // [rsp+120h] [rbp-488h] BYREF
  unsigned __int64 v132; // [rsp+138h] [rbp-470h]
  KNOWNFOLDERID rfid; // [rsp+140h] [rbp-468h] BYREF
  unsigned __int16 v134[264]; // [rsp+150h] [rbp-458h] BYREF
  unsigned __int16 Src[264]; // [rsp+360h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5A8h] [rbp+0h]

  v126[5] = -2LL;
  v2 = (unsigned __int16 *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v123 = v2;
  if ( v2 )
    v3 = CHX_MTF_DS::UDPEngine::UDPEngine((CHX_MTF_DS::UDPEngine *)v2);
  else
    v3 = 0LL;
  v126[6] = v3;
  memset_0(Src, 0, 0x208uLL);
  ppszPath = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  rfid = FOLDERID_Windows;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v121 = -1LL;
  v122 = -1LL;
  v4 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x17A4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v3 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
    return v5;
  }
  v7 = StringCchCatW(Src, 260LL, (size_t *)ppszPath);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x17A5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v3 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
    return v8;
  }
  v9 = 260LL;
  v10 = Src;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v9;
  }
  while ( v9 );
  v11 = -2147024809;
  if ( v9 )
  {
    v11 = 0;
    v12 = 260 - v9;
  }
  else
  {
    v12 = 0LL;
  }
  if ( !v9 )
    goto LABEL_243;
  v13 = 260 - v12;
  v14 = &Src[v12];
  v11 = 0;
  if ( v12 == 260 )
    goto LABEL_26;
  v15 = 2147483646LL;
  v16 = (char *)((char *)L"\\InputMethod\\CHS\\ChsPinyinUDP.lex" - (char *)v14);
  while ( v15 )
  {
    v17 = *(_WORD *)&v16[(_QWORD)v14];
    if ( !v17 )
      break;
    *v14++ = v17;
    --v15;
    if ( !--v13 )
      goto LABEL_26;
  }
  if ( !v13 )
  {
LABEL_26:
    --v14;
    v11 = -2147024774;
  }
  *v14 = 0;
  if ( v11 >= 0 )
  {
    std::wstring::wstring((void **)v131, (void **)Src);
    CHX_MTF_DS::UDPEngine::LoadUDPLexicon((__int64)v3, (__int64)v131, 0);
    std::wstring::_Tidy((void **)v131, 1, 0LL);
    *(_OWORD *)v118 = 0LL;
    v119 = 0LL;
    (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **))(*(_QWORD *)v3 + 80LL))(
      v3,
      v118);
    v124 = 0LL;
    v125 = 0LL;
    v123 = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevDescription",
                           &v124,
                           v18);
    v21 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x17AE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)ResourceStringById);
      v22 = (void **)v118[0];
      if ( v118[0] )
      {
        v23 = v118[1];
        if ( v118[0] != v118[1] )
        {
          do
          {
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
            v22 += 15;
          }
          while ( v22 != (void **)v23 );
          v22 = (void **)v118[0];
        }
LABEL_45:
        operator delete(v22);
        *(_OWORD *)v118 = 0LL;
        v119 = 0LL;
        goto LABEL_46;
      }
      goto LABEL_46;
    }
    v24 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPositionDescription",
            &v125,
            v20);
    v21 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x17AF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v24);
      v22 = (void **)v118[0];
      if ( v118[0] )
      {
        v26 = v118[1];
        if ( v118[0] != v118[1] )
        {
          do
          {
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
            v22 += 15;
          }
          while ( v22 != (void **)v26 );
          v22 = (void **)v118[0];
        }
        goto LABEL_45;
      }
LABEL_46:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
      return v21;
    }
    v27 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPhraseDescription",
            &v123,
            v25);
    v21 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x17B0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v27);
      v22 = (void **)v118[0];
      if ( v118[0] )
      {
        v28 = v118[1];
        if ( v118[0] != v118[1] )
        {
          do
          {
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v22);
            v22 += 15;
          }
          while ( v22 != (void **)v28 );
          v22 = (void **)v118[0];
        }
        goto LABEL_45;
      }
      goto LABEL_46;
    }
    v29 = (void **)v118[0];
    v30 = v118[0];
    v31 = v118[1];
    v32 = v118[1];
    while ( v30 != v32 )
    {
      CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v127, v30);
      memset_0(v126, 0, 0x28uLL);
      memset_0(v134, 0, 0x208uLL);
      std::to_wstring(v131);
      v33 = v131;
      if ( v132 >= 8 )
        v33 = (unsigned __int16 **)v131[0];
      v126[2] = v33;
      v34 = StringCchCatW(v134, 260LL, (size_t *)v124);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17B7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v34);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v36 = (void **)v118[0];
        if ( v118[0] )
        {
          v37 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v36);
              v36 += 15;
            }
            while ( v36 != (void **)v37 );
            v36 = (void **)v118[0];
          }
          operator delete(v36);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return v35;
      }
      v38 = 260LL;
      v39 = v134;
      do
      {
        if ( !*v39 )
          break;
        ++v39;
        --v38;
      }
      while ( v38 );
      v40 = -2147024809;
      if ( v38 )
      {
        v40 = 0;
        v41 = 260 - v38;
      }
      else
      {
        v41 = 0LL;
      }
      if ( !v38 )
        goto LABEL_228;
      v42 = 260 - v41;
      v43 = &v134[v41];
      v40 = 0;
      if ( v41 == 260 )
        goto LABEL_74;
      v44 = 2147483646LL;
      v45 = (char *)((char *)L": " - (char *)v43);
      while ( v44 )
      {
        v46 = *(_WORD *)&v45[(_QWORD)v43];
        if ( !v46 )
          break;
        *v43++ = v46;
        --v44;
        if ( !--v42 )
          goto LABEL_74;
      }
      if ( !v42 )
      {
LABEL_74:
        --v43;
        v40 = -2147024774;
      }
      *v43 = 0;
      if ( v40 < 0 )
      {
LABEL_228:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17B8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v40);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v116 = (void **)v118[0];
        if ( v118[0] )
        {
          v117 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v116);
              v116 += 15;
            }
            while ( v116 != (void **)v117 );
            v116 = (void **)v118[0];
          }
          operator delete(v116);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return (unsigned int)v40;
      }
      v47 = v127;
      if ( v128 >= 8 )
        v47 = (unsigned __int16 **)v127[0];
      v48 = StringCchCatW(v134, 260LL, (size_t *)v47);
      v49 = v48;
      if ( v48 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17B9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v48);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v50 = (void **)v118[0];
        if ( v118[0] )
        {
          v51 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v50);
              v50 += 15;
            }
            while ( v50 != (void **)v51 );
            v50 = (void **)v118[0];
          }
          operator delete(v50);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return v49;
      }
      v52 = 260LL;
      v53 = v134;
      do
      {
        if ( !*v53 )
          break;
        ++v53;
        --v52;
      }
      while ( v52 );
      v54 = -2147024809;
      if ( v52 )
      {
        v54 = 0;
        v55 = 260 - v52;
      }
      else
      {
        v55 = 0LL;
      }
      if ( !v52 )
        goto LABEL_220;
      v56 = 260 - v55;
      v57 = &v134[v55];
      v54 = 0;
      if ( v55 == 260 )
        goto LABEL_101;
      v58 = 2147483646LL;
      v59 = (char *)((char *)L"    " - (char *)v57);
      while ( v58 )
      {
        v60 = *(_WORD *)&v59[(_QWORD)v57];
        if ( !v60 )
          break;
        *v57++ = v60;
        --v58;
        if ( !--v56 )
          goto LABEL_101;
      }
      if ( !v56 )
      {
LABEL_101:
        --v57;
        v54 = -2147024774;
      }
      *v57 = 0;
      if ( v54 < 0 )
      {
LABEL_220:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17BA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v54);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v114 = (void **)v118[0];
        if ( v118[0] )
        {
          v115 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v114);
              v114 += 15;
            }
            while ( v114 != (void **)v115 );
            v114 = (void **)v118[0];
          }
          operator delete(v114);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return (unsigned int)v54;
      }
      v61 = StringCchCatW(v134, 260LL, (size_t *)v125);
      v62 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17BB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v61);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v63 = (void **)v118[0];
        if ( v118[0] )
        {
          v64 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v63);
              v63 += 15;
            }
            while ( v63 != (void **)v64 );
            v63 = (void **)v118[0];
          }
          operator delete(v63);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return v62;
      }
      v65 = 260LL;
      v66 = v134;
      do
      {
        if ( !*v66 )
          break;
        ++v66;
        --v65;
      }
      while ( v65 );
      v67 = -2147024809;
      if ( v65 )
      {
        v67 = 0;
        v68 = 260 - v65;
      }
      else
      {
        v68 = 0LL;
      }
      if ( !v65 )
        goto LABEL_212;
      v69 = 260 - v68;
      v70 = &v134[v68];
      v67 = 0;
      if ( v68 == 260 )
        goto LABEL_126;
      v71 = 2147483646LL;
      v72 = (char *)((char *)L": " - (char *)v70);
      while ( v71 )
      {
        v73 = *(_WORD *)&v72[(_QWORD)v70];
        if ( !v73 )
          break;
        *v70++ = v73;
        --v71;
        if ( !--v69 )
          goto LABEL_126;
      }
      if ( !v69 )
      {
LABEL_126:
        --v70;
        v67 = -2147024774;
      }
      *v70 = 0;
      if ( v67 < 0 )
      {
LABEL_212:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17BC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v67);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v112 = (void **)v118[0];
        if ( v118[0] )
        {
          v113 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v112);
              v112 += 15;
            }
            while ( v112 != (void **)v113 );
            v112 = (void **)v118[0];
          }
          operator delete(v112);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return (unsigned int)v67;
      }
      v74 = v131;
      if ( v132 >= 8 )
        v74 = (unsigned __int16 **)v131[0];
      v75 = StringCchCatW(v134, 260LL, (size_t *)v74);
      v76 = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17BD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v75);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v77 = (void **)v118[0];
        if ( v118[0] )
        {
          v78 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v77);
              v77 += 15;
            }
            while ( v77 != (void **)v78 );
            v77 = (void **)v118[0];
          }
          operator delete(v77);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return v76;
      }
      v79 = 260LL;
      v80 = v134;
      do
      {
        if ( !*v80 )
          break;
        ++v80;
        --v79;
      }
      while ( v79 );
      v81 = -2147024809;
      if ( v79 )
      {
        v81 = 0;
        v82 = 260 - v79;
      }
      else
      {
        v82 = 0LL;
      }
      if ( !v79 )
        goto LABEL_204;
      v83 = 260 - v82;
      v84 = &v134[v82];
      v81 = 0;
      if ( v82 == 260 )
        goto LABEL_153;
      v85 = 2147483646LL;
      v86 = (char *)((char *)L"    " - (char *)v84);
      while ( v85 )
      {
        v87 = *(unsigned __int16 *)((char *)v84 + (_QWORD)v86);
        if ( !v87 )
          break;
        *v84++ = v87;
        --v85;
        if ( !--v83 )
          goto LABEL_153;
      }
      if ( !v83 )
      {
LABEL_153:
        --v84;
        v81 = -2147024774;
      }
      *v84 = 0;
      if ( v81 < 0 )
      {
LABEL_204:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17BE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v81);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v110 = (void **)v118[0];
        if ( v118[0] )
        {
          v111 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v110);
              v110 += 15;
            }
            while ( v110 != (void **)v111 );
            v110 = (void **)v118[0];
          }
          operator delete(v110);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return (unsigned int)v81;
      }
      v88 = StringCchCatW(v134, 260LL, (size_t *)v123);
      v89 = v88;
      if ( v88 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17BF,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v88);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v90 = (void **)v118[0];
        if ( v118[0] )
        {
          v91 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v90);
              v90 += 15;
            }
            while ( v90 != (void **)v91 );
            v90 = (void **)v118[0];
          }
          operator delete(v90);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return v89;
      }
      v92 = 260LL;
      v93 = v134;
      do
      {
        if ( !*v93 )
          break;
        ++v93;
        --v92;
      }
      while ( v92 );
      v94 = -2147024809;
      if ( v92 )
      {
        v94 = 0;
        v95 = 260 - v92;
      }
      else
      {
        v95 = 0LL;
      }
      if ( !v92 )
        goto LABEL_196;
      v96 = 260 - v95;
      v97 = &v134[v95];
      v94 = 0;
      if ( v95 == 260 )
        goto LABEL_178;
      v98 = 2147483646LL;
      v99 = (char *)((char *)L": " - (char *)v97);
      while ( v98 )
      {
        v100 = *(unsigned __int16 *)((char *)v97 + (_QWORD)v99);
        if ( !v100 )
          break;
        *v97++ = v100;
        --v98;
        if ( !--v96 )
          goto LABEL_178;
      }
      if ( !v96 )
      {
LABEL_178:
        --v97;
        v94 = -2147024774;
      }
      *v97 = 0;
      if ( v94 < 0 )
      {
LABEL_196:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17C0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v94);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v108 = (void **)v118[0];
        if ( v118[0] )
        {
          v109 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v108);
              v108 += 15;
            }
            while ( v108 != (void **)v109 );
            v108 = (void **)v118[0];
          }
          operator delete(v108);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return (unsigned int)v94;
      }
      v101 = v129;
      if ( v130 >= 8 )
        v101 = (unsigned __int16 **)v129[0];
      v102 = StringCchCatW(v134, 260LL, (size_t *)v101);
      v103 = v102;
      if ( v102 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x17C1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v102);
        std::wstring::_Tidy((void **)v131, 1, 0LL);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
        v104 = (void **)v118[0];
        if ( v118[0] )
        {
          v105 = v118[1];
          if ( v118[0] != v118[1] )
          {
            do
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v104);
              v104 += 15;
            }
            while ( v104 != (void **)v105 );
            v104 = (void **)v118[0];
          }
          operator delete(v104);
          *(_OWORD *)v118 = 0LL;
          v119 = 0LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return v103;
      }
      v126[3] = v134;
      v106 = v127;
      if ( v128 >= 8 )
        v106 = (unsigned __int16 **)v127[0];
      v126[0] = v106;
      v107 = v129;
      if ( v130 >= 8 )
        v107 = (unsigned __int16 **)v129[0];
      v126[1] = v107;
      (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *, _QWORD *))(*(_QWORD *)this + 296LL))(
        this,
        v126);
      std::wstring::_Tidy((void **)v131, 1, 0LL);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v127);
      v30 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v30 + 120);
      v31 = v118[1];
      v29 = (void **)v118[0];
    }
    if ( v29 )
    {
      if ( v29 != (void **)v31 )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v29);
          v29 += 15;
        }
        while ( v29 != (void **)v31 );
        v29 = (void **)v118[0];
      }
      operator delete(v29);
      *(_OWORD *)v118 = 0LL;
      v119 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v3 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
    return 0LL;
  }
  else
  {
LABEL_243:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x17A6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v3 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
    return (unsigned int)v11;
  }
}
