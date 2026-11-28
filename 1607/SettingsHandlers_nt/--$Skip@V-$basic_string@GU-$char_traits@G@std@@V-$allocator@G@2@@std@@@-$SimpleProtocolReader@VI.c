/*
 * XREFs of ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x180258EE0
 * Callers:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180258FD8 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180259094 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadia_ea_180259094.c)
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18025916C (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadia_ea_18025916C.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026E7F0 (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 * Callees:
 *     ?ReadSize@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z @ 0x18026DDD0 (-ReadSize@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z.c)
 */

__int64 __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::Skip<std::wstring>(__int64 a1)
{
  int v2; // edx
  __int64 result; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  bond::SimpleProtocolReader<bond::InputBuffer>::ReadSize(a1, &v4);
  v2 = *(_DWORD *)(a1 + 32);
  result = (unsigned int)(*(_DWORD *)(a1 + 24) - v2);
  if ( 2 * v4 <= (unsigned int)result )
  {
    result = (unsigned int)(v2 + 2 * v4);
    *(_DWORD *)(a1 + 32) = result;
  }
  return result;
}
