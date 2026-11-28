/*
 * XREFs of ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI2@Z @ 0x18015B310
 * Callers:
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1801597B8 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18015B524 (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

unsigned __int64 __fastcall JsonPushBackHexDigits(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        unsigned int a5,
        __int64 a6)
{
  char *v7; // rbx
  unsigned __int64 result; // rax
  unsigned int v9; // r8d
  char *i; // r9
  char v11; // cl
  __int64 v12; // rdx
  unsigned __int64 v13; // rax

  v7 = (char *)JsonPushBackReserve(a1, a2, a3, (unsigned int)*(_QWORD *)(a6 + 8) + 2 * a5);
  result = (unsigned __int64)memcpy_0(v7, *(const void **)a6, 2LL * *(_QWORD *)(a6 + 8));
  v9 = 0;
  for ( i = &v7[2 * *(_QWORD *)(a6 + 8)]; v9 < a5; *(_WORD *)&i[2 * v12 + 2] = result )
  {
    v11 = *a4;
    v12 = 2 * v9++;
    v13 = (unsigned __int64)(unsigned __int8)*a4++ >> 4;
    *(_WORD *)&i[2 * v12] = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v13];
    result = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[v11 & 0xF];
  }
  return result;
}
