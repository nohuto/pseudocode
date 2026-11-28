/*
 * XREFs of ?OnError@JsonEtwReader@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGZZ @ 0x1800FF520
 * Callers:
 *     <none>
 * Callees:
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x1800FED30 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 */

__int64 JsonEtwReader::OnError(__int64 a1, __int64 a2, char **a3, const wchar_t *a4, ...)
{
  va_list va; // [rsp+60h] [rbp+28h] BYREF

  va_start(va, a4);
  return JsonPushBackVPrintf(*(void ***)(a1 + 32), a2, a3, a4, va);
}
