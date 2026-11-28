/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010B850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x18002794C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1800387F4 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004E6BC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x1800EA868 (--0UDPEngine@CHX_MTF_DS@@QEAA@II@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1800F02C0 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z @ 0x1800FE144 (-Equals@UDPEntry@CHX_MTF_DS@@QEBA_NAEBV12@@Z.c)
 *     ??0UDPEntry@CHX_MTF_DS@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H0H@Z @ 0x180233DAC (--0UDPEntry@CHX_MTF_DS@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@H0.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting::Invoke(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPDeleteSetting *this,
        HWND a2)
{
  __int64 v3; // rax
  void **v4; // rbx
  int v5; // edi
  CHX_MTF_DS::UDPEngine *v6; // rax
  CHX_MTF_DS::UDPEngine *v7; // rbx
  HRESULT v8; // eax
  int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  int v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rax
  __int64 v17; // r8
  char *v18; // rdx
  unsigned __int16 v19; // r9
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v20; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v21; // r14
  unsigned __int64 v22; // rdx
  int v23; // r12d
  unsigned __int16 **v24; // r8
  void **v25; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v26; // r14
  int ResourceStringById; // eax
  unsigned __int16 **v29; // r8
  unsigned int v30; // r14d
  void **v31; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v32; // r15
  int v33; // eax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v34; // r15
  int v35; // eax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v36; // r14
  __int64 v37; // rax
  unsigned __int16 *v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned __int16 *v41; // rax
  __int64 v42; // r8
  char *v43; // rdx
  unsigned __int16 v44; // r9
  int v45; // eax
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v46; // r15
  void **v47; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v48; // r14
  void **v49; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v50; // r14
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v51[2]; // [rsp+30h] [rbp-5C8h] BYREF
  __int64 v52; // [rsp+40h] [rbp-5B8h]
  _FILETIME FileTime; // [rsp+48h] [rbp-5B0h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-5A8h] BYREF
  __int64 v55; // [rsp+58h] [rbp-5A0h]
  __int64 v56; // [rsp+60h] [rbp-598h]
  __int64 v57; // [rsp+68h] [rbp-590h]
  CHX_MTF_DS::UDPEngine *v58; // [rsp+70h] [rbp-588h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-580h] BYREF
  KNOWNFOLDERID rfid; // [rsp+98h] [rbp-560h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-550h] BYREF
  void *v62[5]; // [rsp+B8h] [rbp-540h] BYREF
  void *v63[16]; // [rsp+E0h] [rbp-518h] BYREF
  void *v64[4]; // [rsp+160h] [rbp-498h] BYREF
  void *v65[4]; // [rsp+180h] [rbp-478h] BYREF
  unsigned __int16 Src[264]; // [rsp+1A0h] [rbp-458h] BYREF
  unsigned __int16 v67[264]; // [rsp+3B0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v57 = -2LL;
  v3 = *((_QWORD *)this + 33);
  v4 = *(void ***)(v3 + 216);
  v5 = *(_DWORD *)(v3 + 232);
  std::wstring::wstring(v65, *(void ***)(v3 + 224));
  std::wstring::wstring(v64, v4);
  CHX_MTF_DS::UDPEntry::UDPEntry(v63, v64, (unsigned int)(v5 + 1), v65);
  std::wstring::_Tidy(v64, 1, 0LL);
  std::wstring::_Tidy(v65, 1, 0LL);
  v6 = (CHX_MTF_DS::UDPEngine *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  FileTime = (_FILETIME)v6;
  if ( v6 )
    v7 = CHX_MTF_DS::UDPEngine::UDPEngine(v6);
  else
    v7 = 0LL;
  v58 = v7;
  memset_0(Src, 0, 0x208uLL);
  rfid = FOLDERID_RoamingAppData;
  ppszPath = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v55 = -1LL;
  v56 = -1LL;
  v8 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A41,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v8);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      goto LABEL_95;
    goto LABEL_96;
  }
  v10 = StringCchCatW(Src, 260LL, (size_t *)ppszPath);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A42,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
      goto LABEL_95;
    goto LABEL_96;
  }
  v11 = 260LL;
  v12 = Src;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = -2147024809;
  v9 = -2147024809;
  if ( v11 )
  {
    v9 = 0;
    v14 = 260 - v11;
  }
  else
  {
    v14 = 0LL;
  }
  if ( !v11 )
    goto LABEL_94;
  v15 = 260 - v14;
  v16 = &Src[v14];
  v9 = 0;
  if ( v14 == 260 )
    goto LABEL_24;
  v17 = 2147483646LL;
  v18 = (char *)((char *)L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex" - (char *)v16);
  while ( v17 )
  {
    v19 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v18);
    if ( !v19 )
      break;
    *v16++ = v19;
    --v17;
    if ( !--v15 )
      goto LABEL_24;
  }
  if ( !v15 )
  {
LABEL_24:
    --v16;
    v9 = -2147024774;
  }
  *v16 = 0;
  if ( v9 < 0 )
  {
LABEL_94:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A43,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    if ( v7 )
LABEL_95:
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
LABEL_96:
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v63);
    return (unsigned int)v9;
  }
  std::wstring::wstring((void **)&SystemTime, (void **)Src);
  CHX_MTF_DS::UDPEngine::LoadUDPLexicon((__int64)v7, (__int64)&SystemTime, 0);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  *(_OWORD *)v51 = 0LL;
  v52 = 0LL;
  (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **))(*(_QWORD *)v7 + 72LL))(
    v7,
    v51);
  v20 = v51[0];
  v21 = v51[1];
  while ( v20 != v21 )
  {
    if ( CHX_MTF_DS::UDPEntry::Equals((CHX_MTF_DS::UDPEntry *)v63, v20) )
    {
      *((_DWORD *)v20 + 27) = 1;
      GetSystemTime(&SystemTime);
      SystemTimeToFileTime(&SystemTime, &FileTime);
      if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
        v22 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
      else
        LODWORD(v22) = 0;
      *((_DWORD *)v20 + 28) = v22;
    }
    v20 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)((char *)v20 + 120);
  }
  std::wstring::wstring((void **)&SystemTime, (void **)Src);
  v23 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, _SYSTEMTIME *))(*(_QWORD *)v7 + 120LL))(
          v7,
          v51,
          &SystemTime);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A52,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v23);
    v25 = (void **)v51[0];
    if ( !v51[0] )
    {
LABEL_40:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v63);
      return (unsigned int)v23;
    }
    v26 = v51[1];
    if ( v51[0] != v51[1] )
    {
      do
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v25);
        v25 += 15;
      }
      while ( v25 != (void **)v26 );
      v25 = (void **)v51[0];
    }
