/*
 * XREFs of ?ReadBondType@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@IEAAXAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803C85A0
 * Callers:
 *     ?ReadContainerBegin@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1803C8BE8 (-ReadContainerBegin@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondData.c)
 *     ?ReadContainerBegin@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803C8C34 (-ReadContainerBegin@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_b.c)
 *     ?ReadFieldBegin@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1803C9184 (-ReadFieldBegin@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enum.c)
 * Callees:
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x1803C8474 (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 */

__int64 __fastcall bond::MafiaBinaryReader<bond::InputBuffer>::ReadBondType(bond::InputBuffer *a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned __int8 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  bond::InputBuffer::Read(a1, &v4);
  result = v4;
  *a2 = v4;
  return result;
}
