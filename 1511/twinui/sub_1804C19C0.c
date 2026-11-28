/*
 * XREFs of sub_1804C19C0 @ 0x1804C19C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 */

__int64 __fastcall sub_1804C19C0(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax

  *a2 = 0LL;
  v2 = (__int64 *)(a1 + 64);
  sub_180006B9C((_QWORD *)(a1 + 64));
  v4 = *v2;
  *a2 = *v2;
  return v4 == 0 ? 0x8000FFFF : 0;
}
