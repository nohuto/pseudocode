/*
 * XREFs of sub_180201720 @ 0x180201720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_180201720(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx

  result = 0LL;
  v3 = (_QWORD *)(a1 + 64);
  *a2 = 0LL;
  if ( *v3 )
    return sub_1800D330C(v3, (__int64)&stru_18061F480, a2);
  return result;
}
