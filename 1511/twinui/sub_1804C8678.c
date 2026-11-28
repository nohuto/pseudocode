/*
 * XREFs of sub_1804C8678 @ 0x1804C8678
 * Callers:
 *     sub_1804CBD80 @ 0x1804CBD80 (sub_1804CBD80.c)
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_1804C8678(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_180625460, a2);
}
