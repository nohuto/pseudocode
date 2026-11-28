/*
 * XREFs of sub_180248688 @ 0x180248688
 * Callers:
 *     sub_180237BE4 @ 0x180237BE4 (sub_180237BE4.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

__int64 __fastcall sub_180248688(__int64 a1)
{
  void **v2; // rcx

  sub_1800B83EC(a1);
  *(_QWORD *)a1 = off_180664678;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  *(_DWORD *)(a1 + 60) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  unknown_libname_1((_QWORD *)(a1 + 88));
  sub_180142FFC(v2);
  *(_QWORD *)(a1 + 88) = 0LL;
  return a1;
}
