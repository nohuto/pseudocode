/*
 * XREFs of ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x1803B03D8
 * Callers:
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1803C8D6C (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadFieldBegin@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1803C9184 (-ReadFieldBegin@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enum.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1803C9678 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$JSONReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1803C96C8 (-ReadVersion@-$JSONReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1803C9714 (-ReadVersion@-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?ReadVersion@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x1803C975C (-ReadVersion@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1803C5438 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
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
