/*
 * XREFs of sub_1802D9250 @ 0x1802D9250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 */

__int64 __fastcall sub_1802D9250(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  unsigned int v3; // ebx

  v2 = (__int64 *)(a1 + 192);
  v3 = 0;
  if ( *v2 )
    return (unsigned int)-2147220991;
  else
    sub_1800CE5C0(v2, a2);
  return v3;
}
