/*
 * XREFs of ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGZZ @ 0x18016C050
 * Callers:
 *     <none>
 * Callees:
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x18016C628 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

__int64 __fastcall JsonEventReaderBase::OnError(__int64 a1)
{
  return JsonPushBackVPrintf(*(_QWORD *)(a1 + 40));
}
