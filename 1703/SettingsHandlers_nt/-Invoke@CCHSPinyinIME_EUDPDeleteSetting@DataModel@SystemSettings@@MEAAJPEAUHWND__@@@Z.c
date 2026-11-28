/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014EF50
 * Callers:
 *     <none>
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
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x18012C48C (--0UDPEngine@CHX_MTF_DS@@QEAA@II@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x180140FF0 (-Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x180278CFC (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H0.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1802798F0 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting *this,
        HWND a2)
{
  __int64 v3; // rdx
  void **v4; // rbx
  int v5; // edi
  __m128i *v6; // rax
  CHX_MTF_DS::UDPEngine *v7; // rbx
  HRESULT v8; // eax
  int v9; // edi
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  __int64 v13; // r15
  __int64 v14; // r8
  const wchar_t *v15; // r9
  __int64 v16; // rdx
  unsigned __int16 *v17; // rcx
  __int64 v18; // rax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v19; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v20; // rsi
  unsigned __int64 v21; // rdx
  int v22; // esi
  unsigned __int16 **v23; // r8
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v24; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v25; // r15
  void **v26; // rdi
  int ResourceStringById; // eax
  unsigned __int16 **v28; // r8
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v29; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v30; // r15
  void **v31; // rdi
  int v32; // eax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v33; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v34; // r15
  void **v35; // rdi
  int v36; // eax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v37; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v38; // r15
  void **v39; // rdi
  __int64 v40; // rcx
  unsigned __int16 *v41; // rax
  int v42; // edi
  const wchar_t *v43; // r8
  __int64 v44; // rdx
  unsigned __int16 *v45; // rcx
  __int64 v46; // rax
  int v47; // eax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v48; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v49; // r15
  void **v50; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v52; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v53; // rsi
  void **v54; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v55; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v56; // r15
  void **v57; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v58[2]; // [rsp+30h] [rbp-678h] BYREF
  __int64 v59; // [rsp+40h] [rbp-668h]
  PWSTR ppszPath; // [rsp+48h] [rbp-660h] BYREF
  __int64 v61; // [rsp+50h] [rbp-658h]
  __int64 v62; // [rsp+58h] [rbp-650h]
  unsigned __int16 *v63; // [rsp+60h] [rbp-648h]
  __int64 v64; // [rsp+68h] [rbp-640h]
  unsigned __int16 *v65; // [rsp+70h] [rbp-638h] BYREF
  unsigned __int16 *v66; // [rsp+78h] [rbp-630h]
  __int64 v67; // [rsp+80h] [rbp-628h]
  unsigned __int16 *v68; // [rsp+88h] [rbp-620h] BYREF
  __m128i *p_si128; // [rsp+90h] [rbp-618h] BYREF
  const wchar_t *v70; // [rsp+98h] [rbp-610h]
  __int64 v71; // [rsp+A0h] [rbp-608h]
  __int64 v72; // [rsp+A8h] [rbp-600h]
  _FILETIME FileTime; // [rsp+B0h] [rbp-5F8h] BYREF
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v74; // [rsp+B8h] [rbp-5F0h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v75; // [rsp+C0h] [rbp-5E8h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v76; // [rsp+C8h] [rbp-5E0h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v77; // [rsp+D0h] [rbp-5D8h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v78; // [rsp+D8h] [rbp-5D0h]
  unsigned __int16 *v79; // [rsp+E0h] [rbp-5C8h]
  __int64 v80; // [rsp+E8h] [rbp-5C0h]
  __int64 v81; // [rsp+F0h] [rbp-5B8h]
  const wchar_t *v82; // [rsp+F8h] [rbp-5B0h]
  __int64 v83; // [rsp+100h] [rbp-5A8h]
  __int64 v84; // [rsp+108h] [rbp-5A0h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v85; // [rsp+110h] [rbp-598h]
  unsigned __int16 *v86; // [rsp+118h] [rbp-590h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v87; // [rsp+120h] [rbp-588h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v88; // [rsp+128h] [rbp-580h]
  __int64 v89; // [rsp+130h] [rbp-578h]
  __int64 v90; // [rsp+138h] [rbp-570h]
  __int64 v91; // [rsp+140h] [rbp-568h]
  CHX_MTF_DS::UDPEngine *v92; // [rsp+148h] [rbp-560h]
  void *v93[4]; // [rsp+150h] [rbp-558h] BYREF
  __m128i si128; // [rsp+170h] [rbp-538h] BYREF
  void *v95[4]; // [rsp+180h] [rbp-528h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+1A0h] [rbp-508h] BYREF
  KNOWNFOLDERID rfid; // [rsp+1C0h] [rbp-4E8h] BYREF
  void *v98[16]; // [rsp+1D0h] [rbp-4D8h] BYREF
  unsigned __int16 Src[264]; // [rsp+250h] [rbp-458h] BYREF
  unsigned __int16 v100[264]; // [rsp+460h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+0h]

  v91 = -2LL;
  v3 = *((_QWORD *)this + 31);
  v4 = *(void ***)(v3 + 216);
  v5 = *(_DWORD *)(v3 + 232);
  std::wstring::wstring(v93, *(void ***)(v3 + 224));
  std::wstring::wstring((void **)&SystemTime, v4);
  CHX_MTF_DS::UDPEntry::UDPEntry(v98, &SystemTime, (unsigned int)(v5 + 1), v93);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  std::wstring::_Tidy(v93, 1, 0LL);
  v6 = (__m128i *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  p_si128 = v6;
  if ( v6 )
    v7 = CHX_MTF_DS::UDPEngine::UDPEngine((CHX_MTF_DS::UDPEngine *)v6);
  else
    v7 = 0LL;
  v92 = v7;
  memset_0(Src, 0, 0x208uLL);
  rfid = FOLDERID_RoamingAppData;
  ppszPath = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v61 = -1LL;
  v62 = -1LL;
  v8 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1ABE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
LABEL_111:
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v98);
    return (unsigned int)v9;
  }
  v10 = StringCchCatW(Src, 260LL, (size_t *)ppszPath);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1ABF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    goto LABEL_111;
  }
  v11 = 260LL;
  v89 = 260LL;
  v12 = Src;
  v86 = Src;
  v9 = 0;
  while ( v11 )
  {
    if ( !*v12 )
    {
      v90 = 260 - v11;
      goto LABEL_18;
    }
    v86 = ++v12;
    v89 = --v11;
  }
  v9 = -2147024809;
  v90 = 0LL;
LABEL_18:
  if ( v9 < 0 )
    goto LABEL_109;
  v13 = 2147483646LL;
  v14 = 2147483646LL;
  v72 = 2147483646LL;
  v15 = L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex";
  v70 = L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex";
  v16 = 260 - v90;
  v71 = 260 - v90;
  v17 = &Src[v90];
  v63 = v17;
  v9 = 0;
  v18 = 0LL;
  v64 = 0LL;
  while ( v16 )
  {
    if ( !v14 || !*v15 )
      goto LABEL_25;
    *v17++ = *v15;
    v63 = v17;
    v70 = ++v15;
    v71 = --v16;
    v72 = --v14;
    v64 = ++v18;
  }
  v63 = --v17;
  v64 = v18 - 1;
  v9 = -2147024774;
LABEL_25:
  *v17 = 0;
  if ( v9 < 0 )
  {
LABEL_109:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AC0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    goto LABEL_111;
  }
  std::wstring::wstring(v93, (void **)Src);
  CHX_MTF_DS::UDPEngine::LoadUDPLexicon(v7, v93, 0LL);
  std::wstring::_Tidy(v93, 1, 0LL);
  *(_OWORD *)v58 = 0LL;
  v59 = 0LL;
  (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **))(*(_QWORD *)v7 + 72LL))(
    v7,
    v58);
  v19 = v58[0];
  v20 = v58[1];
  while ( 1 )
  {
    v74 = v19;
    if ( v19 == v20 )
      break;
    if ( CHX_MTF_DS::UDPEntry::Equals((CHX_MTF_DS::UDPEntry *)v98, v19) )
    {
      *((_DWORD *)v19 + 27) = 1;
      GetSystemTime(&SystemTime);
      SystemTimeToFileTime(&SystemTime, &FileTime);
      if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
        v21 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
      else
        LODWORD(v21) = 0;
      *((_DWORD *)v19 + 28) = v21;
    }
    v19 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)((char *)v19 + 120);
  }
  std::wstring::wstring(v93, (void **)Src);
  v22 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, void **))(*(_QWORD *)v7 + 120LL))(
          v7,
          v58,
          v93);
  std::wstring::_Tidy(v93, 1, 0LL);
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1ACF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v22);
    v24 = v58[0];
    if ( v58[0] )
    {
      v25 = v58[1];
      v26 = (void **)v58[0];
      v75 = v58[0];
      while ( v26 != (void **)v25 )
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v26);
        v26 += 15;
        v75 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v26;
        v24 = v58[0];
      }
      operator delete(v24);
      *(_OWORD *)v58 = 0LL;
      v59 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
