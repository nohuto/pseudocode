/*
 * XREFs of ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026D1C4
 * Callers:
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180248FA8 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader.c)
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@XAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180249244 (--$DeserializeContainer@V-$vector@HV-$allocator@H@std@@@std@@V-$value@XAEAV-$CompactBinaryReader.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x18026E60C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x180257E34 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x18026D00C (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 */

__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(
        bond::InputBuffer *this,
        _DWORD *a2,
        int *a3)
{
  unsigned int v6; // r8d
  __int64 result; // rax
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  bond::InputBuffer::Read(this, &v8);
  v6 = v8;
  *a3 = v8 & 0x1F;
  result = 2LL;
  if ( *((_WORD *)this + 20) != 2 || (v8 & 0xE0) == 0 )
    return bond::InputBuffer::ReadVariableUnsigned<unsigned int>(this, a2);
  *a2 = (v6 >> 5) - 1;
  return result;
}
