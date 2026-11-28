/*
 * XREFs of ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18024FE88
 * Callers:
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18026D904 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadFieldBegin@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18026DD1C (-ReadFieldBegin@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enum.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18026E210 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$JSONReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18026E260 (-ReadVersion@-$JSONReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18026E2AC (-ReadVersion@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x18026E2F4 (-ReadVersion@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18026B870 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::InputBuffer::Read<unsigned short>(__int64 a1, _WORD *a2)
{
  __int64 result; // rax

  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - *(_DWORD *)(a1 + 32)) < 2 )
    bond::InputBuffer::EofException((bond::InputBuffer *)a1, 2u);
  result = *(_QWORD *)(a1 + 16);
  *a2 = *(_WORD *)(*(unsigned int *)(a1 + 32) + result);
  *(_DWORD *)(a1 + 32) += 2;
  return result;
}
