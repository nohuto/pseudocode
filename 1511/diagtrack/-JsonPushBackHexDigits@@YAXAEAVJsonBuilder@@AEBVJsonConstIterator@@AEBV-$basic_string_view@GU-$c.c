/*
 * XREFs of ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI@Z @ 0x1800FEC98
 * Callers:
 *     ?AddValueHex@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180081ADC (-AddValueHex@JsonEtwReader@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x180078ADC (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

unsigned __int64 __fastcall JsonPushBackHexDigits(
        void **a1,
        __int64 a2,
        char **a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  unsigned __int64 result; // rax
  _WORD *v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edx

  result = (unsigned __int64)JsonPushBackReserve(a1, a2, a3, 2 * a5);
  v7 = (_WORD *)result;
  if ( a5 )
  {
    v8 = a5;
    do
    {
      v9 = *a4++;
      *v7 = a0123456789abcd[(unsigned __int64)v9 >> 4];
      v7 += 2;
      v9 = (int)v9 % 16;
      result = (unsigned int)a0123456789abcd[v9];
      *(v7 - 1) = a0123456789abcd[v9];
      --v8;
    }
    while ( v8 );
  }
  return result;
}
