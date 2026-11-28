/*
 * XREFs of ??$Read@F@InputBuffer@bond@@QEAAXAEAF@Z @ 0x1800D81D4
 * Callers:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$MafiaBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800D6030 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$R_ea_1800D6030.c)
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1800D6230 (--$BasicTypeField@V-$To@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V-$R_ea_1800D6230.c)
 *     ??$Deserialize@H@?$value@FAEAV?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x1801F6548 (--$Deserialize@H@-$value@FAEAV-$MafiaBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800E6644 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

__int64 __fastcall bond::InputBuffer::Read<short>(__int64 a1, _WORD *a2)
{
  __int64 v2; // r9
  __int16 v4; // cx
  __int64 result; // rax

  v2 = *(unsigned int *)(a1 + 32);
  if ( (unsigned int)(*(_DWORD *)(a1 + 24) - v2) < 2 )
    bond::InputBuffer::EofException((bond::InputBuffer *)a1, 2u);
  v4 = *(_WORD *)(v2 + *(_QWORD *)(a1 + 16));
  result = (unsigned int)(v2 + 2);
  *(_DWORD *)(a1 + 32) = result;
  *a2 = v4;
  return result;
}
