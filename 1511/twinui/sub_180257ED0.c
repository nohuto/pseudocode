/*
 * XREFs of sub_180257ED0 @ 0x180257ED0
 * Callers:
 *     sub_180257FF0 @ 0x180257FF0 (sub_180257FF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_180258950 @ 0x180258950 (sub_180258950.c)
 *     sub_180258E0C @ 0x180258E0C (sub_180258E0C.c)
 *     sub_180258E54 @ 0x180258E54 (sub_180258E54.c)
 *     sub_180258E9C @ 0x180258E9C (sub_180258E9C.c)
 *     sub_180258F1C @ 0x180258F1C (sub_180258F1C.c)
 */

__int64 __fastcall sub_180257ED0(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  LOBYTE(a2) = 1;
  *a1 = off_180664AD8;
  sub_180258F1C(a1, a2);
  sub_180258E54(v3, a1 + 5);
  sub_180258E0C(v4, a1 + 15);
  sub_180258E9C(v5, a1 + 10);
  sub_180258950(a1 + 25);
  sub_180008184(a1 + 22);
  sub_180008184(a1 + 21);
  sub_1801E312C((__int64)(a1 + 15));
  sub_1801E312C((__int64)(a1 + 10));
  sub_1801E312C((__int64)(a1 + 5));
  return sub_1801DE75C((__int64)a1);
}
