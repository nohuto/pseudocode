/*
 * XREFs of ?AddValueGuid@JsonEtwReader@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18007D07C
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall JsonEtwReader::AddValueGuid(void ***this, const struct JsonEtwReader::FieldInfo *a2, char *a3)
{
  char (__fastcall *v6)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *, unsigned int, char *); // rbp
  char ShouldAddValue; // al
  __int128 v8; // [rsp+40h] [rbp-18h] BYREF

  v6 = (char (__fastcall *)(UtcJsonEtwReader *, const struct JsonEtwReader::FieldInfo *, unsigned int, char *))(*this)[8];
  if ( v6 == UtcJsonEtwReader::OnShouldAddValue )
    ShouldAddValue = UtcJsonEtwReader::OnShouldAddValue((UtcJsonEtwReader *)this, a2, 0x10u, a3);
  else
    ShouldAddValue = v6((UtcJsonEtwReader *)this, a2, 16u, a3);
  if ( ShouldAddValue )
    JsonBuilder::AddValue(this[4], &v8, 0, (__int64)a2, (char **)a2 + 2, 0xCAu, 0x10u, a3);
}
