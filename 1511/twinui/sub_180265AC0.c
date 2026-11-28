/*
 * XREFs of sub_180265AC0 @ 0x180265AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

__int64 __fastcall sub_180265AC0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803D8D5C(a1 + 112, a2);
  if ( (int)result >= 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  return result;
}
