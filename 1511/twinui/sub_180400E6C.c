/*
 * XREFs of sub_180400E6C @ 0x180400E6C
 * Callers:
 *     sub_180401208 @ 0x180401208 (sub_180401208.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180400DC0 @ 0x180400DC0 (sub_180400DC0.c)
 */

__int64 __fastcall sub_180400E6C(__int64 a1)
{
  __int64 result; // rax

  sub_180400DC0(a1);
  *(_QWORD *)a1 = &off_1806837B0;
  *(_QWORD *)(a1 + 8) = off_180683790;
  *(_QWORD *)(a1 + 16) = off_180683770;
  *(_QWORD *)(a1 + 24) = off_180683750;
  unknown_libname_1((_QWORD *)(a1 + 40));
  unknown_libname_1((_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_BYTE *)(a1 + 80) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 88), 0, 0);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 128), 0, 0);
  *(_QWORD *)(a1 + 168) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 176) = 0LL;
  return result;
}
