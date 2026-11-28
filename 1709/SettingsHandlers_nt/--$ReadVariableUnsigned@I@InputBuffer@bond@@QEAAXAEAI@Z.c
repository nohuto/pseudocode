/*
 * XREFs of ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800C680C
 * Callers:
 *     ??$Read@H@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z @ 0x1800C66B0 (--$Read@H@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAH@Z.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z @ 0x1800CC2C0 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAU-$pair@W4BondDa.c)
 *     ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800CC318 (-ReadContainerBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x1800CC404 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800CCA8C (-Skip@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C9558 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@I$06@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x1800CC0AC (-Read@-$VariableUnsignedUnchecked@I$06@input_buffer@bond@@SAXAEAPEBDAEAI@Z.c)
 */

__int64 __fastcall bond::InputBuffer::ReadVariableUnsigned<unsigned int>(bond::InputBuffer *this, _DWORD *a2)
{
  __int64 v3; // rcx
  char *v4; // r9
  unsigned int v5; // r8d
  char *v6; // r9
  __int64 result; // rax
  char *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((unsigned int *)this + 8);
  if ( *((unsigned int *)this + 6) <= (unsigned __int64)(v3 + 4) )
    return bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>(this, a2);
  v4 = (char *)(v3 + *((_QWORD *)this + 2));
  v5 = *v4;
  v6 = v4 + 1;
  v8 = v6;
  result = v5 & 0x7F;
  *a2 = result;
  if ( v5 >= 0x80 )
  {
    result = bond::input_buffer::VariableUnsignedUnchecked<unsigned int,7>::Read(&v8);
    LODWORD(v6) = (_DWORD)v8;
  }
  *((_DWORD *)this + 8) = (_DWORD)v6 - *((_DWORD *)this + 4);
  return result;
}
