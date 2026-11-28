/*
 * XREFs of ??$DeserializeMap@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@3_bond_enumerators@0@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1801F90F4
 * Callers:
 *     ??$Deserialize@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x1801F6AC8 (--$Deserialize@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@_ea_1801F6AC8.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9C2C (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 *     ??$MatchingMapByKey@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@detail@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@W4BondDataType@4_bond_enumerators@1@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@I@Z @ 0x1801FB404 (--$MatchingMapByKey@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadial.c)
 */

_DWORD *__fastcall bond::DeserializeMap<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  int v8; // ebp
  __int64 v9; // r8
  int v10; // edi
  _DWORD *result; // rax
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v8 = **(_DWORD **)(a3 + 16);
  if ( *(_WORD *)(a4 + 40) == 1 )
  {
    v9 = *(unsigned int *)(a4 + 32);
    if ( (unsigned int)(*(_DWORD *)(a4 + 24) - v9) < 4 )
      bond::InputBuffer::EofException((bond::InputBuffer *)a4, 4);
    v10 = *(_DWORD *)(v9 + *(_QWORD *)(a4 + 16));
    *(_DWORD *)(a4 + 32) = v9 + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a4, &v12);
    v10 = v12;
  }
  result = *(_DWORD **)(a3 + 16);
  if ( v8 == *result )
    return (_DWORD *)bond::detail::MatchingMapByKey<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>,bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
                       a1,
                       a2,
                       a3,
                       a4,
                       v10);
  for ( ; v10; --v10 )
  {
    bond::SimpleProtocolReader<bond::InputBuffer>::Skip(a4, a2);
    result = (_DWORD *)bond::SimpleProtocolReader<bond::InputBuffer>::Skip(a4, v8);
  }
  return result;
}
