/*
 * XREFs of ?SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180168DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?SetEUDPOperationErrorTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118760 (-SetEUDPOperationErrorTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPOperationErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801188B8 (-SetEUDPOperationErrorTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPOperationSucceedTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z @ 0x180118A10 (-SetEUDPOperationSucceedTextBlock@CCHSPinyinIMEData@@QEAAJPEBG@Z.c)
 *     ?SetEUDPOperationSucceedTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180118B68 (-SetEUDPOperationSucceedTextBlockVisible@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ??0UDPEngine@@QEAA@I@Z @ 0x1801451E8 (--0UDPEngine@@QEAA@I@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox::SetProperty(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox *this,
        HSTRING a2,
        const WCHAR *a3)
{
  HSTRING v3; // rsi
  SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox *v4; // r13
  HSTRING Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rsi
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v9; // r8
  const WCHAR *v10; // rax
  unsigned __int16 *v11; // rax
  UDPEngine *v12; // rsi
  HRESULT v13; // eax
  unsigned __int32 v14; // r13d
  int v15; // eax
  int v16; // eax
  unsigned __int16 **v17; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v19; // r8
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  unsigned int v25; // edx
  __int64 v26; // r12
  unsigned int v27; // esi
  __int64 v28; // [rsp+28h] [rbp-500h]
  __int64 v29; // [rsp+30h] [rbp-4F8h] BYREF
  HSTRING string; // [rsp+38h] [rbp-4F0h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-4E8h]
  LPCWSTR lpNewFileName; // [rsp+48h] [rbp-4E0h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-4D8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-4D0h]
  __int64 v35; // [rsp+60h] [rbp-4C8h]
  char v36[8]; // [rsp+68h] [rbp-4C0h] BYREF
  unsigned __int16 *v37; // [rsp+70h] [rbp-4B8h] BYREF
  int TlsValue; // [rsp+78h] [rbp-4B0h] BYREF
  _DWORD *p_TlsValue; // [rsp+80h] [rbp-4A8h]
  HSTRING v40[5]; // [rsp+88h] [rbp-4A0h] BYREF
  int v41; // [rsp+B0h] [rbp-478h] BYREF
  __int64 v42; // [rsp+B4h] [rbp-474h]
  KNOWNFOLDERID rfid; // [rsp+C0h] [rbp-468h] BYREF
  unsigned __int16 v44[264]; // [rsp+D0h] [rbp-458h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+2E0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  v40[2] = (HSTRING)-2LL;
  lpNewFileName = a3;
  v3 = a2;
  string = a2;
  v4 = this;
  *(_QWORD *)v36 = this;
  v40[1] = (HSTRING)this;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  LODWORD(v29) = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    LODWORD(v29) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v40[3] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v4 = *(SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox **)v36;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x130u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v7],
      v36[0],
      (const HSTRING__ *)StringRawBuffer);
    v3 = string;
  }
  v31 = 0;
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  v31 = (**(__int64 (__fastcall ***)(LPCWSTR, GUID *, HSTRING *))lpNewFileName)(
          lpNewFileName,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &string);
  if ( SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)v3, (const WCHAR *)&stru_18039F760, v9) )
  {
    v31 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 152LL))(string, v40);
    v10 = WindowsGetStringRawBuffer(v40[0], 0LL);
    lpNewFileName = v10;
    if ( v10 )
    {
      if ( *v10 )
      {
        v11 = (unsigned __int16 *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
        v37 = v11;
        if ( v11 )
          v12 = UDPEngine::UDPEngine((UDPEngine *)v11);
        else
          v12 = 0LL;
        v40[4] = (HSTRING)v12;
        memset_0(ExistingFileName, 0, 0x208uLL);
        rfid = FOLDERID_RoamingAppData;
        ppszPath = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        v34 = -1LL;
        v35 = -1LL;
        v13 = SHGetKnownFolderPath(&rfid, 0, 0LL, &ppszPath);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13F7,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v13);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v12 )
            (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( Value )
            --*(_DWORD *)Value;
LABEL_64:
          TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v29);
          return v14;
        }
        v15 = StringCchCatW((unsigned __int16 *)ExistingFileName, 260LL, (size_t *)ppszPath);
        v14 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13F8,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v15);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v12 )
            (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( Value )
            --*(_DWORD *)Value;
          goto LABEL_64;
        }
        v16 = StringCchCatW(
                (unsigned __int16 *)ExistingFileName,
                260LL,
                (size_t *)L"\\Microsoft\\InputMethod\\Chs\\ChsPinyinEUDPv1.lex");
        v14 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13F9,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v16);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v12 )
            (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( Value )
            --*(_DWORD *)Value;
          goto LABEL_64;
        }
        CopyFileW(ExistingFileName, lpNewFileName, 0);
        v37 = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPExportButtonDescription",
                               &v37,
                               v17);
        v14 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13FC,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v12 )
            (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( Value )
            --*(_DWORD *)Value;
          goto LABEL_64;
        }
        lpNewFileName = 0LL;
        v20 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Language_CHSPinyinIME_EUDPOperationSucceedDescription",
                (STRSAFE_LPWSTR *)&lpNewFileName,
                v19);
        v14 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13FE,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v20);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v12 )
            (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( Value )
            --*(_DWORD *)Value;
          goto LABEL_64;
        }
        memset_0(v44, 0, 0x208uLL);
        v21 = StringCchCatW(v44, 260LL, (size_t *)v37);
        v14 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1400,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v21);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v12 )
            (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( Value )
            --*(_DWORD *)Value;
          goto LABEL_64;
        }
        v22 = StringCchCatW(v44, 260LL, (size_t *)L" ");
        v14 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1401,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v22);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v12 )
            (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( Value )
            --*(_DWORD *)Value;
          goto LABEL_64;
        }
        v23 = StringCchCatW(v44, 260LL, (size_t *)lpNewFileName);
        v14 = v23;
        if ( v23 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1402,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
            (const char *)(unsigned int)v23);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
          if ( v12 )
            (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          if ( Value )
            --*(_DWORD *)Value;
          goto LABEL_64;
        }
        v4 = *(SystemSettings::DataModel::CCHSPinyinIME_EUDPExportTextBox **)v36;
        CCHSPinyinIMEData::SetEUDPOperationSucceedTextBlockVisible(*(CCHSPinyinIMEData **)(*(_QWORD *)v36 + 248LL), 1);
        CCHSPinyinIMEData::SetEUDPOperationErrorTextBlockVisible(*((CCHSPinyinIMEData **)v4 + 31), 0);
        CCHSPinyinIMEData::SetEUDPOperationErrorTextBlock(
          *((CCHSPinyinIMEData **)v4 + 31),
          (const unsigned __int16 *)&PreviousValue);
        CCHSPinyinIMEData::SetEUDPOperationSucceedTextBlock(*((CCHSPinyinIMEData **)v4 + 31), v44);
        v41 = 13;
        v42 = 0LL;
        *(_QWORD *)v36 = &v41;
        SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
          (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
          (__int64 **)v36);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        if ( v12 )
          (**(void (__fastcall ***)(UDPEngine *, __int64))v12)(v12, 1LL);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
  {
    v27 = v31;
  }
  else
  {
    v25 = 5 * *(_DWORD *)Value;
    if ( v25 > 0x1E1 )
      v26 = 0LL;
    else
      v26 = 479LL - v25;
    v27 = v31;
    LODWORD(v28) = v31;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x131u,
      &WPP_1dcc9d2aaa3631c0f5d5e72547d76d10_Traceguids,
      &asc_1803A4780[v26],
      v4,
      v28,
      v29);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v29);
  return v27;
}
