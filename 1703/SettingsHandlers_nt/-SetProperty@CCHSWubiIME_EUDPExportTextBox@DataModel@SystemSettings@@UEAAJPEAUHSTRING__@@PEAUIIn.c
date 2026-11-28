/*
 * XREFs of ?SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180158B90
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

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox::SetProperty(
        SystemSettings::DataModel::CCHSWubiIME_EUDPExportTextBox *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v3; // r13d
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  const WCHAR *StringRawBuffer; // rax
  __m128i *v10; // rax
  CHX_MTF_DS::UDPEngine *v11; // rbx
  HRESULT v12; // eax
  int v13; // edi
  int v14; // eax
  __int64 v15; // rcx
  WCHAR *v16; // rax
  __int64 v17; // r12
  __int64 v18; // r8
  const wchar_t *v19; // r9
  __int64 v20; // rdx
  WCHAR *v21; // rcx
  __int64 v22; // rax
  DWORD FileAttributesW; // eax
  unsigned __int16 **v24; // r8
  __m128i *v25; // rax
  CHX_MTF_DS::UDPEngine *v26; // rdi
  __int64 v28; // r14
  __int64 i; // rsi
  std::_Ref_count_base *v30; // rcx
  int v31; // eax
  int v32; // r14d
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v33; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v34; // r15
  void **v35; // rsi
  __int64 v36; // rcx
  WCHAR *v37; // rax
  __int64 v38; // r8
  const wchar_t *v39; // r9
  __int64 v40; // rdx
  WCHAR *v41; // rcx
  __int64 v42; // rax
  CHX_MTF_DS::UDPEngine *v43; // rax
  CHX_MTF_DS::UDPEngine *v44; // r14
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v45; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v46; // r14
  void **v47; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v48; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v49; // r15
  void **v50; // rsi
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v51; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v52; // r13
  void **v53; // r14
  int ResourceStringById; // eax
  unsigned __int16 **v55; // r8
  int v56; // eax
  int v57; // eax
  int v58; // eax
  __int64 v59; // rcx
  unsigned __int16 *v60; // rax
  const wchar_t *v61; // r8
  __int64 v62; // rdx
  unsigned __int16 *v63; // rcx
  __int64 v64; // rax
  int v65; // eax
  __int64 v66; // rax
  unsigned __int16 *v67; // rcx
  BOOL v68; // [rsp+20h] [rbp-858h]
  int v69; // [rsp+30h] [rbp-848h] BYREF
  __int64 v70; // [rsp+38h] [rbp-840h] BYREF
  unsigned int v71; // [rsp+40h] [rbp-838h]
  int v72; // [rsp+44h] [rbp-834h] BYREF
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v73[2]; // [rsp+48h] [rbp-830h] BYREF
  __int64 v74; // [rsp+58h] [rbp-820h]
  PWSTR ppszPath; // [rsp+60h] [rbp-818h] BYREF
  __int64 v76; // [rsp+68h] [rbp-810h]
  __int64 v77; // [rsp+70h] [rbp-808h]
  LPCWSTR lpNewFileName; // [rsp+78h] [rbp-800h] BYREF
  __m128i *p_si128; // [rsp+80h] [rbp-7F8h] BYREF
  int v80; // [rsp+88h] [rbp-7F0h] BYREF
  int v81; // [rsp+8Ch] [rbp-7ECh] BYREF
  unsigned __int16 *v82; // [rsp+90h] [rbp-7E8h] BYREF
  CHX_MTF_DS::UDPEngine *v83; // [rsp+98h] [rbp-7E0h]
  WCHAR *v84; // [rsp+A0h] [rbp-7D8h]
  __int64 v85; // [rsp+A8h] [rbp-7D0h]
  WCHAR *v86; // [rsp+B0h] [rbp-7C8h]
  __int64 v87; // [rsp+B8h] [rbp-7C0h]
  unsigned __int16 *v88; // [rsp+C0h] [rbp-7B8h]
  __int64 v89; // [rsp+C8h] [rbp-7B0h]
  const wchar_t *v90; // [rsp+D0h] [rbp-7A8h]
  __int64 v91; // [rsp+D8h] [rbp-7A0h]
  __int64 v92; // [rsp+E0h] [rbp-798h]
  __int64 v93; // [rsp+E8h] [rbp-790h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v94; // [rsp+F0h] [rbp-788h]
  WCHAR *v95; // [rsp+F8h] [rbp-780h]
  __int64 v96; // [rsp+100h] [rbp-778h]
  __int64 v97; // [rsp+108h] [rbp-770h]
  const wchar_t *v98; // [rsp+110h] [rbp-768h]
  __int64 v99; // [rsp+118h] [rbp-760h]
  __int64 v100; // [rsp+120h] [rbp-758h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v101; // [rsp+128h] [rbp-750h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v102; // [rsp+130h] [rbp-748h]
  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *v103; // [rsp+138h] [rbp-740h]
  unsigned __int16 *v104; // [rsp+140h] [rbp-738h]
  __int64 v105; // [rsp+148h] [rbp-730h]
  HSTRING string; // [rsp+150h] [rbp-728h] BYREF
  const wchar_t *v107; // [rsp+158h] [rbp-720h]
  WCHAR *v108; // [rsp+160h] [rbp-718h]
  __int64 v109; // [rsp+168h] [rbp-710h]
  __int64 v110; // [rsp+170h] [rbp-708h]
  __int64 v111; // [rsp+178h] [rbp-700h]
  __int64 v112; // [rsp+180h] [rbp-6F8h]
  __int64 v113; // [rsp+188h] [rbp-6F0h]
  CHX_MTF_DS::UDPEngine *v114; // [rsp+190h] [rbp-6E8h]
  void *v115[4]; // [rsp+198h] [rbp-6E0h] BYREF
  __m128i si128; // [rsp+1B8h] [rbp-6C0h] BYREF
  void *v117[4]; // [rsp+1C8h] [rbp-6B0h] BYREF
  KNOWNFOLDERID rfid; // [rsp+1E8h] [rbp-690h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+200h] [rbp-678h] BYREF
  WCHAR FileName[264]; // [rsp+410h] [rbp-468h] BYREF
  unsigned __int16 v121[264]; // [rsp+620h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+878h] [rbp+0h]

  v113 = -2LL;
  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v71 = 0;
  v70 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v70);
  v71 = v7;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18034FCE0, v8) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v70 + 152LL))(v70, &string);
    v71 = v7;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    lpNewFileName = StringRawBuffer;
    if ( StringRawBuffer )
    {
      if ( *StringRawBuffer )
      {
        v10 = (__m128i *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        p_si128 = v10;
        if ( v10 )
          v11 = CHX_MTF_DS::UDPEngine::UDPEngine((CHX_MTF_DS::UDPEngine *)v10);
        else
          v11 = 0LL;
        v114 = v11;
        memset_0(FileName, 0, 0x208uLL);
        rfid = FOLDERID_RoamingAppData;
        ppszPath = 0LL;
        v76 = 0LL;
        v77 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        v76 = -1LL;
        v77 = -1LL;
        v12 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3242,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v12);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v11 )
            goto LABEL_128;
          goto LABEL_129;
        }
        v14 = StringCchCatW((unsigned __int16 *)FileName, 260LL, (size_t *)ppszPath);
        v13 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3243,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v14);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v11 )
            goto LABEL_128;
          goto LABEL_129;
        }
        v15 = 260LL;
        v110 = 260LL;
        v16 = FileName;
        v108 = FileName;
        v13 = 0;
        while ( v15 )
        {
          if ( !*v16 )
          {
            v112 = 260 - v15;
            goto LABEL_19;
          }
          v108 = ++v16;
          v110 = --v15;
        }
        v13 = -2147024809;
        v112 = 0LL;
LABEL_19:
        if ( v13 < 0 )
          goto LABEL_127;
        v17 = 2147483646LL;
        v18 = 2147483646LL;
        v92 = 2147483646LL;
        v19 = L"\\Microsoft\\InputMethod\\Chs\\ChsWubiEUDPv1.lex";
        v90 = L"\\Microsoft\\InputMethod\\Chs\\ChsWubiEUDPv1.lex";
        v20 = 260 - v112;
        v91 = 260 - v112;
        v21 = &FileName[v112];
        v84 = v21;
        v13 = 0;
        v22 = 0LL;
        v85 = 0LL;
        while ( v20 )
        {
          if ( !v18 || !*v19 )
            goto LABEL_26;
          *v21++ = *v19;
          v84 = v21;
          v90 = ++v19;
          v91 = --v20;
          v92 = --v18;
          v85 = ++v22;
        }
        v84 = --v21;
        v85 = v22 - 1;
        v13 = -2147024774;
LABEL_26:
        *v21 = 0;
        if ( v13 < 0 )
        {
LABEL_127:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3244,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v13);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v11 )
LABEL_128:
            (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v11)(v11, 1LL);
LABEL_129:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
          return (unsigned int)v13;
        }
        LOBYTE(v3) = 0;
        v72 = v3;
        LOBYTE(v69) = 0;
        FileAttributesW = GetFileAttributesW(FileName);
        if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
        {
          v25 = (__m128i *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
          p_si128 = v25;
          if ( v25 )
            v26 = CHX_MTF_DS::UDPEngine::UDPEngine((CHX_MTF_DS::UDPEngine *)v25);
          else
            v26 = 0LL;
          p_si128 = (__m128i *)v26;
          if ( !v26 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x324B,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)0x8007000ELL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( !v11 )
            {
LABEL_35:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
              return 2147942414LL;
            }
LABEL_34:
            (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v11)(v11, 1LL);
            goto LABEL_35;
          }
          std::wstring::wstring(v115, (void **)FileName);
          CHX_MTF_DS::UDPEngine::LoadUDPLexicon(v26, v115, 0LL);
          std::wstring::_Tidy(v115, 1, 0LL);
          *(_OWORD *)v73 = 0LL;
          v74 = 0LL;
          (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **))(*(_QWORD *)v26 + 80LL))(
            v26,
            v73);
          v28 = *((_QWORD *)v26 + 2);
          for ( i = *((_QWORD *)v26 + 1); ; i += 16LL )
          {
            v93 = i;
            if ( i == v28 )
              break;
            v30 = *(std::_Ref_count_base **)(i + 8);
            if ( v30 )
              std::_Ref_count_base::_Decref(v30);
          }
          *((_QWORD *)v26 + 2) = *((_QWORD *)v26 + 1);
          if ( v73[0] != v73[1] )
          {
            memset_0(ExistingFileName, 0, 0x208uLL);
            v31 = StringCchCatW((unsigned __int16 *)ExistingFileName, 260LL, (size_t *)FileName);
            v32 = v31;
            if ( v31 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x3255,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)(unsigned int)v31);
              v33 = v73[0];
              if ( v73[0] )
              {
                v34 = v73[1];
                v35 = (void **)v73[0];
                v94 = v73[0];
                while ( v35 != (void **)v34 )
                {
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v35);
                  v35 += 15;
                  v94 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v35;
                  v33 = v73[0];
                }
                operator delete(v33);
                *(_OWORD *)v73 = 0LL;
                v74 = 0LL;
              }
              (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v26)(v26, 1LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              if ( !v11 )
                goto LABEL_50;
              goto LABEL_49;
            }
            v36 = 260LL;
            v96 = 260LL;
            v37 = ExistingFileName;
            v95 = ExistingFileName;
            v32 = 0;
            while ( v36 )
            {
              if ( !*v37 )
              {
                v97 = 260 - v36;
                goto LABEL_57;
              }
              v95 = ++v37;
              v96 = --v36;
            }
            v32 = -2147024809;
            v97 = 0LL;
LABEL_57:
            if ( v32 < 0 )
              goto LABEL_77;
            v38 = 2147483646LL;
            v100 = 2147483646LL;
            v39 = L".exporttemp";
            v98 = L".exporttemp";
            v40 = 260 - v97;
            v99 = 260 - v97;
            v41 = &ExistingFileName[v97];
            v86 = v41;
            v32 = 0;
            v42 = 0LL;
            v87 = 0LL;
            while ( v40 )
            {
              if ( !v38 || !*v39 )
                goto LABEL_64;
              *v41++ = *v39;
              v86 = v41;
              v98 = ++v39;
              v99 = --v40;
              v100 = --v38;
              v87 = ++v42;
            }
            v86 = --v41;
            v87 = v42 - 1;
            v32 = -2147024774;
LABEL_64:
            *v41 = 0;
            if ( v32 < 0 )
            {
LABEL_77:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x3256,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)(unsigned int)v32);
              v48 = v73[0];
              if ( v73[0] )
              {
                v49 = v73[1];
                v50 = (void **)v73[0];
                v102 = v73[0];
                while ( v50 != (void **)v49 )
                {
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v50);
                  v50 += 15;
                  v102 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v50;
                  v48 = v73[0];
                }
                operator delete(v48);
                *(_OWORD *)v73 = 0LL;
                v74 = 0LL;
              }
              (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v26)(v26, 1LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              if ( !v11 )
                goto LABEL_50;
LABEL_49:
              (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v11)(v11, 1LL);
LABEL_50:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
              return (unsigned int)v32;
            }
            v43 = (CHX_MTF_DS::UDPEngine *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
            v83 = v43;
            if ( v43 )
              v44 = CHX_MTF_DS::UDPEngine::UDPEngine(v43);
            else
              v44 = 0LL;
            v83 = v44;
            if ( !v44 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x3259,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
                (const char *)0x8007000ELL);
              v45 = v73[0];
              if ( v73[0] )
              {
                v46 = v73[1];
                v47 = (void **)v73[0];
                v101 = v73[0];
                while ( v47 != (void **)v46 )
                {
                  SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v47);
                  v47 += 15;
                  v101 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v47;
                  v45 = v73[0];
                }
                operator delete(v45);
                *(_OWORD *)v73 = 0LL;
                v74 = 0LL;
              }
              (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v26)(v26, 1LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
              if ( !v11 )
                goto LABEL_35;
              goto LABEL_34;
            }
            std::wstring::wstring(v115, (void **)ExistingFileName);
            CHX_MTF_DS::UDPEngine::LoadUDPLexicon(v26, v115, 0LL);
            std::wstring::_Tidy(v115, 1, 0LL);
            std::wstring::wstring(v115, (void **)ExistingFileName);
            (*(void (__fastcall **)(CHX_MTF_DS::UDPEngine *, SystemSettings::RadialControllerSettings::RadialControllerAppListInfo **, void **))(*(_QWORD *)v26 + 120LL))(
              v26,
              v73,
              v115);
            std::wstring::_Tidy(v115, 1, 0LL);
            v3 = CopyFileW(ExistingFileName, lpNewFileName, 0);
            v72 = v3;
            LOBYTE(v69) = v3;
            DeleteFileW(ExistingFileName);
            (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v44)(v44, 1LL);
          }
          v51 = v73[0];
          if ( v73[0] )
          {
            v52 = v73[1];
            v53 = (void **)v73[0];
            v103 = v73[0];
            while ( v53 != (void **)v52 )
            {
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo(v53);
              v53 += 15;
              v103 = (SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v53;
              v51 = v73[0];
            }
            operator delete(v51);
            *(_OWORD *)v73 = 0LL;
            v74 = 0LL;
            LOBYTE(v3) = v72;
          }
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v26)(v26, 1LL);
        }
        lpNewFileName = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSWubiIME_EUDPExportOperationDescription",
                               (STRSAFE_LPWSTR *)&lpNewFileName,
                               v24);
        v13 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3267,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v11 )
            goto LABEL_128;
          goto LABEL_129;
        }
        v82 = 0LL;
        if ( (_BYTE)v3 )
        {
          v56 = SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_Language_CHSWubiIME_EUDPOperationSucceedDescription",
                  &v82,
                  v55);
          v13 = v56;
          if ( v56 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x326C,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v56);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( v11 )
              goto LABEL_128;
            goto LABEL_129;
          }
        }
        else
        {
          v57 = SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_Language_CHSWubiIME_EUDPOperationFailedDescription",
                  &v82,
                  v55);
          v13 = v57;
          if ( v57 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x3270,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
              (const char *)(unsigned int)v57);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            if ( v11 )
              goto LABEL_128;
            goto LABEL_129;
          }
        }
        memset_0(v121, 0, 0x208uLL);
        v58 = StringCchCatW(v121, 260LL, (size_t *)lpNewFileName);
        v13 = v58;
        if ( v58 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3274,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v58);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v11 )
            goto LABEL_128;
          goto LABEL_129;
        }
        v59 = 260LL;
        v105 = 260LL;
        v60 = v121;
        v104 = v121;
        v13 = 0;
        while ( v59 )
        {
          if ( !*v60 )
          {
            v83 = (CHX_MTF_DS::UDPEngine *)(260 - v59);
            goto LABEL_109;
          }
          v104 = ++v60;
          v105 = --v59;
        }
        v13 = -2147024809;
        v83 = 0LL;
LABEL_109:
        if ( v13 < 0 )
          goto LABEL_125;
        v109 = 2147483646LL;
        v61 = L" ";
        v107 = L" ";
        v62 = 260LL - (_QWORD)v83;
        v111 = 260LL - (_QWORD)v83;
        v63 = &v121[(_QWORD)v83];
        v88 = v63;
        v13 = 0;
        v64 = 0LL;
        v89 = 0LL;
        while ( v62 )
        {
          if ( !v17 || !*v61 )
            goto LABEL_116;
          *v63++ = *v61;
          v88 = v63;
          v107 = ++v61;
          v111 = --v62;
          v109 = --v17;
          v89 = ++v64;
        }
        v88 = --v63;
        v89 = v64 - 1;
        v13 = -2147024774;
LABEL_116:
        *v63 = 0;
        if ( v13 < 0 )
        {
LABEL_125:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3275,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v13);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v11 )
            goto LABEL_128;
          goto LABEL_129;
        }
        v65 = StringCchCatW(v121, 260LL, (size_t *)v82);
        v13 = v65;
        if ( v65 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x3276,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v65);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v11 )
            goto LABEL_128;
          goto LABEL_129;
        }
        v66 = *((_QWORD *)this + 31);
        if ( (_BYTE)v3 )
        {
          *(_BYTE *)(v66 + 100) = 1;
          *(_BYTE *)(*((_QWORD *)this + 31) + 101LL) = 0;
          *(_QWORD *)(*((_QWORD *)this + 31) + 104LL) = &pszDefault;
          v67 = v121;
        }
        else
        {
          *(_BYTE *)(v66 + 100) = 0;
          *(_BYTE *)(*((_QWORD *)this + 31) + 101LL) = 1;
          *(_QWORD *)(*((_QWORD *)this + 31) + 104LL) = v121;
          v67 = (unsigned __int16 *)&pszDefault;
        }
        *(_QWORD *)(*((_QWORD *)this + 31) + 112LL) = v67;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v117[3] = (void *)7;
        v117[2] = 0LL;
        LOWORD(v117[0]) = 0;
        p_si128 = &si128;
        SystemSettings::DataModel::CSingletonHelper_IMENotification_::_Notify__lambda_40bfc10d460f36174807784fec3c9338___(
          (__int64)&g_CHSWubiIMELogicSingleton,
          (_DWORD **)&p_si128);
        v72 = 1;
        v80 = 1;
        v81 = 1;
        ChsImeSettingsTraceLoggingTelemetry::SettingItemClicked<enum ImeId,enum SettingItemType,enum SettingItemAction,bool &,unsigned short const (&)[5]>(
          (unsigned int *)&v81,
          (unsigned int *)&v80,
          (unsigned int *)&v72,
          (char *)&v69,
          v68);
        std::wstring::_Tidy(v117, 1, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v11 )
          (**(void (__fastcall ***)(CHX_MTF_DS::UDPEngine *, __int64))v11)(v11, 1LL);
        v7 = v71;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v70);
  return v7;
}
