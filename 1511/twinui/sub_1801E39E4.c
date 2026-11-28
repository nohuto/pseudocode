/*
 * XREFs of sub_1801E39E4 @ 0x1801E39E4
 * Callers:
 *     sub_1802CE260 @ 0x1802CE260 (sub_1802CE260.c)
 * Callees:
 *     sub_18004CB40 @ 0x18004CB40 (sub_18004CB40.c)
 */

__int64 __fastcall sub_1801E39E4(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_18004CB40(v4);
  *a1 = a2;
  return result;
}
