/*
 * XREFs of ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800632E0
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180069A10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x1800578CC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800578CC.c)
 *     ??$_Construct@PEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXPEAPEBG0@Z @ 0x180059510 (--$_Construct@PEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18005CF40 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@_ea_18005CF40.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18005D144 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180070190 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeSerialPortData(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        __int64 a2)
{
  __int64 i; // rbx
  HSTRING *v4; // r8
  SystemSettings::DataModel *v5; // rcx
  int ResourceStringById; // eax
  void **StringRawBuffer; // rax
  void **v8; // rax
  _QWORD *v9; // rax
  HSTRING string; // [rsp+28h] [rbp-19h] BYREF
  __int128 v11; // [rsp+30h] [rbp-11h] BYREF
  __int64 v12; // [rsp+40h] [rbp-1h]
  __int64 v13; // [rsp+48h] [rbp+7h]
  void *v14[4]; // [rsp+50h] [rbp+Fh] BYREF
  SystemSettings::DataModel *v15[4]; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v13 = -2LL;
  v11 = 0LL;
  v12 = 0LL;
  std::vector<std::wstring>::_Construct<unsigned short const * *>(&v11, a2, (__int64)&unk_1803FBE98);
  for ( i = v11; i != *((_QWORD *)&v11 + 1); i += 32LL )
  {
    string = 0LL;
    std::operator+<unsigned short>((__int64)v15, (__int64)&unk_1804035B8, i);
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = (SystemSettings::DataModel *)v15;
    if ( v15[3] >= (SystemSettings::DataModel *)8 )
      v5 = v15[0];
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v5, &string, v4);
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x7A,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById,
        (int)string);
      break;
    }
    StringRawBuffer = (void **)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring(v14, StringRawBuffer);
    v8 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 50, i);
    if ( v8 != v14 )
      std::wstring::assign(v8);
    v9 = std::unordered_map<std::wstring,std::wstring>::operator[]((unsigned __int64 *)this + 52, (__int64)v14);
    if ( v9 != (_QWORD *)i )
      std::wstring::assign(v9);
    std::vector<std::wstring>::push_back((char *)this + 376, v14);
    std::wstring::_Tidy(v14, 1, 0LL);
    std::wstring::_Tidy((void **)v15, 1, 0LL);
    WindowsDeleteString(string);
    string = 0LL;
  }
  std::vector<std::wstring const>::_Tidy(&v11);
}
