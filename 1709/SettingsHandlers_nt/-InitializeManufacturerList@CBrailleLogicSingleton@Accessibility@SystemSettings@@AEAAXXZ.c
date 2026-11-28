/*
 * XREFs of ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18005C448
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180062DA0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A0A8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV21@@Z @ 0x180055E74 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180069CB0 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=27
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeManufacturerList(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  void **v2; // rax
  void **v3; // rax
  void **v4; // rax
  void **v5; // rax
  void **v6; // rax
  void **v7; // rax
  void **v8; // rax
  void **v9; // rax
  void **v10; // rax
  void **v11; // rax
  void **v12; // rax
  void **v13; // rax
  void **v14; // rax
  void **v15; // rax
  void **v16; // rax
  void **v17; // rax
  void **v18; // rax
  void **v19; // rax
  void **v20; // rax
  void **v21; // rax
  void **v22; // rax
  void **v23; // rax
  void **v24; // rax
  void **v25; // rax
  void **v26; // rax
  void **v27; // rax
  void **v28; // rax
  __int64 *v29; // rdi
  __int64 *v30; // rbx
  __int64 *v31; // rax
  __int64 *i; // rax
  void *v33[4]; // [rsp+28h] [rbp-28h] BYREF

  std::wstring::wstring(v33, (void **)L"Albatross");
  v2 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v2, L"at");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Alva");
  v3 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v3, L"al");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"B2G");
  v4 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v4, L"bg");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Baum");
  v5 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v5, L"bm");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"BrailleLite");
  v6 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v6, L"bl");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"BrailleMemo");
  v7 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v7, L"mm");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"BrailleNote");
  v8 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v8, L"bn");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Cebra");
  v9 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v9, L"ce");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"CombiBraille");
  v10 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v10, L"cb");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"EcoBraille");
  v11 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v11, L"ec");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"EuroBraille");
  v12 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v12, L"eu");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"FreedomScientific");
  v13 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v13, L"fs");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"HandyTech");
  v14 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v14, L"ht");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Hedo");
  v15 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v15, L"hd");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"HIMS");
  v16 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v16, L"hm");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"HumanWare");
  v17 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v17, L"hw");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Iris");
  v18 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v18, L"ir");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"MDV");
  v19 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v19, L"md");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Metec");
  v20 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v20, L"mt");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"MiniBraille");
  v21 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v21, L"mn");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"MultiBraille");
  v22 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v22, L"mb");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"NinePoint");
  v23 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v23, L"np");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Papenmeier");
  v24 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v24, L"pm");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Pegasus");
  v25 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v25, L"pg");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Seika");
  v26 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v26, L"sk");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"TSI");
  v27 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v27, L"ts");
  std::wstring::_Tidy(v33, 1, 0LL);
  std::wstring::wstring(v33, (void **)L"Voyager");
  v28 = (void **)std::map<std::wstring,std::wstring>::operator[]((__int64 *)this + 31, v33);
  std::wstring::assign(v28, L"vo");
  std::wstring::_Tidy(v33, 1, 0LL);
  v29 = (__int64 *)*((_QWORD *)this + 31);
  v30 = (__int64 *)*v29;
  while ( v30 != v29 )
  {
    std::vector<std::wstring>::push_back((char *)this + 264, v30 + 4);
    if ( !*((_BYTE *)v30 + 25) )
    {
      v31 = (__int64 *)v30[2];
      if ( *((_BYTE *)v31 + 25) )
      {
        for ( i = (__int64 *)v30[1]; !*((_BYTE *)i + 25) && v30 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v30 = i;
        v30 = i;
      }
      else
      {
        do
        {
          v30 = v31;
          v31 = (__int64 *)*v31;
        }
        while ( !*((_BYTE *)v31 + 25) );
      }
    }
  }
}
