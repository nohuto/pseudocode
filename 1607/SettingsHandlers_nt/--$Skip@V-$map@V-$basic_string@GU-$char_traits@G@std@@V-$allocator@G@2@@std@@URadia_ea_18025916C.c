/*
 * XREFs of ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18025916C
 * Callers:
 *     ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x180267C2C (--1-$value@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa_ea_180267C2C.c)
 * Callees:
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1802588B8 (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@b.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x180258EE0 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$SimpleProtocolReader@VI.c)
 *     ?ReadSize@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z @ 0x18026DDD0 (-ReadSize@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // edi
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  try
  {
    bond::SimpleProtocolReader<bond::InputBuffer>::ReadSize(a1, &v6);
    v4 = v6;
    while ( 1 )
    {
      result = v4--;
      if ( !(_DWORD)result )
        break;
      bond::SimpleProtocolReader<bond::InputBuffer>::Skip<std::wstring>(a1);
      bond::Skip<Windows::Data::Input::RadialControllerActionsCache,bond::SimpleProtocolReader<bond::InputBuffer>>(a1);
    }
  }
  catch ( ... )
  {
  }
  return result;
}
