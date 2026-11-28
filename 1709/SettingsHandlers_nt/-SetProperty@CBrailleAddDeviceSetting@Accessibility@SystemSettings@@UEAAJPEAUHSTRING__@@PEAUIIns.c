/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180064EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x18006432C (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800654D0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180068194 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180069A14 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=4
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
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303598, v7) )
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
          (void *)0x652,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v11);
LABEL_25:
        WindowsDeleteString(string);
        goto LABEL_33;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign((void **)this + 28, StringRawBuffer);
      *((_BYTE *)this + 320) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803035B8);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803035F8, v9) )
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
          (void *)0x65A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_25;
      }
      v16 = (void **)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::wstring(v25, v16);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
        &qword_1803B6B78,
        v24,
        v25);
      std::wstring::_Tidy(v25, 1, 0LL);
      if ( v24[0] == qword_1803B6B78 )
      {
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x65D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        goto LABEL_25;
      }
      if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 256) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v24[0] + 48LL) )
        std::wstring::assign((char *)this + 256);
      if ( (unsigned int)std::wstring::compare((char *)this + 256, L"USB") )
      {
        if ( (unsigned int)std::wstring::compare((char *)this + 256, L"Serial") )
        {
          v8 = -2147418113;
          goto LABEL_25;
        }
        *(_WORD *)((char *)this + 321) = 256;
        *((_BYTE *)this + 323) = 0;
      }
      else
      {
        *(_WORD *)((char *)this + 321) = 1;
        *((_BYTE *)this + 323) = 1;
        std::wstring::assign((void **)this + 36, (void *)&PreviousValue);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180303638);
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180303660);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180303688);
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303638, v13) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AB6B0, v17) )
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
          (void *)0x67E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_25;
      }
      v20 = (void **)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::wstring(v25, v20);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::lower_bound(
        &xmmword_1803B6BE0,
        v24,
        v25);
      std::wstring::_Tidy(v25, 1, 0LL);
      if ( v24[0] == (_QWORD)xmmword_1803B6BE0 )
      {
        v8 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x682,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        goto LABEL_25;
      }
      if ( (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this + 288) != (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)(v24[0] + 48LL) )
        std::wstring::assign((char *)this + 288);
      *((_BYTE *)this + 323) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180303688);
    }
    WindowsDeleteString(string);
LABEL_32:
    v8 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x64D,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)v6);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  return v8;
}
