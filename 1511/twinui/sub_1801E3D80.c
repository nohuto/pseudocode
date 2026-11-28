/*
 * XREFs of sub_1801E3D80 @ 0x1801E3D80
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 * Callees:
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 */

__int64 __fastcall sub_1801E3D80(_QWORD *a1, __int64 a2, volatile signed __int32 **a3, _QWORD *a4)
{
  __int64 v4; // rbx

  *a4 = 0LL;
  v4 = 0LL;
  if ( !a1[1] )
    return 2147647531LL;
  while ( !(unsigned __int8)sub_180097790(*(volatile signed __int32 **)(*a1 + 8 * v4), *a3) )
  {
    if ( (unsigned __int64)++v4 >= a1[1] )
      return 2147647531LL;
  }
  *a4 = v4;
  return 0LL;
}
