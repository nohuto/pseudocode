/*
 * XREFs of ?OnError@JsonEtwReader@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGZZ @ 0x18010C730
 * Callers:
 *     <none>
 * Callees:
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x18010CAA0 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

__int64 __fastcall JsonEtwReader::OnError(__int64 a1)
{
  return JsonPushBackVPrintf(*(_QWORD *)(a1 + 32));
}
