/*
 * XREFs of sub_1802CD080 @ 0x1802CD080
 * Callers:
 *     sub_1802CD0B4 @ 0x1802CD0B4 (sub_1802CD0B4.c)
 * Callees:
 *     sub_18012D274 @ 0x18012D274 (sub_18012D274.c)
 */

unsigned __int16 *__fastcall sub_1802CD080(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  unsigned __int16 *result; // rax

  v1 = sub_18012D274(a1);
  if ( !v1 || !v1[5] )
    return 0LL;
  v3 = v1[5];
  result = v1 + 11;
  *v2 = v3;
  return result;
}
