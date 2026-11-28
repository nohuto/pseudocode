/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18006B950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x18006AF60 (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18006E9E8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006FE68 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::SetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // r8
  __int64 v10; // rbx
  int v11; // eax
  WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v13; // r8
  __int64 v14; // rbx
  int v15; // eax
  void **v16; // rax
  const unsigned __int16 *v17; // r8
  __int64 v18; // rbx
  int v19; // eax
  void **v20; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v23; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+30h] [rbp-40h] BYREF
  void *v25[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v24[1] = -2LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v23);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338688, v7) )
    {
      v10 = v23;
      WindowsDeleteString(0LL);
      string = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 152LL))(v10, &string);
      v8 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x5BB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v11);
LABEL_25:
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_33;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign((void **)this + 26, StringRawBuffer);
      *((_BYTE *)this + 304) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803386A8);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803386E8, v9) )
    {
      v14 = v23;
      WindowsDeleteString(0LL);
      string = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 152LL))(v14, &string);
      v8 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x5C3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_25;
      }
      v16 = (void **)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::wstring(v25, v16);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
        &qword_180403718,
        v24,
        v25);
      std::wstring::_Tidy(v25, 1, 0LL);
      if ( v24[0] == qword_180403718 )
      {
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5C6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        goto LABEL_25;
      }
      if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 240) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v24[0] + 48LL) )
        std::wstring::assign((char *)this + 240);
      if ( (unsigned int)std::wstring::compare((char *)this + 240, L"USB") )
      {
        if ( (unsigned int)std::wstring::compare((char *)this + 240, L"Serial") )
        {
          v8 = -2147418113;
          goto LABEL_25;
        }
        *(_WORD *)((char *)this + 305) = 256;
        *((_BYTE *)this + 307) = 0;
      }
      else
      {
        *(_WORD *)((char *)this + 305) = 1;
        *((_BYTE *)this + 307) = 1;
        std::wstring::assign((void **)this + 34, (void *)&pszDefault);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180338728);
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180338750);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180338778);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338728, v13) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180338798, v17) )
          SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((void **)this - 4);
        goto LABEL_32;
      }
      v18 = v23;
      WindowsDeleteString(0LL);
      string = 0LL;
      v19 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 152LL))(v18, &string);
      v8 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x5E7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_25;
      }
      v20 = (void **)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::wstring(v25, v20);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
        &qword_180403780,
        v24,
        v25);
      std::wstring::_Tidy(v25, 1, 0LL);
      if ( v24[0] == qword_180403780 )
      {
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5EB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        goto LABEL_25;
      }
      if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 272) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v24[0] + 48LL) )
        std::wstring::assign((char *)this + 272);
      *((_BYTE *)this + 307) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180338778);
    }
    WindowsDeleteString(string);
    string = 0LL;
LABEL_32:
    v8 = -2147467263;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BD,
      (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
      (const char *)0x80004001LL);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x5B6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)v6);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v8;
}