LABEL_39:
    operator delete(v25);
    *(_OWORD *)v51 = 0LL;
    v52 = 0LL;
    goto LABEL_40;
  }
  *(_QWORD *)&SystemTime.wYear = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPDeleteOperationDescription",
                         (STRSAFE_LPWSTR *)&SystemTime,
                         v24);
  v30 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A54,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v31 = (void **)v51[0];
    if ( v51[0] )
    {
      v32 = v51[1];
      if ( v51[0] != v51[1] )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v31);
          v31 += 15;
        }
        while ( v31 != (void **)v32 );
        v31 = (void **)v51[0];
      }
LABEL_80:
      operator delete(v31);
      *(_OWORD *)v51 = 0LL;
      v52 = 0LL;
      goto LABEL_81;
    }
    goto LABEL_81;
  }
  FileTime = 0LL;
  v33 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationSucceedDescription",
          (STRSAFE_LPWSTR *)&FileTime,
          v29);
  v30 = v33;
  if ( v33 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A56,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v33);
    v31 = (void **)v51[0];
    if ( v51[0] )
    {
      v34 = v51[1];
      if ( v51[0] != v51[1] )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v31);
          v31 += 15;
        }
        while ( v31 != (void **)v34 );
        v31 = (void **)v51[0];
      }
      goto LABEL_80;
    }
