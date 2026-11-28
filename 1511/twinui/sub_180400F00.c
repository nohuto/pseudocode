/*
 * XREFs of sub_180400F00 @ 0x180400F00
 * Callers:
 *     sub_180400F90 @ 0x180400F90 (sub_180400F90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_180401340 @ 0x180401340 (sub_180401340.c)
 */

int __fastcall sub_180400F00(__int64 a1)
{
  int result; // eax

  *(_QWORD *)a1 = &off_1806837B0;
  *(_QWORD *)(a1 + 8) = off_180683790;
  *(_QWORD *)(a1 + 16) = off_180683770;
  *(_QWORD *)(a1 + 24) = off_180683750;
  sub_180401340();
  sub_180008184((__int64 *)(a1 + 176));
  sub_180008184((__int64 *)(a1 + 168));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  sub_1800B31EC((void **)(a1 + 56));
  result = sub_1800B31EC((void **)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  return result;
}
