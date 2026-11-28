/*
 * XREFs of sub_18059D090 @ 0x18059D090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_18059D090(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v3; // rcx

  result = 0LL;
  v3 = (_QWORD *)(a1 + 24);
  *a2 = 0LL;
  if ( *v3 )
    return sub_1800D330C(v3, (__int64)&unk_18061F6A0, a2);
  return result;
}
