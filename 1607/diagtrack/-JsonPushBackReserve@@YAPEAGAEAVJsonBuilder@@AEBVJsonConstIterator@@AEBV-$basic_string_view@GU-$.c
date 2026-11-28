/*
 * XREFs of ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18010C98C
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z @ 0x1800253C0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@@Z.c)
 *     ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI@Z @ 0x18010C8F4 (-JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$c.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x18010CAA0 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

char *__fastcall JsonPushBackReserve(void **a1, __int64 a2, char **a3, int a4)
{
  int v5[6]; // [rsp+40h] [rbp-18h] BYREF

  JsonBuilder::AddValue(a1, v5, 0, a2, a3, 0xF5u, 2 * a4, 0LL);
  return JsonValue::Data((JsonValue *)(**(_QWORD **)v5 + 4LL * (unsigned int)v5[2]), 0LL);
}
