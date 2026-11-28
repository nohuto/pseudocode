/*
 * XREFs of ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180062888
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180069A10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x1800578CC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800578CC.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18005CF40 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@_ea_18005CF40.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18005D144 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180070190 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180117504 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180117504.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeConnectionTypeData(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 i; // rbx
  HSTRING *v3; // r8
  SystemSettings::DataModel *v4; // rcx
  int ResourceStringById; // eax
  void **StringRawBuffer; // rax
  void **v7; // rax
  _QWORD *v8; // rax
  HSTRING string; // [rsp+28h] [rbp-19h] BYREF
  __int128 v10; // [rsp+30h] [rbp-11h] BYREF
  __int64 v11; // [rsp+40h] [rbp-1h]
  __int64 v12; // [rsp+48h] [rbp+7h]
  SystemSettings::DataModel *v13[4]; // [rsp+50h] [rbp+Fh] BYREF
  void *v14[4]; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v12 = -2LL;
  v10 = 0LL;
  v11 = 0LL;
  std::wstring::wstring((void **)v13, (void **)L"Serial");
  std::vector<std::wstring>::push_back(&v10, v13);
  std::wstring::_Tidy((void **)v13, 1, 0LL);
  std::wstring::wstring((void **)v13, (void **)L"USB");
  std::vector<std::wstring>::push_back(&v10, v13);
  std::wstring::_Tidy((void **)v13, 1, 0LL);
  for ( i = v10; i != *((_QWORD *)&v10 + 1); i += 32LL )
  {
    string = 0LL;
    std::operator+<unsigned short>((__int64)v13, (__int64)&unk_180403598, i);
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = (SystemSettings::DataModel *)v13;
    if ( v13[3] >= (SystemSettings::DataModel *)8 )
      v4 = v13[0];
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v4, &string, v3);
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x69,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById,
        (int)string);
      break;
    }
    StringRawBuffer = (void **)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring(v14, StringRawBuffer);
    v7 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 37, i);
    if ( v7 != v14 )
      std::wstring::assign(v7);
    v8 = std::unordered_map<std::wstring,std::wstring>::operator[]((unsigned __int64 *)this + 39, (__int64)v14);
    if ( v8 != (_QWORD *)i )
      std::wstring::assign(v8);
    std::vector<std::wstring>::push_back((char *)this + 272, v14);
    std::wstring::_Tidy(v14, 1, 0LL);
    std::wstring::_Tidy((void **)v13, 1, 0LL);
    WindowsDeleteString(string);
    string = 0LL;
  }
  std::vector<std::wstring const>::_Tidy(&v10);
}
