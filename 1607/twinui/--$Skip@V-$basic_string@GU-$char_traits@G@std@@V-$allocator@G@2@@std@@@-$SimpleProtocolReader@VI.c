/*
 * XREFs of ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1803B666C
 * Callers:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6764 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ??$Skip@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1803B6860 (--$Skip@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadia_ea_1803B6860.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803CAFBC (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 * Callees:
 *     ?ReadSize@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z @ 0x1803C9238 (-ReadSize@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z.c)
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
