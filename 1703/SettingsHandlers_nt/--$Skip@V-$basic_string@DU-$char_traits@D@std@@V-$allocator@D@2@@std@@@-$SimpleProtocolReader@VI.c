/*
 * XREFs of ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXXZ @ 0x1800DB38C
 * Callers:
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800DB4A0 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$SimpleProtocolReader@VI.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9C2C (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::Skip<std::string>(__int64 a1)
{
  __int64 v2; // r8
  unsigned int v3; // edx
  int v4; // ecx
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 40) == 1 )
  {
    v2 = *(unsigned int *)(a1 + 32);
    if ( (unsigned int)(*(_DWORD *)(a1 + 24) - v2) < 4 )
      bond::InputBuffer::EofException((bond::InputBuffer *)a1, 4u);
    v3 = *(_DWORD *)(v2 + *(_QWORD *)(a1 + 16));
    *(_DWORD *)(a1 + 32) = v2 + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a1, &v6);
    v3 = v6;
  }
  v4 = *(_DWORD *)(a1 + 32);
  result = (unsigned int)(*(_DWORD *)(a1 + 24) - v4);
  if ( v3 <= (unsigned int)result )
  {
    result = v4 + v3;
    *(_DWORD *)(a1 + 32) = result;
  }
  return result;
}
