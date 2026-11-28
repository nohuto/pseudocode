/*
 * XREFs of ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1803ACA78
 * Callers:
 *     ??$MatchingTypeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x1803ADF10 (--$MatchingTypeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$CompactBinaryReader@VInputBuffe.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1803B56D4 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z @ 0x1803BC918 (--$resize_list@V-$vector@HV-$allocator@H@std@@@std@@@bond@@YAXAEAV-$vector@HV-$allocator@H@std@@.c)
 */

__int64 __fastcall bond::DeserializeElements<std::vector<int>,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 result; // rax
  _DWORD *v6; // rdi
  _DWORD *v7; // rsi
  bond::InputBuffer *v8; // rcx
  _DWORD *v9; // rbx
  unsigned int v10; // [rsp+30h] [rbp+8h]

  result = bond::resize_list<std::vector<int>>(a1, a3);
  v6 = (_DWORD *)*a1;
  v7 = (_DWORD *)a1[1];
  while ( v6 != v7 )
  {
    v8 = *(bond::InputBuffer **)a2;
    v9 = v6;
    *(_BYTE *)(a2 + 8) = 0;
    ++v6;
    bond::InputBuffer::ReadVariableUnsigned<unsigned int>(v8);
    result = -(v10 & 1);
    *v9 = result ^ (v10 >> 1);
  }
  return result;
}
