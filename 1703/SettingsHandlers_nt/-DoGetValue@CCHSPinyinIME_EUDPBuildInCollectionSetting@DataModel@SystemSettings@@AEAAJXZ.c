/*
 * XREFs of ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013C238
 * Callers:
 *     ?DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801407E0 (-DoGetValueAsyncWork@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@UEAAXX.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x18012C48C (--0UDPEngine@CHX_MTF_DS@@QEAA@II@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z @ 0x18012C568 (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV01@@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180162A34 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1802798F0 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting::DoGetValue(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *this)
{
  CHX_MTF_DS::UDPEngine *v2; // rax
  CHX_MTF_DS::UDPEngine *v3; // rbx
  HRESULT v4; // eax
  unsigned __int32 v5; // edi
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned __int16 *v10; // rax
  int v11; // edi
  __int64 v12; // r8
  const wchar_t *v13; // r9
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  __int64 v16; // rax
  unsigned __int16 **v17; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v19; // r8
  unsigned int v20; // esi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v21; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v22; // r15
  void **v23; // rdi
  int v24; // eax
  unsigned __int16 **v25; // r8
  unsigned int v26; // esi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v27; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v28; // r15
  void **v29; // rdi
  int v30; // eax
  unsigned int v31; // esi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v32; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v33; // r15
  void **v34; // rdi
  const struct CHX_MTF_DS::UDPEntry *v35; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v36; // rsi
  unsigned __int16 **v37; // rax
  int v38; // eax
  unsigned int v39; // r15d
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v40; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v41; // rsi
  void **v42; // rdi
  __int64 v43; // rcx
  unsigned __int16 *v44; // rax
  int v45; // r15d
  __int64 v46; // r8
  const wchar_t *v47; // r9
  __int64 v48; // rdx
  unsigned __int16 *v49; // rcx
  __int64 v50; // rax
  unsigned __int16 **v51; // r8
  int v52; // eax
  unsigned int v53; // r15d
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v54; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v55; // rsi
  void **v56; // rdi
  __int64 v57; // rcx
  unsigned __int16 *v58; // rax
  int v59; // r15d
  __int64 v60; // r8
  const unsigned __int16 *v61; // r9
  __int64 v62; // rdx
  unsigned __int16 *v63; // rcx
  __int64 v64; // rax
  int v65; // eax
  unsigned int v66; // r15d
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v67; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v68; // rsi
  void **v69; // rdi
  __int64 v70; // rcx
  unsigned __int16 *v71; // rax
  int v72; // r15d
  __int64 v73; // r8
  const wchar_t *v74; // r9
  __int64 v75; // rdx
  unsigned __int16 *v76; // rcx
  __int64 v77; // rax
  unsigned __int16 **v78; // r8
  int v79; // eax
  unsigned int v80; // r15d
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v81; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v82; // rsi
  void **v83; // rdi
  __int64 v84; // rcx
  unsigned __int16 *v85; // rax
  int v86; // r15d
  __int64 v87; // r8
  const unsigned __int16 *v88; // r9
  __int64 v89; // rdx
  unsigned __int16 *v90; // rcx
  __int64 v91; // rax
  int v92; // eax
  unsigned int v93; // r15d
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v94; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v95; // rsi
  void **v96; // rdi
  __int64 v97; // rcx
  unsigned __int16 *v98; // rax
  int v99; // r15d
  __int64 v100; // r8
  const wchar_t *v101; // r9
  __int64 v102; // rdx
  unsigned __int16 *v103; // rcx
  __int64 v104; // rax
  unsigned __int16 **v105; // r8
  int v106; // eax
  unsigned int v107; // r15d
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v108; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v109; // rsi
  void **v110; // rdi
  unsigned __int16 **v111; // rax
  unsigned __int16 **v112; // rax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v113; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v114; // rsi
  void **v115; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v116; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v117; // rsi
  void **v118; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v119; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v120; // rsi
  void **v121; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v122; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v123; // rsi
  void **v124; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v125; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v126; // rsi
  void **v127; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v128; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v129; // rsi
  void **v130; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v131[2]; // [rsp+20h] [rbp-778h] BYREF
  __int64 v132; // [rsp+30h] [rbp-768h]
  PWSTR ppszPath; // [rsp+38h] [rbp-760h] BYREF
  __int64 v134; // [rsp+40h] [rbp-758h]
  __int64 v135; // [rsp+48h] [rbp-750h]
  unsigned __int16 *v136; // [rsp+50h] [rbp-748h]
  __int64 v137; // [rsp+58h] [rbp-740h]
  unsigned __int16 *v138; // [rsp+60h] [rbp-738h] BYREF
  unsigned __int16 *v139; // [rsp+68h] [rbp-730h]
  __int64 v140; // [rsp+70h] [rbp-728h]
  unsigned __int16 *v141; // [rsp+78h] [rbp-720h]
  __int64 v142; // [rsp+80h] [rbp-718h]
  unsigned __int16 *v143; // [rsp+88h] [rbp-710h] BYREF
  unsigned __int16 *v144; // [rsp+90h] [rbp-708h]
  __int64 v145; // [rsp+98h] [rbp-700h]
  unsigned __int16 *v146; // [rsp+A0h] [rbp-6F8h]
  __int64 v147; // [rsp+A8h] [rbp-6F0h]
  unsigned __int16 *v148; // [rsp+B0h] [rbp-6E8h] BYREF
  unsigned __int16 *v149; // [rsp+B8h] [rbp-6E0h]
  __int64 v150; // [rsp+C0h] [rbp-6D8h]
  CHX_MTF_DS::UDPEngine *v151; // [rsp+C8h] [rbp-6D0h]
  const wchar_t *v152; // [rsp+D0h] [rbp-6C8h]
  __int64 v153; // [rsp+D8h] [rbp-6C0h]
  __int64 v154; // [rsp+E0h] [rbp-6B8h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v155; // [rsp+E8h] [rbp-6B0h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v156; // [rsp+F0h] [rbp-6A8h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v157; // [rsp+F8h] [rbp-6A0h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v158; // [rsp+100h] [rbp-698h]
  unsigned __int16 *v159; // [rsp+108h] [rbp-690h]
  __int64 v160; // [rsp+110h] [rbp-688h]
  __int64 v161; // [rsp+118h] [rbp-680h]
  const wchar_t *v162; // [rsp+120h] [rbp-678h]
  __int64 v163; // [rsp+128h] [rbp-670h]
  __int64 v164; // [rsp+130h] [rbp-668h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v165; // [rsp+138h] [rbp-660h]
  unsigned __int16 *v166; // [rsp+140h] [rbp-658h]
  __int64 v167; // [rsp+148h] [rbp-650h]
  __int64 v168; // [rsp+150h] [rbp-648h]
  const unsigned __int16 *v169; // [rsp+158h] [rbp-640h]
  __int64 v170; // [rsp+160h] [rbp-638h]
  __int64 v171; // [rsp+168h] [rbp-630h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v172; // [rsp+170h] [rbp-628h]
  unsigned __int16 *v173; // [rsp+178h] [rbp-620h]
  __int64 v174; // [rsp+180h] [rbp-618h]
  __int64 v175; // [rsp+188h] [rbp-610h]
  const wchar_t *v176; // [rsp+190h] [rbp-608h]
  __int64 v177; // [rsp+198h] [rbp-600h]
  __int64 v178; // [rsp+1A0h] [rbp-5F8h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v179; // [rsp+1A8h] [rbp-5F0h]
  unsigned __int16 *v180; // [rsp+1B0h] [rbp-5E8h]
  __int64 v181; // [rsp+1B8h] [rbp-5E0h]
  __int64 v182; // [rsp+1C0h] [rbp-5D8h]
  const unsigned __int16 *v183; // [rsp+1C8h] [rbp-5D0h]
  __int64 v184; // [rsp+1D0h] [rbp-5C8h]
  __int64 v185; // [rsp+1D8h] [rbp-5C0h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v186; // [rsp+1E0h] [rbp-5B8h]
  unsigned __int16 *v187; // [rsp+1E8h] [rbp-5B0h]
  __int64 v188; // [rsp+1F0h] [rbp-5A8h]
  unsigned __int16 *v189; // [rsp+1F8h] [rbp-5A0h]
  const wchar_t *v190; // [rsp+200h] [rbp-598h]
  __int64 v191; // [rsp+208h] [rbp-590h]
  __int64 v192; // [rsp+210h] [rbp-588h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v193; // [rsp+218h] [rbp-580h]
  const struct CHX_MTF_DS::UDPEntry *v194; // [rsp+220h] [rbp-578h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v195; // [rsp+228h] [rbp-570h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v196; // [rsp+230h] [rbp-568h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v197; // [rsp+238h] [rbp-560h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v198; // [rsp+240h] [rbp-558h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v199; // [rsp+248h] [rbp-550h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v200; // [rsp+250h] [rbp-548h]
  __int64 v201; // [rsp+258h] [rbp-540h]
  __int64 v202; // [rsp+260h] [rbp-538h]
  _QWORD v203[7]; // [rsp+268h] [rbp-530h] BYREF
  unsigned __int16 *v204[3]; // [rsp+2A0h] [rbp-4F8h] BYREF
  unsigned __int64 v205; // [rsp+2B8h] [rbp-4E0h]
  unsigned __int16 *v206[3]; // [rsp+2E0h] [rbp-4B8h] BYREF
  unsigned __int64 v207; // [rsp+2F8h] [rbp-4A0h]
  unsigned __int16 *v208[3]; // [rsp+320h] [rbp-478h] BYREF
  unsigned __int64 v209; // [rsp+338h] [rbp-460h]
  KNOWNFOLDERID rfid; // [rsp+340h] [rbp-458h] BYREF
  unsigned __int16 v211[264]; // [rsp+350h] [rbp-448h] BYREF
  unsigned __int16 Src[264]; // [rsp+560h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+798h] [rbp+0h]

  v203[5] = -2LL;
  v2 = (CHX_MTF_DS::UDPEngine *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v151 = v2;
  if ( v2 )
    v3 = CHX_MTF_DS::UDPEngine::UDPEngine(v2);
  else
    v3 = 0LL;
  v203[6] = v3;
  memset_0(Src, 0, 0x208uLL);
  ppszPath = 0LL;
  v134 = 0LL;
  v135 = 0LL;
  rfid = FOLDERID_Windows;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v134 = -1LL;
  v135 = -1LL;
  v4 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = StringCchCatW(Src, 260LL, (size_t *)ppszPath);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = 260LL;
      v201 = 260LL;
      v10 = Src;
      v189 = Src;
      v11 = 0;
      while ( v9 )
      {
        if ( !*v10 )
        {
          v202 = 260 - v9;
          goto LABEL_18;
        }
        v189 = ++v10;
        v201 = --v9;
      }
      v11 = -2147024809;
      v202 = 0LL;
LABEL_18:
      if ( v11 < 0 )
        goto LABEL_239;
      v12 = 2147483646LL;
      v154 = 2147483646LL;
      v13 = L"\\InputMethod\\CHS\\ChsPinyinUDP.lex";
      v152 = L"\\InputMethod\\CHS\\ChsPinyinUDP.lex";
      v14 = 260 - v202;
      v153 = 260 - v202;
      v15 = &Src[v202];
      v136 = v15;
      v11 = 0;
      v16 = 0LL;
      v137 = 0LL;
      while ( v14 )
      {
        if ( !v12 || !*v13 )
          goto LABEL_25;
        *v15++ = *v13;
        v136 = v15;
        v152 = ++v13;
        v153 = --v14;
        v154 = --v12;
        v137 = ++v16;
      }
      v136 = --v15;
      v137 = v16 - 1;
      v11 = -2147024774;
LABEL_25:
      *v15 = 0;
      if ( v11 < 0 )
      {
LABEL_239:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1823,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v3 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
        return (unsigned int)v11;
      }
      else
      {
        std::wstring::wstring((void **)v208, (void **)Src);
        CHX_MTF_DS::UDPEngine::LoadUDPLexicon(v3, v208, 0LL);
        std::wstring::_Tidy((void **)v208, 1, 0LL);
        *(_OWORD *)v131 = 0LL;
        v132 = 0LL;
        (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **))(*(_QWORD *)v3 + 80LL))(
          v3,
          v131);
        v138 = 0LL;
        v143 = 0LL;
        v148 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPAbbrevDescription",
                               &v138,
                               v17);
        v20 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          v24 = SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPositionDescription",
                  &v143,
                  v19);
          v26 = v24;
          if ( v24 >= 0 )
          {
            v30 = SystemSettings::DataModel::GetResourceStringById(
                    (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPPhraseDescription",
                    &v148,
                    v25);
            v31 = v30;
            if ( v30 >= 0 )
            {
              v35 = v131[0];
              v36 = v131[1];
              while ( 1 )
              {
                v194 = v35;
                if ( v35 == v36 )
                  break;
                CHX_MTF_DS::UDPEntry::UDPEntry((CHX_MTF_DS::UDPEntry *)v204, v35);
                memset_0(v203, 0, 0x28uLL);
                memset_0(v211, 0, 0x208uLL);
                std::to_wstring(v208);
                v37 = v208;
                if ( v209 >= 8 )
                  v37 = (unsigned __int16 **)v208[0];
                v203[2] = v37;
                v38 = StringCchCatW(v211, 260LL, (size_t *)v138);
                v39 = v38;
                if ( v38 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x1834,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v38);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v40 = v131[0];
                  if ( v131[0] )
                  {
                    v41 = v131[1];
                    v42 = (void **)v131[0];
                    v158 = v131[0];
                    while ( v42 != (void **)v41 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v42);
                      v42 += 15;
                      v158 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v42;
                      v40 = v131[0];
                    }
                    operator delete(v40);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return v39;
                }
                v43 = 260LL;
                v160 = 260LL;
                v44 = v211;
                v159 = v211;
                v45 = 0;
                while ( v43 )
                {
                  if ( !*v44 )
                  {
                    v161 = 260 - v43;
                    goto LABEL_72;
                  }
                  v159 = ++v44;
                  v160 = --v43;
                }
                v45 = -2147024809;
                v161 = 0LL;
LABEL_72:
                if ( v45 < 0 )
                  goto LABEL_224;
                v46 = 2147483646LL;
                v164 = 2147483646LL;
                v47 = L": ";
                v162 = L": ";
                v48 = 260 - v161;
                v163 = 260 - v161;
                v49 = &v211[v161];
                v139 = v49;
                v45 = 0;
                v50 = 0LL;
                v140 = 0LL;
                while ( v48 )
                {
                  if ( !v46 || !*v47 )
                    goto LABEL_79;
                  *v49++ = *v47;
                  v139 = v49;
                  v162 = ++v47;
                  v163 = --v48;
                  v164 = --v46;
                  v140 = ++v50;
                }
                v139 = --v49;
                v140 = v50 - 1;
                v45 = -2147024774;
LABEL_79:
                *v49 = 0;
                if ( v45 < 0 )
                {
LABEL_224:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x1835,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v45);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v125 = v131[0];
                  if ( v131[0] )
                  {
                    v126 = v131[1];
                    v127 = (void **)v131[0];
                    v199 = v131[0];
                    while ( v127 != (void **)v126 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v127);
                      v127 += 15;
                      v199 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v127;
                      v125 = v131[0];
                    }
                    operator delete(v125);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return (unsigned int)v45;
                }
                v51 = v204;
                if ( v205 >= 8 )
                  v51 = (unsigned __int16 **)v204[0];
                v52 = StringCchCatW(v211, 260LL, (size_t *)v51);
                v53 = v52;
                if ( v52 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x1836,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v52);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v54 = v131[0];
                  if ( v131[0] )
                  {
                    v55 = v131[1];
                    v56 = (void **)v131[0];
                    v165 = v131[0];
                    while ( v56 != (void **)v55 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v56);
                      v56 += 15;
                      v165 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v56;
                      v54 = v131[0];
                    }
                    operator delete(v54);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return v53;
                }
                v57 = 260LL;
                v167 = 260LL;
                v58 = v211;
                v166 = v211;
                v59 = 0;
                while ( v57 )
                {
                  if ( !*v58 )
                  {
                    v168 = 260 - v57;
                    goto LABEL_97;
                  }
                  v166 = ++v58;
                  v167 = --v57;
                }
                v59 = -2147024809;
                v168 = 0LL;
LABEL_97:
                if ( v59 < 0 )
                  goto LABEL_216;
                v60 = 2147483646LL;
                v171 = 2147483646LL;
                v61 = L"    ";
                v169 = L"    ";
                v62 = 260 - v168;
                v170 = 260 - v168;
                v63 = &v211[v168];
                v141 = v63;
                v59 = 0;
                v64 = 0LL;
                v142 = 0LL;
                while ( v62 )
                {
                  if ( !v60 || !*v61 )
                    goto LABEL_104;
                  *v63++ = *v61;
                  v141 = v63;
                  v169 = ++v61;
                  v170 = --v62;
                  v171 = --v60;
                  v142 = ++v64;
                }
                v141 = --v63;
                v142 = v64 - 1;
                v59 = -2147024774;
LABEL_104:
                *v63 = 0;
                if ( v59 < 0 )
                {
LABEL_216:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x1837,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v59);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v122 = v131[0];
                  if ( v131[0] )
                  {
                    v123 = v131[1];
                    v124 = (void **)v131[0];
                    v198 = v131[0];
                    while ( v124 != (void **)v123 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v124);
                      v124 += 15;
                      v198 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v124;
                      v122 = v131[0];
                    }
                    operator delete(v122);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return (unsigned int)v59;
                }
                v65 = StringCchCatW(v211, 260LL, (size_t *)v143);
                v66 = v65;
                if ( v65 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x1838,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v65);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v67 = v131[0];
                  if ( v131[0] )
                  {
                    v68 = v131[1];
                    v69 = (void **)v131[0];
                    v172 = v131[0];
                    while ( v69 != (void **)v68 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v69);
                      v69 += 15;
                      v172 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v69;
                      v67 = v131[0];
                    }
                    operator delete(v67);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return v66;
                }
                v70 = 260LL;
                v174 = 260LL;
                v71 = v211;
                v173 = v211;
                v72 = 0;
                while ( v70 )
                {
                  if ( !*v71 )
                  {
                    v175 = 260 - v70;
                    goto LABEL_120;
                  }
                  v173 = ++v71;
                  v174 = --v70;
                }
                v72 = -2147024809;
                v175 = 0LL;
LABEL_120:
                if ( v72 < 0 )
                  goto LABEL_208;
                v73 = 2147483646LL;
                v178 = 2147483646LL;
                v74 = L": ";
                v176 = L": ";
                v75 = 260 - v175;
                v177 = 260 - v175;
                v76 = &v211[v175];
                v144 = v76;
                v72 = 0;
                v77 = 0LL;
                v145 = 0LL;
                while ( v75 )
                {
                  if ( !v73 || !*v74 )
                    goto LABEL_127;
                  *v76++ = *v74;
                  v144 = v76;
                  v176 = ++v74;
                  v177 = --v75;
                  v178 = --v73;
                  v145 = ++v77;
                }
                v144 = --v76;
                v145 = v77 - 1;
                v72 = -2147024774;
LABEL_127:
                *v76 = 0;
                if ( v72 < 0 )
                {
LABEL_208:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x1839,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v72);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v119 = v131[0];
                  if ( v131[0] )
                  {
                    v120 = v131[1];
                    v121 = (void **)v131[0];
                    v197 = v131[0];
                    while ( v121 != (void **)v120 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v121);
                      v121 += 15;
                      v197 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v121;
                      v119 = v131[0];
                    }
                    operator delete(v119);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return (unsigned int)v72;
                }
                v78 = v208;
                if ( v209 >= 8 )
                  v78 = (unsigned __int16 **)v208[0];
                v79 = StringCchCatW(v211, 260LL, (size_t *)v78);
                v80 = v79;
                if ( v79 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x183A,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v79);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v81 = v131[0];
                  if ( v131[0] )
                  {
                    v82 = v131[1];
                    v83 = (void **)v131[0];
                    v179 = v131[0];
                    while ( v83 != (void **)v82 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v83);
                      v83 += 15;
                      v179 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v83;
                      v81 = v131[0];
                    }
                    operator delete(v81);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return v80;
                }
                v84 = 260LL;
                v181 = 260LL;
                v85 = v211;
                v180 = v211;
                v86 = 0;
                while ( v84 )
                {
                  if ( !*v85 )
                  {
                    v182 = 260 - v84;
                    goto LABEL_145;
                  }
                  v180 = ++v85;
                  v181 = --v84;
                }
                v86 = -2147024809;
                v182 = 0LL;
LABEL_145:
                if ( v86 < 0 )
                  goto LABEL_200;
                v87 = 2147483646LL;
                v185 = 2147483646LL;
                v88 = L"    ";
                v183 = L"    ";
                v89 = 260 - v182;
                v184 = 260 - v182;
                v90 = &v211[v182];
                v146 = v90;
                v86 = 0;
                v91 = 0LL;
                v147 = 0LL;
                while ( v89 )
                {
                  if ( !v87 || !*v88 )
                    goto LABEL_152;
                  *v90++ = *v88;
                  v146 = v90;
                  v183 = ++v88;
                  v184 = --v89;
                  v185 = --v87;
                  v147 = ++v91;
                }
                v146 = --v90;
                v147 = v91 - 1;
                v86 = -2147024774;
LABEL_152:
                *v90 = 0;
                if ( v86 < 0 )
                {
LABEL_200:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x183B,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v86);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v116 = v131[0];
                  if ( v131[0] )
                  {
                    v117 = v131[1];
                    v118 = (void **)v131[0];
                    v196 = v131[0];
                    while ( v118 != (void **)v117 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v118);
                      v118 += 15;
                      v196 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v118;
                      v116 = v131[0];
                    }
                    operator delete(v116);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return (unsigned int)v86;
                }
                v92 = StringCchCatW(v211, 260LL, (size_t *)v148);
                v93 = v92;
                if ( v92 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x183C,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v92);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v94 = v131[0];
                  if ( v131[0] )
                  {
                    v95 = v131[1];
                    v96 = (void **)v131[0];
                    v186 = v131[0];
                    while ( v96 != (void **)v95 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v96);
                      v96 += 15;
                      v186 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v96;
                      v94 = v131[0];
                    }
                    operator delete(v94);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return v93;
                }
                v97 = 260LL;
                v188 = 260LL;
                v98 = v211;
                v187 = v211;
                v99 = 0;
                while ( v97 )
                {
                  if ( !*v98 )
                  {
                    v151 = (CHX_MTF_DS::UDPEngine *)(260 - v97);
                    goto LABEL_168;
                  }
                  v187 = ++v98;
                  v188 = --v97;
                }
                v99 = -2147024809;
                v151 = 0LL;
LABEL_168:
                if ( v99 < 0 )
                  goto LABEL_192;
                v100 = 2147483646LL;
                v192 = 2147483646LL;
                v101 = L": ";
                v190 = L": ";
                v102 = 260LL - (_QWORD)v151;
                v191 = 260LL - (_QWORD)v151;
                v103 = &v211[(_QWORD)v151];
                v149 = v103;
                v99 = 0;
                v104 = 0LL;
                v150 = 0LL;
                while ( v102 )
                {
                  if ( !v100 || !*v101 )
                    goto LABEL_175;
                  *v103++ = *v101;
                  v149 = v103;
                  v190 = ++v101;
                  v191 = --v102;
                  v192 = --v100;
                  v150 = ++v104;
                }
                v149 = --v103;
                v150 = v104 - 1;
                v99 = -2147024774;
LABEL_175:
                *v103 = 0;
                if ( v99 < 0 )
                {
LABEL_192:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x183D,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v99);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v113 = v131[0];
                  if ( v131[0] )
                  {
                    v114 = v131[1];
                    v115 = (void **)v131[0];
                    v195 = v131[0];
                    while ( v115 != (void **)v114 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v115);
                      v115 += 15;
                      v195 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v115;
                      v113 = v131[0];
                    }
                    operator delete(v113);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return (unsigned int)v99;
                }
                v105 = v206;
                if ( v207 >= 8 )
                  v105 = (unsigned __int16 **)v206[0];
                v106 = StringCchCatW(v211, 260LL, (size_t *)v105);
                v107 = v106;
                if ( v106 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0x183E,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                    (const char *)(unsigned int)v106);
                  std::wstring::_Tidy((void **)v208, 1, 0LL);
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                  v108 = v131[0];
                  if ( v131[0] )
                  {
                    v109 = v131[1];
                    v110 = (void **)v131[0];
                    v193 = v131[0];
                    while ( v110 != (void **)v109 )
                    {
                      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v110);
                      v110 += 15;
                      v193 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v110;
                      v108 = v131[0];
                    }
                    operator delete(v108);
                    *(_OWORD *)v131 = 0LL;
                    v132 = 0LL;
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
                  if ( v3 )
                    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
                  return v107;
                }
                v203[3] = v211;
                v111 = v204;
                if ( v205 >= 8 )
                  v111 = (unsigned __int16 **)v204[0];
                v203[0] = v111;
                v112 = v206;
                if ( v207 >= 8 )
                  v112 = (unsigned __int16 **)v206[0];
                v203[1] = v112;
                (*(void (__fastcall **)(SystemSettings::DataModel::CCHSPinyinIME_EUDPBuildInCollectionSetting *, _QWORD *))(*(_QWORD *)this + 296LL))(
                  this,
                  v203);
                std::wstring::_Tidy((void **)v208, 1, 0LL);
                SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((void **)v204);
                v35 = (const struct CHX_MTF_DS::UDPEntry *)((char *)v35 + 120);
              }
              v128 = v131[0];
              if ( v131[0] )
              {
                v129 = v131[1];
                v130 = (void **)v131[0];
                v200 = v131[0];
                while ( v130 != (void **)v129 )
                {
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v130);
                  v130 += 15;
                  v200 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v130;
                  v128 = v131[0];
                }
                operator delete(v128);
                *(_OWORD *)v131 = 0LL;
                v132 = 0LL;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              if ( v3 )
                (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x182D,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)(unsigned int)v30);
              v32 = v131[0];
              if ( v131[0] )
              {
                v33 = v131[1];
                v34 = (void **)v131[0];
                v157 = v131[0];
                while ( v34 != (void **)v33 )
                {
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v34);
                  v34 += 15;
                  v157 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v34;
                  v32 = v131[0];
                }
                operator delete(v32);
                *(_OWORD *)v131 = 0LL;
                v132 = 0LL;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              if ( v3 )
                (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
              return v31;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x182C,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v24);
            v27 = v131[0];
            if ( v131[0] )
            {
              v28 = v131[1];
              v29 = (void **)v131[0];
              v156 = v131[0];
              while ( v29 != (void **)v28 )
              {
                SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v29);
                v29 += 15;
                v156 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v29;
                v27 = v131[0];
              }
              operator delete(v27);
              *(_OWORD *)v131 = 0LL;
              v132 = 0LL;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( v3 )
              (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
            return v26;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x182B,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          v21 = v131[0];
          if ( v131[0] )
          {
            v22 = v131[1];
            v23 = (void **)v131[0];
            v155 = v131[0];
            while ( v23 != (void **)v22 )
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v23);
              v23 += 15;
              v155 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v23;
              v21 = v131[0];
            }
            operator delete(v21);
            *(_OWORD *)v131 = 0LL;
            v132 = 0LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v3 )
            (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
          return v20;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1822,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v3 )
        (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1821,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v4);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v3 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v3)(v3, 1LL);
    return v5;
  }
}
