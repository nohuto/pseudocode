/*
 * XREFs of ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGPEAD@Z @ 0x1800FED30
 * Callers:
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGZZ @ 0x1800FED0C (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char.c)
 *     ?OnError@JsonEtwReader@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBGZZ @ 0x1800FF520 (-OnError@JsonEtwReader@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$char_traits@G@ut.c)
 * Callees:
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180078ADC (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

__int64 __fastcall JsonPushBackVPrintf(void **a1, __int64 a2, char **a3, const wchar_t *a4, va_list ArgList)
{
  int v9; // eax
  size_t v10; // rbx
  wchar_t *v11; // rax

  v9 = _vscwprintf(a4, ArgList);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (wchar_t *)JsonPushBackReserve(a1, a2, a3, v9);
    _vsnwprintf(v11, v10, a4, ArgList);
  }
  return (unsigned int)v10;
}
