/*
 * XREFs of ??$MapByKey@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$JSONReader@VInputBuffer@bond@@@1@I@Z @ 0x18024C118
 * Callers:
 *     ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$JSONReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$JSONReader@VInputBuffer@bond@@@0@@Z @ 0x1802499CC (--$DeserializeMap@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s_ea_1802499CC.c)
 * Callees:
 *     ??$DeserializeMapElements@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@XAEAV?$JSONReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18024A570 (--$DeserializeMapElements@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato_ea_18024A570.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$JSONReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$JSONReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180258F58 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$JSONReader@VInputBuffer.c)
 *     ?SkipType@?$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026EA0C (-SkipType@-$JSONReader@VInputBuffer@bond@@@bond@@AEAAXW4BondDataType@3_bond_enumerators@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::detail::MapByKey<std::map<std::wstring,Windows::Data::Input::RadialControllerActions>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>,bond::JSONReader<bond::InputBuffer>>(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 a4,
        int a5)
{
  int v8; // ebx
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  char v10; // [rsp+30h] [rbp-18h]

  v8 = a5;
  if ( a2 == 18 )
  {
    v9 = a4;
    v10 = 0;
    bond::DeserializeMapElements<std::map<std::wstring,Windows::Data::Input::RadialControllerActions>,bond::value<std::wstring,bond::JSONReader<bond::InputBuffer> &,void>,bond::value<void,bond::JSONReader<bond::InputBuffer> &,void>>(
      a1,
      (__int64)&v9,
      a3,
      a5);
    if ( v10 )
      bond::Skip<std::wstring,bond::JSONReader<bond::InputBuffer>>(v9);
  }
  else if ( a5 )
  {
    do
    {
      bond::JSONReader<bond::InputBuffer>::SkipType(a4, a2);
      *((_BYTE *)a3 + 40) = 0;
      bond::JSONReader<bond::InputBuffer>::SkipType(*a3, *(unsigned int *)a3[2]);
      --v8;
    }
    while ( v8 );
  }
}
