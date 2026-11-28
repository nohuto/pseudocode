/*
 * XREFs of ?AddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18003D0BC
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x18007B7F8 (-ConsumePayloadAndAddValueRaw@JsonEtwReader@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z @ 0x18003E0C0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEtwReader@@IPEBX@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

char __fastcall JsonEtwReader::AddValueRaw(
        UtcJsonEtwReader *a1,
        const struct JsonEtwReader::FieldInfo *a2,
        int a3,
        unsigned int a4,
        void *Src)
{
  bool (__fastcall *v9)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *); // r14
  char result; // al
  int v11; // [rsp+40h] [rbp-28h] BYREF

  v9 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEtwReader::FieldInfo *, unsigned int, const void *))(*(_QWORD *)a1 + 64LL);
  if ( v9 == UtcJsonEtwReader::OnShouldAddValue )
    result = UtcJsonEtwReader::OnShouldAddValue(a1, a2, a4, Src);
  else
    result = v9(a1, a2, a4, Src);
  if ( result )
    return JsonBuilder::AddValue(*((_QWORD *)a1 + 4), (int)&v11, 0, (int)a2, (__int64)a2 + 16, a3, a4, Src);
  return result;
}
