/*
 * XREFs of ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6860
 * Callers:
 *     ??1?$value@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x1803C1BB0 (--1-$value@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa_ea_1803C1BB0.c)
 * Callees:
 *     ??$Skip@URadialControllerActions@Input@Data@Windows@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1803B6080 (--$Skip@URadialControllerActions@Input@Data@Windows@@V-$SimpleProtocolReader@VInputBuffer@bond@@.c)
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1803B666C (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$SimpleProtocolReader@VI.c)
 *     ?ReadSize@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z @ 0x1803C9238 (-ReadSize@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<std::map<std::wstring,Windows::Data::Input::RadialControllerActions>,bond::SimpleProtocolReader<bond::InputBuffer>>(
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
      bond::Skip<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer>>(a1);
    }
  }
  catch ( ... )
  {
  }
  return result;
}
