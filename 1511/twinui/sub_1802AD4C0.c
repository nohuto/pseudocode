/*
 * XREFs of sub_1802AD4C0 @ 0x1802AD4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 */

__int64 __fastcall sub_1802AD4C0(__int64 a1, _DWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  *a4 = 0LL;
  *a2 = *(_DWORD *)(a1 + 24);
  result = sub_1800C5F30((__int64 *)(a1 + 40), a3);
  if ( (int)result >= 0 )
    return sub_1800C5F30((__int64 *)(a1 + 64), a4);
  return result;
}
