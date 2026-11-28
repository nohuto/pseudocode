/*
 * XREFs of ??$DeserializeContainer@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1801F8404
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x1801F7994 (--$Deserialize@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URa_ea_1801F7994.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9C2C (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 *     ??$Deserialize@URadialControllerTool@Input@Data@Windows@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801F6624 (--$Deserialize@URadialControllerTool@Input@Data@Windows@@@-$value@XAEAV-$SimpleProtocolReader@VI.c)
 *     ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x180211FC4 (--$resize_list@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControlle.c)
 */

_DWORD *__fastcall bond::DeserializeContainer<std::vector<Windows::Data::Input::RadialControllerTool>,bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  int v6; // r14d
  __int64 v7; // r8
  unsigned int v8; // edi
  _DWORD *result; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  v6 = **(_DWORD **)(a2 + 16);
  if ( *(_WORD *)(a3 + 40) == 1 )
  {
    v7 = *(unsigned int *)(a3 + 32);
    if ( (unsigned int)(*(_DWORD *)(a3 + 24) - v7) < 4 )
      bond::InputBuffer::EofException((bond::InputBuffer *)a3, 4);
    v8 = *(_DWORD *)(v7 + *(_QWORD *)(a3 + 16));
    *(_DWORD *)(a3 + 32) = v7 + 4;
  }
  else
  {
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a3, &v12);
    v8 = v12;
  }
  result = *(_DWORD **)(a2 + 16);
  if ( v6 == *result )
  {
    result = (_DWORD *)bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(a1, v8);
    v10 = *a1;
    v11 = a1[1];
    while ( v10 != v11 )
    {
      v10 += 144LL;
      result = (_DWORD *)bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>::Deserialize<Windows::Data::Input::RadialControllerTool>(a2);
    }
  }
  else
  {
    for ( ; v8; --v8 )
      result = (_DWORD *)bond::SimpleProtocolReader<bond::InputBuffer>::Skip(a3, v6);
  }
  return result;
}
