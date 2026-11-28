/*
 * XREFs of ??$SkipMap@V?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@bond@@YAXW4BondDataType@1_bond_enumerators@0@AEBV?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@@Z @ 0x1800DB960
 * Callers:
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1800DB114 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x1800DA5E0 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@0@AEBVRuntimeSchema@0@@Z @ 0x1800DB114 (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$SimpleProtocolReader@V.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?Skip@?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z @ 0x1800E9C2C (-Skip@-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@.c)
 */

__int64 __fastcall bond::SkipMap<bond::value<void,bond::SimpleProtocolReader<bond::InputBuffer> &,void>,bond::SimpleProtocolReader<bond::InputBuffer>>(
        unsigned int a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r8
  int v7; // edi
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_WORD *)(a3 + 40) == 1 )
  {
    v6 = *(unsigned int *)(a3 + 32);
    if ( (unsigned int)(*(_DWORD *)(a3 + 24) - v6) < 4 )
      bond::InputBuffer::EofException((bond::InputBuffer *)a3, 4u);
    v7 = *(_DWORD *)(v6 + *(_QWORD *)(a3 + 16));
    result = (unsigned int)(v6 + 4);
    *(_DWORD *)(a3 + 32) = result;
  }
  else
  {
    result = bond::InputBuffer::ReadVariableUnsigned<unsigned int>((bond::InputBuffer *)a3, &v10);
    v7 = v10;
  }
  for ( ; v7; --v7 )
  {
    bond::SimpleProtocolReader<bond::InputBuffer>::Skip(a3, a1);
    v9 = *(_QWORD *)a2;
    *(_BYTE *)(a2 + 40) = 0;
    result = bond::Skip<bond::SimpleProtocolReader<bond::InputBuffer>>(v9, (const struct bond::RuntimeSchema *)(a2 + 8));
  }
  return result;
}