LABEL_92:
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v98);
    return (unsigned int)v22;
  }
  v65 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPDeleteOperationDescription",
                         &v65,
                         v23);
  v22 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AD1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v29 = v58[0];
    if ( v58[0] )
    {
      v30 = v58[1];
      v31 = (void **)v58[0];
      v76 = v58[0];
      while ( v31 != (void **)v30 )
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v31);
        v31 += 15;
        v76 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v31;
        v29 = v58[0];
      }
      operator delete(v29);
      *(_OWORD *)v58 = 0LL;
      v59 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    goto LABEL_92;
  }
  v68 = 0LL;
  v32 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationSucceedDescription",
          &v68,
          v28);
  v22 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AD3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v32);
    v33 = v58[0];
    if ( v58[0] )
    {
      v34 = v58[1];
      v35 = (void **)v58[0];
      v77 = v58[0];
      while ( v35 != (void **)v34 )
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v35);
        v35 += 15;
        v77 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v35;
        v33 = v58[0];
      }
      operator delete(v33);
      *(_OWORD *)v58 = 0LL;
      v59 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    goto LABEL_92;
  }
  memset_0(v100, 0, 0x208uLL);
  v36 = StringCchCatW(v100, 260LL, (size_t *)v65);
  v22 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AD5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v36);
    v37 = v58[0];
    if ( v58[0] )
    {
      v38 = v58[1];
      v39 = (void **)v58[0];
      v78 = v58[0];
      while ( v39 != (void **)v38 )
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v39);
        v39 += 15;
        v78 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v39;
        v37 = v58[0];
      }
      operator delete(v37);
      *(_OWORD *)v58 = 0LL;
      v59 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    goto LABEL_92;
  }
  v40 = 260LL;
  v80 = 260LL;
  v41 = v100;
  v79 = v100;
  v42 = 0;
  while ( v40 )
  {
    if ( !*v41 )
    {
      v81 = 260 - v40;
      goto LABEL_76;
    }
    v79 = ++v41;
    v80 = --v40;
  }
  v42 = -2147024809;
  v81 = 0LL;
