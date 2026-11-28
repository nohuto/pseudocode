/*
 * XREFs of ??$ReadContainerBegin@U?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1800D9208
 * Callers:
 *     ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1801F974C (--$DeserializeMap@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s_ea_1801F974C.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::SimpleProtocolReader<bond::InputBuffer>::ReadContainerBegin<std::pair<enum bond::_bond_enumerators::BondDataType::BondDataType,enum bond::_bond_enumerators::BondDataType::BondDataType>>(
        __int64 a1,
        _DWORD *a2)
{
  __int64 result; // rax

  if ( *(_WORD *)(a1 + 40) != 1 )
    return bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a1);
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - *(_DWORD *)(a1 + 32)) < 4 )
    bond::InputBuffer::EofException((bond::InputBuffer *)a1, 4u);
  result = *(_QWORD *)(a1 + 16);
  *a2 = *(_DWORD *)(*(unsigned int *)(a1 + 32) + result);
  *(_DWORD *)(a1 + 32) += 4;
  return result;
}
