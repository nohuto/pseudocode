/*
 * XREFs of ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1800C8994
 * Callers:
 *     ??$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1800C84A8 (--$unmarshal@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_data@ULunarCalend.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1801D1038 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1801D1280 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 * Callees:
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1800C9394 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(
        bond::blob *a1,
        const struct bond::blob *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  bond::blob::blob(a1, a2);
  *(_DWORD *)(v3 + 32) = *(_DWORD *)(v2 + 32);
  *(_WORD *)(v3 + 40) = *(_WORD *)(v2 + 40);
  return v3;
}