LABEL_76:
  if ( v42 < 0 )
    goto LABEL_101;
  v84 = 2147483646LL;
  v43 = L" ";
  v82 = L" ";
  v44 = 260 - v81;
  v83 = 260 - v81;
  v45 = &v100[v81];
  v66 = v45;
  v42 = 0;
  v46 = 0LL;
  v67 = 0LL;
  while ( v44 )
  {
    if ( !v13 || !*v43 )
      goto LABEL_83;
    *v45++ = *v43;
    v66 = v45;
    v82 = ++v43;
    v83 = --v44;
    v84 = --v13;
    v67 = ++v46;
  }
  v66 = --v45;
  v67 = v46 - 1;
  v42 = -2147024774;
LABEL_83:
  *v45 = 0;
  if ( v42 < 0 )
  {
LABEL_101:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AD6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v42);
    v55 = v58[0];
    if ( v58[0] )
    {
      v56 = v58[1];
      v57 = (void **)v58[0];
      v88 = v58[0];
      while ( v57 != (void **)v56 )
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v57);
        v57 += 15;
        v88 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v57;
        v55 = v58[0];
      }
      operator delete(v55);
      *(_OWORD *)v58 = 0LL;
      v59 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v98);
    return (unsigned int)v42;
  }
  else
  {
    v47 = StringCchCatW(v100, 260LL, (size_t *)v68);
    v22 = v47;
    if ( v47 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1AD7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v47);
      v48 = v58[0];
      if ( v58[0] )
      {
        v49 = v58[1];
        v50 = (void **)v58[0];
        v85 = v58[0];
        while ( v50 != (void **)v49 )
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v50);
          v50 += 15;
          v85 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v50;
          v48 = v58[0];
        }
        operator delete(v48);
        *(_OWORD *)v58 = 0LL;
        v59 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      if ( v7 )
        (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
      goto LABEL_92;
    }
    *(_BYTE *)(*((_QWORD *)this + 31) + 160LL) = 1;
    *(_BYTE *)(*((_QWORD *)this + 31) + 161LL) = 0;
    *(_QWORD *)(*((_QWORD *)this + 31) + 168LL) = &pszDefault;
    *(_QWORD *)(*((_QWORD *)this + 31) + 176LL) = v100;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v95[3] = (void *)7;
    v95[2] = 0LL;
    LOWORD(v95[0]) = 0;
    p_si128 = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      (_DWORD **)&p_si128);
    std::wstring::_Tidy(v95, 1, 0LL);
    v52 = v58[0];
    if ( v58[0] )
    {
      v53 = v58[1];
      v54 = (void **)v58[0];
      v87 = v58[0];
      while ( v54 != (void **)v53 )
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v54);
        v54 += 15;
        v87 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v54;
        v52 = v58[0];
      }
      operator delete(v52);
      *(_OWORD *)v58 = 0LL;
      v59 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v98);
    return 0LL;
  }
}