LABEL_81:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v63);
    return v30;
  }
  memset_0(v67, 0, 0x208uLL);
  v35 = StringCchCatW(v67, 260LL, *(size_t **)&SystemTime.wYear);
  v23 = v35;
  if ( v35 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A58,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v35);
    v25 = (void **)v51[0];
    if ( !v51[0] )
      goto LABEL_40;
    v36 = v51[1];
    if ( v51[0] != v51[1] )
    {
      do
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v25);
        v25 += 15;
      }
      while ( v25 != (void **)v36 );
      v25 = (void **)v51[0];
    }
    goto LABEL_39;
  }
  v37 = 260LL;
  v38 = v67;
  do
  {
    if ( !*v38 )
      break;
    ++v38;
    --v37;
  }
  while ( v37 );
  if ( v37 )
  {
    v13 = 0;
    v39 = 260 - v37;
  }
  else
  {
    v39 = 0LL;
  }
  if ( !v37 )
    goto LABEL_88;
  v40 = 260 - v39;
  v41 = &v67[v39];
  v13 = 0;
  if ( v39 == 260 )
    goto LABEL_73;
  v42 = 2147483646LL;
  v43 = (char *)((char *)L" " - (char *)v41);
  while ( v42 )
  {
    v44 = *(_WORD *)&v43[(_QWORD)v41];
    if ( !v44 )
      break;
    *v41++ = v44;
    --v42;
    if ( !--v40 )
      goto LABEL_73;
  }
  if ( !v40 )
  {
LABEL_73:
    --v41;
    v13 = -2147024774;
  }
  *v41 = 0;
  if ( v13 >= 0 )
  {
    v45 = StringCchCatW(v67, 260LL, *(size_t **)&FileTime);
    v30 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1A5A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v45);
      v31 = (void **)v51[0];
      if ( v51[0] )
      {
        v46 = v51[1];
        if ( v51[0] != v51[1] )
        {
          do
          {
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v31);
            v31 += 15;
          }
          while ( v31 != (void **)v46 );
          v31 = (void **)v51[0];
        }
        goto LABEL_80;
      }
      goto LABEL_81;
    }
    *(_BYTE *)(*((_QWORD *)this + 33) + 165LL) = 1;
    *(_BYTE *)(*((_QWORD *)this + 33) + 166LL) = 0;
    *(_QWORD *)(*((_QWORD *)this + 33) + 168LL) = &PreviousValue;
    *(_QWORD *)(*((_QWORD *)this + 33) + 176LL) = v67;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v62[3] = (void *)7;
    v62[2] = 0LL;
    LOWORD(v62[0]) = 0;
    FileTime = (_FILETIME)&si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      &FileTime);
    std::wstring::_Tidy(v62, 1, 0LL);
    v47 = (void **)v51[0];
    if ( v51[0] )
    {
      v48 = v51[1];
      if ( v51[0] != v51[1] )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v47);
          v47 += 15;
        }
        while ( v47 != (void **)v48 );
        v47 = (void **)v51[0];
      }
      operator delete(v47);
      *(_OWORD *)v51 = 0LL;
      v52 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v63);
    return 0LL;
  }
  else
  {
LABEL_88:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1A59,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v13);
    v49 = (void **)v51[0];
    if ( v51[0] )
    {
      v50 = v51[1];
      if ( v51[0] != v51[1] )
      {
        do
        {
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v49);
          v49 += 15;
        }
        while ( v49 != (void **)v50 );
        v49 = (void **)v51[0];
      }
      operator delete(v49);
      *(_OWORD *)v51 = 0LL;
      v52 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v7)(v7, 1LL);
    SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v63);
    return (unsigned int)v13;
  }
}
