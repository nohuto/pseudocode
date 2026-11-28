/*
 * XREFs of ?AddValueHex@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180081ADC
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x18003D980 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI@Z @ 0x1800FEC98 (-JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$c.c)
 */

void __fastcall JsonEtwReader::AddValueHex(
        JsonEtwReader *this,
        const struct JsonEtwReader::FieldInfo *a2,
        unsigned int a3,
        const void *a4)
{
  int v5; // ebp
  int v7; // edi

  v5 = (int)a4;
  v7 = (int)a2;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEtwReader *, const struct JsonEtwReader::FieldInfo *, _QWORD, const void *))(*(_QWORD *)this + 64LL))(
         this,
         a2,
         a3,
         a4) )
  {
    JsonPushBackHexDigits(*((_QWORD *)this + 4), v7, v7 + 16, v5, a3);
  }
}
