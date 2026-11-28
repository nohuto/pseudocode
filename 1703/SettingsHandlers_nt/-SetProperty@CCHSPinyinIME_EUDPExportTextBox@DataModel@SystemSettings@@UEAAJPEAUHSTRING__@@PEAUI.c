/*
 * XREFs of ?SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180155CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180056578 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___ @ 0x1800FEB2C (SystemSettings--DataModel--CSingletonHelper_IMENotification_--_Notify__lambda_40bfc10d460f361748.c)
 *     ??$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAY04$$CBG@ChsImeSettingsTraceLoggingTelemetry@@SAX$$QEAW4ImeId@@$$QEAW4SettingItemType@@$$QEAW4SettingItemAction@@AEA_NAEAY04$$CBG@Z @ 0x180124424 (--$SettingItemClicked@W4ImeId@@W4SettingItemType@@W4SettingItemAction@@AEA_NAEAY04$$CBG@ChsImeSe.c)
 *     ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x18012C48C (--0UDPEngine@CHX_MTF_DS@@QEAA@II@Z.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180132348 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1802798F0 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox::SetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v3; // r12d
  unsigned int v7; // r13d
  const unsigned __int16 *v8; // r8
  const WCHAR *StringRawBuffer; // rax
  HRESULT v10; // eax
  unsigned __int32 v11; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  WCHAR *v16; // rax
  int v17; // ebx
  __int64 v18; // r15
  __int64 v19; // r8
  const wchar_t *v20; // r9
  __int64 v21; // rdx
  WCHAR *v22; // rcx
  __int64 v23; // rax
  DWORD FileAttributesW; // eax
  unsigned __int16 **v25; // r8
  __m128i *v26; // rax
  CHX_MTF_DS::UDPEngine *v27; // rbx
  __int64 v28; // rsi
  __int64 i; // rdi
  std::_Ref_count_base *v30; // rcx
  int v31; // eax
  int v32; // esi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v33; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v34; // r14
  void **v35; // rdi
  __int64 v36; // rcx
  WCHAR *v37; // rax
  __int64 v38; // r8
  const wchar_t *v39; // r9
  __int64 v40; // rdx
  WCHAR *v41; // rcx
  __int64 v42; // rax
  CHX_MTF_DS::UDPEngine *v43; // rax
  CHX_MTF_DS::UDPEngine *v44; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v45; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v46; // rsi
  void **v47; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v48; // r14
  void **v49; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v50; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v51; // r12
  void **v52; // rsi
  int ResourceStringById; // eax
  unsigned __int16 **v54; // r8
  unsigned int v55; // ebx
  int v56; // eax
  unsigned int v57; // ebx
  int v58; // eax
  unsigned int v59; // ebx
  int v60; // eax
  unsigned int v61; // ebx
  __int64 v62; // rcx
  unsigned __int16 *v63; // rax
  int v64; // ebx
  const wchar_t *v65; // r8
  __int64 v66; // rdx
  unsigned __int16 *v67; // rcx
  __int64 v68; // rax
  int v69; // eax
  unsigned int v70; // ebx
  __int64 v71; // rax
  unsigned __int16 *v72; // rcx
  BOOL v73; // [rsp+20h] [rbp-858h]
  int v74; // [rsp+30h] [rbp-848h] BYREF
  __int64 v75; // [rsp+38h] [rbp-840h] BYREF
  int v76; // [rsp+40h] [rbp-838h] BYREF
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v77[2]; // [rsp+48h] [rbp-830h] BYREF
  __int64 v78; // [rsp+58h] [rbp-820h]
  unsigned int v79; // [rsp+60h] [rbp-818h]
  PWSTR ppszPath; // [rsp+68h] [rbp-810h] BYREF
  __int64 v81; // [rsp+70h] [rbp-808h]
  __int64 v82; // [rsp+78h] [rbp-800h]
  LPCWSTR lpNewFileName; // [rsp+80h] [rbp-7F8h] BYREF
  int v84; // [rsp+88h] [rbp-7F0h] BYREF
  int v85; // [rsp+8Ch] [rbp-7ECh] BYREF
  unsigned __int16 *v86; // [rsp+90h] [rbp-7E8h] BYREF
  CHX_MTF_DS::UDPEngine *v87; // [rsp+98h] [rbp-7E0h]
  __m128i *p_si128; // [rsp+A0h] [rbp-7D8h] BYREF
  WCHAR *v89; // [rsp+A8h] [rbp-7D0h]
  __int64 v90; // [rsp+B0h] [rbp-7C8h]
  WCHAR *v91; // [rsp+B8h] [rbp-7C0h]
  __int64 v92; // [rsp+C0h] [rbp-7B8h]
  unsigned __int16 *v93; // [rsp+C8h] [rbp-7B0h]
  __int64 v94; // [rsp+D0h] [rbp-7A8h]
  const wchar_t *v95; // [rsp+D8h] [rbp-7A0h]
  __int64 v96; // [rsp+E0h] [rbp-798h]
  __int64 v97; // [rsp+E8h] [rbp-790h]
  __int64 v98; // [rsp+F0h] [rbp-788h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v99; // [rsp+F8h] [rbp-780h]
  WCHAR *v100; // [rsp+100h] [rbp-778h]
  __int64 v101; // [rsp+108h] [rbp-770h]
  __int64 v102; // [rsp+110h] [rbp-768h]
  const wchar_t *v103; // [rsp+118h] [rbp-760h]
  __int64 v104; // [rsp+120h] [rbp-758h]
  __int64 v105; // [rsp+128h] [rbp-750h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v106; // [rsp+130h] [rbp-748h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v107; // [rsp+138h] [rbp-740h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v108; // [rsp+140h] [rbp-738h]
  unsigned __int16 *v109; // [rsp+148h] [rbp-730h]
  __int64 v110; // [rsp+150h] [rbp-728h]
  HSTRING string; // [rsp+158h] [rbp-720h] BYREF
  WCHAR *v112; // [rsp+160h] [rbp-718h]
  __int64 v113; // [rsp+168h] [rbp-710h]
  __int64 v114; // [rsp+170h] [rbp-708h]
  __int64 v115; // [rsp+178h] [rbp-700h]
  const wchar_t *v116; // [rsp+180h] [rbp-6F8h]
  __int64 v117; // [rsp+188h] [rbp-6F0h]
  __int64 v118; // [rsp+190h] [rbp-6E8h]
  void *v119[4]; // [rsp+198h] [rbp-6E0h] BYREF
  __m128i si128; // [rsp+1B8h] [rbp-6C0h] BYREF
  void *v121[4]; // [rsp+1C8h] [rbp-6B0h] BYREF
  KNOWNFOLDERID rfid; // [rsp+1E8h] [rbp-690h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+200h] [rbp-678h] BYREF
  WCHAR FileName[264]; // [rsp+410h] [rbp-468h] BYREF
  unsigned __int16 v125[264]; // [rsp+620h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+878h] [rbp+0h]

  v118 = -2LL;
  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v79 = 0;
  v75 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v75);
  v79 = v7;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034FCE0, v8)
    || (v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v75 + 152LL))(v75, &string),
        v79 = v7,
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL),
        (lpNewFileName = StringRawBuffer) == 0LL)
    || !*StringRawBuffer )
  {
LABEL_108:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    return v7;
  }
  memset_0(FileName, 0, 0x208uLL);
  rfid = FOLDERID_RoamingAppData;
  ppszPath = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v81 = -1LL;
  v82 = -1LL;
  v10 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1D17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    return v11;
  }
  v13 = StringCchCatW((unsigned __int16 *)FileName, 260LL, (size_t *)ppszPath);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1D18,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v13);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    return v14;
  }
  v15 = 260LL;
  v115 = 260LL;
  v16 = FileName;
  v112 = FileName;
  v17 = 0;
  while ( v15 )
  {
    if ( !*v16 )
    {
      v117 = 260 - v15;
      goto LABEL_14;
    }
    v112 = ++v16;
    v115 = --v15;
  }
  v17 = -2147024809;
  v117 = 0LL;
LABEL_14:
  if ( v17 < 0 )
    goto LABEL_107;
  v18 = 2147483646LL;
  v19 = 2147483646LL;
  v97 = 2147483646LL;
  v20 = L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex";
  v95 = L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex";
  v21 = 260 - v117;
  v96 = 260 - v117;
  v22 = &FileName[v117];
  v89 = v22;
  v17 = 0;
  v23 = 0LL;
  v90 = 0LL;
  while ( v21 )
  {
    if ( !v19 || !*v20 )
      goto LABEL_21;
    *v22++ = *v20;
    v89 = v22;
    v95 = ++v20;
    v96 = --v21;
    v97 = --v19;
    v90 = ++v23;
  }
  v89 = --v22;
  v90 = v23 - 1;
  v17 = -2147024774;
LABEL_21:
  *v22 = 0;
  if ( v17 < 0 )
  {
LABEL_107:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1D19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    return (unsigned int)v17;
  }
  LOBYTE(v3) = 0;
  v76 = v3;
  LOBYTE(v74) = 0;
  FileAttributesW = GetFileAttributesW(FileName);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 )
  {
LABEL_77:
    lpNewFileName = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPExportOperationDescription",
                           (STRSAFE_LPWSTR *)&lpNewFileName,
                           v25);
    v55 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1D3C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
      return v55;
    }
    v86 = 0LL;
    if ( (_BYTE)v3 )
    {
      v56 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationSucceedDescription",
              &v86,
              v54);
      v57 = v56;
      if ( v56 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1D41,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v56);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
        return v57;
      }
    }
    else
    {
      v58 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationFailedDescription",
              &v86,
              v54);
      v59 = v58;
      if ( v58 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1D45,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
          (const char *)(unsigned int)v58);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
        return v59;
      }
    }
    memset_0(v125, 0, 0x208uLL);
    v60 = StringCchCatW(v125, 260LL, (size_t *)lpNewFileName);
    v61 = v60;
    if ( v60 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1D49,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v60);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
      return v61;
    }
    v62 = 260LL;
    v110 = 260LL;
    v63 = v125;
    v109 = v125;
    v64 = 0;
    while ( v62 )
    {
      if ( !*v63 )
      {
        v87 = (CHX_MTF_DS::UDPEngine *)(260 - v62);
        goto LABEL_92;
      }
      v109 = ++v63;
      v110 = --v62;
    }
    v64 = -2147024809;
    v87 = 0LL;
LABEL_92:
    if ( v64 < 0 )
      goto LABEL_106;
    v114 = 2147483646LL;
    v65 = L" ";
    v116 = L" ";
    v66 = 260LL - (_QWORD)v87;
    v113 = 260LL - (_QWORD)v87;
    v67 = &v125[(_QWORD)v87];
    v93 = v67;
    v64 = 0;
    v68 = 0LL;
    v94 = 0LL;
    while ( v66 )
    {
      if ( !v18 || !*v65 )
        goto LABEL_99;
      *v67++ = *v65;
      v93 = v67;
      v116 = ++v65;
      v113 = --v66;
      v114 = --v18;
      v94 = ++v68;
    }
    v93 = --v67;
    v94 = v68 - 1;
    v64 = -2147024774;
LABEL_99:
    *v67 = 0;
    if ( v64 < 0 )
    {
LABEL_106:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1D4A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v64);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
      return (unsigned int)v64;
    }
    v69 = StringCchCatW(v125, 260LL, (size_t *)v86);
    v70 = v69;
    if ( v69 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1D4B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)v69);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
      return v70;
    }
    v71 = *((_QWORD *)this + 31);
    if ( (_BYTE)v3 )
    {
      *(_BYTE *)(v71 + 160) = 1;
      *(_BYTE *)(*((_QWORD *)this + 31) + 161LL) = 0;
      *(_QWORD *)(*((_QWORD *)this + 31) + 168LL) = &pszDefault;
      v72 = v125;
    }
    else
    {
      *(_BYTE *)(v71 + 160) = 0;
      *(_BYTE *)(*((_QWORD *)this + 31) + 161LL) = 1;
      *(_QWORD *)(*((_QWORD *)this + 31) + 168LL) = v125;
      v72 = (unsigned __int16 *)&pszDefault;
    }
    *(_QWORD *)(*((_QWORD *)this + 31) + 176LL) = v72;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v121[3] = (void *)7;
    v121[2] = 0LL;
    LOWORD(v121[0]) = 0;
    p_si128 = &si128;
    SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
      (__int64)&g_CHSPinyinIMELogicSingleton,
      (_DWORD **)&p_si128);
    v76 = 1;
    v84 = 1;
    v85 = 0;
    ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool &,unsigned short const (&)[5]>(
      (unsigned int *)&v85,
      (unsigned int *)&v84,
      (unsigned int *)&v76,
      (char *)&v74,
      v73);
    std::wstring::_Tidy(v121, 1, 0LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    goto LABEL_108;
  }
  v26 = (__m128i *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  p_si128 = v26;
  if ( v26 )
    v27 = CHX_MTF_DS::UDPEngine::UDPEngine((CHX_MTF_DS::UDPEngine *)v26);
  else
    v27 = 0LL;
  p_si128 = (__m128i *)v27;
  if ( !v27 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)0x8007000ELL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
    return 2147942414LL;
  }
  std::wstring::wstring(v119, (void **)FileName);
  CHX_MTF_DS::UDPEngine::LoadUDPLexicon(v27, v119, 0LL);
  std::wstring::_Tidy(v119, 1, 0LL);
  *(_OWORD *)v77 = 0LL;
  v78 = 0LL;
  (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **))(*(_QWORD *)v27 + 80LL))(
    v27,
    v77);
  v28 = *((_QWORD *)v27 + 2);
  for ( i = *((_QWORD *)v27 + 1); ; i += 16LL )
  {
    v98 = i;
    if ( i == v28 )
      break;
    v30 = *(std::_Ref_count_base **)(i + 8);
    if ( v30 )
      std::_Ref_count_base::_Decref(v30);
  }
  *((_QWORD *)v27 + 2) = *((_QWORD *)v27 + 1);
  if ( v77[0] == v77[1] )
  {
LABEL_71:
    v50 = v77[0];
    if ( v77[0] )
    {
      v51 = v77[1];
      v52 = (void **)v77[0];
      v108 = v77[0];
      while ( v52 != (void **)v51 )
      {
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v52);
        v52 += 15;
        v108 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v52;
        v50 = v77[0];
      }
      operator delete(v50);
      *(_OWORD *)v77 = 0LL;
      v78 = 0LL;
      LOBYTE(v3) = v76;
    }
    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v27)(v27, 1LL);
    goto LABEL_77;
  }
  memset_0(ExistingFileName, 0, 0x208uLL);
  v31 = StringCchCatW((unsigned __int16 *)ExistingFileName, 260LL, (size_t *)FileName);
  v32 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1D2A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v31);
    v33 = v77[0];
    if ( !v77[0] )
    {
LABEL_41:
      (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v27)(v27, 1LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
      return (unsigned int)v32;
    }
    v34 = v77[1];
    v35 = (void **)v77[0];
    v99 = v77[0];
    while ( v35 != (void **)v34 )
    {
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v35);
      v35 += 15;
      v99 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v35;
      v33 = v77[0];
    }
LABEL_40:
    operator delete(v33);
    *(_OWORD *)v77 = 0LL;
    v78 = 0LL;
    goto LABEL_41;
  }
  v36 = 260LL;
  v101 = 260LL;
  v37 = ExistingFileName;
  v100 = ExistingFileName;
  v32 = 0;
  while ( v36 )
  {
    if ( !*v37 )
    {
      v102 = 260 - v36;
      goto LABEL_48;
    }
    v100 = ++v37;
    v101 = --v36;
  }
  v32 = -2147024809;
  v102 = 0LL;
LABEL_48:
  if ( v32 < 0 )
    goto LABEL_67;
  v38 = 2147483646LL;
  v105 = 2147483646LL;
  v39 = L".exporttemp";
  v103 = L".exporttemp";
  v40 = 260 - v102;
  v104 = 260 - v102;
  v41 = &ExistingFileName[v102];
  v91 = v41;
  v32 = 0;
  v42 = 0LL;
  v92 = 0LL;
  while ( v40 )
  {
    if ( !v38 || !*v39 )
      goto LABEL_55;
    *v41++ = *v39;
    v91 = v41;
    v103 = ++v39;
    v104 = --v40;
    v105 = --v38;
    v92 = ++v42;
  }
  v91 = --v41;
  v92 = v42 - 1;
  v32 = -2147024774;
LABEL_55:
  *v41 = 0;
  if ( v32 < 0 )
  {
LABEL_67:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1D2B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)(unsigned int)v32);
    v33 = v77[0];
    if ( !v77[0] )
      goto LABEL_41;
    v48 = v77[1];
    v49 = (void **)v77[0];
    v107 = v77[0];
    while ( v49 != (void **)v48 )
    {
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v49);
      v49 += 15;
      v107 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v49;
      v33 = v77[0];
    }
    goto LABEL_40;
  }
  v43 = (CHX_MTF_DS::UDPEngine *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v87 = v43;
  if ( v43 )
    v44 = CHX_MTF_DS::UDPEngine::UDPEngine(v43);
  else
    v44 = 0LL;
  v87 = v44;
  if ( v44 )
  {
    std::wstring::wstring(v119, (void **)ExistingFileName);
    CHX_MTF_DS::UDPEngine::LoadUDPLexicon(v27, v119, 0LL);
    std::wstring::_Tidy(v119, 1, 0LL);
    std::wstring::wstring(v119, (void **)ExistingFileName);
    (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, void **))(*(_QWORD *)v27 + 120LL))(
      v27,
      v77,
      v119);
    std::wstring::_Tidy(v119, 1, 0LL);
    v3 = CopyFileW(ExistingFileName, lpNewFileName, 0);
    v76 = v3;
    LOBYTE(v74) = v3;
    DeleteFileW(ExistingFileName);
    (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v44)(v44, 1LL);
    goto LABEL_71;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D2E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
    (const char *)0x8007000ELL);
  v45 = v77[0];
  if ( v77[0] )
  {
    v46 = v77[1];
    v47 = (void **)v77[0];
    v106 = v77[0];
    while ( v47 != (void **)v46 )
    {
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v47);
      v47 += 15;
      v106 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v47;
      v45 = v77[0];
    }
    operator delete(v45);
    *(_OWORD *)v77 = 0LL;
    v78 = 0LL;
  }
  (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v27)(v27, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v75);
  return 2147942414LL;
}
