/*
 * XREFs of sub_180277DB0 @ 0x180277DB0
 * Callers:
 *     sub_1802760AC @ 0x1802760AC (sub_1802760AC.c)
 *     sub_18027759C @ 0x18027759C (sub_18027759C.c)
 * Callees:
 *     sub_180096DE0 @ 0x180096DE0 (sub_180096DE0.c)
 */

__int64 __fastcall sub_180277DB0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180096DE0(v1);
  }
  return result;
}
