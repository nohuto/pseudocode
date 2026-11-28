/*
 * XREFs of ?JsonPushBackHexDigits@@YAXAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBXI@Z @ 0x18010C8F4
 * Callers:
 *     ?VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z @ 0x180026080 (-VisitScalarProperty@JsonEtwReader@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18010C98C (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

__int64 __fastcall JsonPushBackHexDigits(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4, unsigned int a5)
{
  __int64 result; // rax
  _WORD *v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edx

  result = JsonPushBackReserve(a1, a2, a3, 2 * a5);
  v7 = (_WORD *)result;
  if ( a5 )
  {
    v8 = a5;
    do
    {
      v9 = *a4++;
      *v7 = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int64)v9 >> 4];
      v7 += 2;
      result = (unsigned __int8)`JsonInternal::HexDigit'::`2'::digits[(unsigned __int8)((int)v9 % 16)];
      *(v7 - 1) = result;
      --v8;
    }
    while ( v8 );
  }
  return result;
}
