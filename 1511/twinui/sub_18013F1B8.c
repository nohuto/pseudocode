/*
 * XREFs of sub_18013F1B8 @ 0x18013F1B8
 * Callers:
 *     sub_18013F024 @ 0x18013F024 (sub_18013F024.c)
 *     sub_18013F0FC @ 0x18013F0FC (sub_18013F0FC.c)
 * Callees:
 *     sub_1800D38C0 @ 0x1800D38C0 (sub_1800D38C0.c)
 */

__int64 __fastcall sub_18013F1B8(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800D38C0(v1);
  }
  return result;
}
