/*
 * XREFs of ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x1800DBB78
 * Callers:
 *     ?Begin@?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x1800E61A8 (-Begin@-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800EA660 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned short>(
        __int64 a1,
        unsigned __int16 *a2)
{
  __int64 v2; // r9
  __int64 result; // rax

  v2 = *(unsigned int *)(a1 + 28);
  if ( v2 + (unsigned __int64)*(unsigned int *)(a1 + 32) + 2 > *(unsigned int *)(a1 + 24) )
    return bond::OutputMemoryStream<std::allocator<char>>::Write(a1, a2, 2LL);
  result = *a2;
  *(_WORD *)(v2 + *(_QWORD *)(a1 + 48)) = result;
  *(_DWORD *)(a1 + 28) += 2;
  return result;
}
