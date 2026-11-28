/*
 * XREFs of ?GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEBGW4DoublePinyinLeadKeyMode@TaihangCore@@G0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013E638
 * Callers:
 *     ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180108D20 (-Invoke@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@MEAAJPEAU.c)
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EC54 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A100 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067EC8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18011D450 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DoublePinyinSchemeHelper::GetRegistrySchemeFromSerializedScheme(
        char *a1,
        unsigned int a2,
        wchar_t a3,
        char *a4,
        _QWORD *a5)
{
  __int64 v7; // rsi
  _WORD *v8; // rax
  __int64 v9; // rax
  wchar_t v10; // dx
  const char *v11; // r9
  void *v13[5]; // [rsp+28h] [rbp-E0h] BYREF
  wchar_t Buffer[64]; // [rsp+50h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v7 = a2;
  a5[2] = 0LL;
  if ( a5[3] < 8uLL )
    v8 = a5;
  else
    v8 = (_WORD *)*a5;
  *v8 = 0;
  try
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a1[2 * v9] );
    if ( v9 )
      std::wstring::append(a5, a1);
    else
      std::wstring::append(a5, (char *)L"empty");
    std::wstring::append(a5, (char *)L"*");
    swprintf_s(Buffer, 0x40uLL, L"%I64u", v7, -2LL);
    std::wstring::wstring(v13, (void **)Buffer);
    std::wstring::append(a5, v13, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::_Tidy(v13, 1, 0LL);
    std::wstring::append(a5, (char *)L"*");
    if ( (_DWORD)v7 )
    {
      std::wstring::push_back(a5, 0x5Eu);
    }
    else
    {
      if ( a3 )
        v10 = a3;
      else
        v10 = 111;
      std::wstring::push_back(a5, v10);
    }
    std::wstring::append(a5, (char *)L"*");
    std::wstring::append(a5, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\doublepinyinschemehelper.cpp",
      v11);
  }
  return 0LL;
}
