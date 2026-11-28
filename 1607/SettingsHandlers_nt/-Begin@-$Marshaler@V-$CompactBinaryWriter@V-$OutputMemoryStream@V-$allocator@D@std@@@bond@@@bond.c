/*
 * XREFs of ?Begin@?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBAXAEBUMetadata@2@@Z @ 0x18026AF00
 * Callers:
 *     ??$Apply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18024619C (--$Apply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@b.c)
 *     ??$Apply@V?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@URadialControllerSettingsCache@Input@Data@Windows@@@bond@@YA_NAEBV?$Marshaler@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@0@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x180246234 (--$Apply@V-$Marshaler@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@s_ea_180246234.c)
 * Callees:
 *     ??$Write@G@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBG@Z @ 0x180259D0C (--$Write@G@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBG@Z.c)
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z @ 0x18025A290 (--$WriteVariableUnsigned@I@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXI@Z.c)
 */

__int64 __fastcall bond::Marshaler<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::Begin(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 result; // rax
  __int64 *v4; // rcx
  unsigned int *v5; // rdx

  v1 = *(__int64 **)a1;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned short>(**(_QWORD **)a1, (unsigned __int16 *)"CB");
  result = bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned short>(*v1, (unsigned __int16 *)v1 + 8);
  v4 = *(__int64 **)a1;
  if ( !*(_BYTE *)(a1 + 8) )
  {
    result = 2LL;
    if ( *((_WORD *)v4 + 8) == 2 )
    {
      v5 = (unsigned int *)v4[1];
      v4[1] = (__int64)(v5 + 1);
      return bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*v4, *v5);
    }
  }
  return result;
}
