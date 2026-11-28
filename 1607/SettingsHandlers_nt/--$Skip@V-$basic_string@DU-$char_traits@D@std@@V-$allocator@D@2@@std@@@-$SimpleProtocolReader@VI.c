/*
 * XREFs of ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x180258DAC
 * Callers:
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180258EA4 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026E7F0 (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 * Callees:
 *     ?ReadSize@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z @ 0x18026DDD0 (-ReadSize@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@IEAAXAEAI@Z.c)
 */

__int64 __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::Skip<std::string>(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  bond::SimpleProtocolReader<bond::InputBuffer>::ReadSize(a1, &v4);
  v2 = *(_DWORD *)(a1 + 32);
  result = (unsigned int)(*(_DWORD *)(a1 + 24) - v2);
  if ( v4 <= (unsigned int)result )
  {
    result = v2 + v4;
    *(_DWORD *)(a1 + 32) = result;
  }
  return result;
}
