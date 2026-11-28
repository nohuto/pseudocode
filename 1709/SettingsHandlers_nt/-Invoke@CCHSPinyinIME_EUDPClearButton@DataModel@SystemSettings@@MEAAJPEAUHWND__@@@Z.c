/*
 * XREFs of ?Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010B260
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
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPClearButton::Invoke(wchar_t *this, HWND a2)
{
  HRESULT v2; // eax
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  __int64 v12; // r8
  char *v13; // rdx
  unsigned __int16 v14; // r9
  CHX_MTF_DS::UDPEngine *v15; // rax
  CHX_MTF_DS::UDPEngine *v16; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v17; // rdi
  _DWORD *i; // rbx
  unsigned __int64 v19; // rdx
  unsigned __int16 **v20; // r8
  size_t *v21; // r14
  __int64 v22; // rdx
  int ResourceStringById; // eax
  unsigned __int16 **v24; // r8
  unsigned __int64 v25; // r9
  int v26; // eax
  int v27; // eax
  __int64 v28; // rax
  unsigned __int16 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int16 *v32; // rax
  __int64 v33; // r8
  char *v34; // rdx
  unsigned __int16 v35; // r9
  int v36; // eax
  void **v37; // rdi
  void **v38; // r14
  _FILETIME FileTime; // [rsp+28h] [rbp-E0h] BYREF
  size_t *v41; // [rsp+30h] [rbp-D8h] BYREF
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v42[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+48h] [rbp-C0h]
  PWSTR ppszPath; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+58h] [rbp-B0h]
  __int64 v46; // [rsp+60h] [rbp-A8h]
  __int64 v47; // [rsp+68h] [rbp-A0h]
  CHX_MTF_DS::UDPEngine *v48; // [rsp+70h] [rbp-98h]
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-90h] BYREF
  KNOWNFOLDERID rfid; // [rsp+98h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-60h] BYREF
  void *v52[4]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 Src[264]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 v54[264]; // [rsp+2E8h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+530h] [rbp+428h]

  v47 = -2LL;
  v41 = (size_t *)this;
  memset_0(Src, 0, 0x208uLL);
  rfid = FOLDERID_RoamingAppData;
  ppszPath = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v45 = -1LL;
  v46 = -1LL;
  v2 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 7555LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)v4);
    goto LABEL_68;
  }
  v6 = StringCchCatW(Src, 260LL, (size_t *)ppszPath);
  v3 = v6;
  if ( v6 < 0 )
  {
    v4 = (unsigned int)v6;
    v5 = 7556LL;
    goto LABEL_67;
  }
  v7 = 260LL;
  v8 = Src;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v3 = -2147024809;
  if ( v7 )
  {
    v3 = 0;
    v9 = 260 - v7;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v7 )
    goto LABEL_66;
  v10 = 260 - v9;
  v11 = &Src[v9];
  v3 = 0;
  if ( v9 == 260 )
    goto LABEL_19;
  v12 = 2147483646LL;
  v13 = (char *)((char *)L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex" - (char *)v11);
  while ( v12 )
  {
    v14 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
    if ( !v14 )
      break;
    *v11++ = v14;
    --v12;
    if ( !--v10 )
      goto LABEL_19;
  }
  if ( !v10 )
  {
LABEL_19:
    --v11;
    v3 = -2147024774;
  }
  *v11 = 0;
  if ( v3 < 0 )
  {
LABEL_66:
    v4 = (unsigned int)v3;
    v5 = 7557LL;
    goto LABEL_67;
  }
  v15 = (CHX_MTF_DS::UDPEngine *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  FileTime = (_FILETIME)v15;
  if ( v15 )
    v16 = CHX_MTF_DS::UDPEngine::UDPEngine(v15);
  else
    v16 = 0LL;
  v48 = v16;
  std::wstring::wstring((void **)&SystemTime, (void **)Src);
  CHX_MTF_DS::UDPEngine::LoadUDPLexicon((__int64)v16, (__int64)&SystemTime, 0);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  *(_OWORD *)v42 = 0LL;
  v43 = 0LL;
  (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **))(*(_QWORD *)v16 + 72LL))(
    v16,
    v42);
  v17 = v42[1];
  for ( i = (_DWORD *)((char *)v42[0] + 112); i - 28 != (_DWORD *)v17; i += 30 )
  {
    *(i - 1) = 1;
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    if ( *(unsigned __int64 *)&FileTime >= 0x1BF53EB256D4000LL )
      v19 = (*(_QWORD *)&FileTime - 125911584000000000LL) / 0x989680uLL;
    else
      LODWORD(v19) = 0;
    *i = v19;
  }
  std::wstring::wstring((void **)&SystemTime, (void **)Src);
  v3 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, _SYSTEMTIME *))(*(_QWORD *)v16 + 120LL))(
         v16,
         v42,
         &SystemTime);
  std::wstring::_Tidy((void **)&SystemTime, 1, 0LL);
  v21 = v41;
  if ( v3 < 0 )
  {
    v22 = 7570LL;
LABEL_58:
    v25 = (unsigned int)v3;
    goto LABEL_59;
  }
  v41 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPClearOperationDescription",
                         (STRSAFE_LPWSTR *)&v41,
                         v20);
  v3 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v25 = (unsigned int)ResourceStringById;
    v22 = 7572LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)v25);
    goto LABEL_60;
  }
  FileTime = 0LL;
  v26 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationSucceedDescription",
          (STRSAFE_LPWSTR *)&FileTime,
          v24);
  v3 = v26;
  if ( v26 < 0 )
  {
    v25 = (unsigned int)v26;
    v22 = 7574LL;
    goto LABEL_59;
  }
  memset_0(v54, 0, 0x208uLL);
  v27 = StringCchCatW(v54, 260LL, v41);
  v3 = v27;
  if ( v27 < 0 )
  {
    v25 = (unsigned int)v27;
    v22 = 7576LL;
    goto LABEL_59;
  }
  v28 = 260LL;
  v29 = v54;
  do
  {
    if ( !*v29 )
      break;
    ++v29;
    --v28;
  }
  while ( v28 );
  v3 = -2147024809;
  if ( v28 )
  {
    v3 = 0;
    v30 = 260 - v28;
  }
  else
  {
    v30 = 0LL;
  }
  if ( !v28 )
    goto LABEL_57;
  v31 = 260 - v30;
  v32 = &v54[v30];
  v3 = 0;
  if ( v30 == 260 )
    goto LABEL_52;
  v33 = 2147483646LL;
  v34 = (char *)((char *)L" " - (char *)v32);
  while ( v33 )
  {
    v35 = *(unsigned __int16 *)((char *)v32 + (_QWORD)v34);
    if ( !v35 )
      break;
    *v32++ = v35;
    --v33;
    if ( !--v31 )
      goto LABEL_52;
  }
  if ( !v31 )
  {
LABEL_52:
    --v32;
    v3 = -2147024774;
  }
  *v32 = 0;
  if ( v3 < 0 )
  {
LABEL_57:
    v22 = 7577LL;
    goto LABEL_58;
  }
  v36 = StringCchCatW(v54, 260LL, *(size_t **)&FileTime);
  v3 = v36;
  if ( v36 < 0 )
  {
    v25 = (unsigned int)v36;
    v22 = 7578LL;
    goto LABEL_59;
  }
  *(_BYTE *)(v21[33] + 165) = 1;
  *(_BYTE *)(v21[33] + 166) = 0;
  *(_QWORD *)(v21[33] + 168) = &PreviousValue;
  *(_QWORD *)(v21[33] + 176) = v54;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v52[3] = (void *)7;
  v52[2] = 0LL;
  LOWORD(v52[0]) = 0;
  FileTime = (_FILETIME)&si128;
  SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    &FileTime);
  v3 = 0;
  std::wstring::_Tidy(v52, 1, 0LL);
LABEL_60:
  v37 = (void **)v42[0];
  if ( v42[0] )
  {
    v38 = (void **)v42[1];
    if ( v42[0] != v42[1] )
    {
      do
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v37);
        v37 += 15;
      }
      while ( v37 != v38 );
      v37 = (void **)v42[0];
    }
    operator delete(v37);
    *(_OWORD *)v42 = 0LL;
    v43 = 0LL;
  }
  (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v16)(v16, 1LL);
LABEL_68:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v3;
}
