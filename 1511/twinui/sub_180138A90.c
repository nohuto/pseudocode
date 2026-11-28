/*
 * XREFs of sub_180138A90 @ 0x180138A90
 * Callers:
 *     sub_1801389CC @ 0x1801389CC (sub_1801389CC.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180138B54 @ 0x180138B54 (sub_180138B54.c)
 */

__int64 __fastcall sub_180138A90(__int64 a1)
{
  sub_180138B54();
  *(_QWORD *)a1 = &off_180615E10;
  *(_QWORD *)(a1 + 32) = off_180615DA8;
  *(_QWORD *)(a1 + 40) = off_180615D88;
  *(_QWORD *)(a1 + 80) = off_180615D58;
  *(_QWORD *)(a1 + 88) = off_180615D30;
  *(_QWORD *)(a1 + 96) = off_180615D10;
  unknown_libname_1((_QWORD *)(a1 + 112));
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 12421;
  *(_DWORD *)(a1 + 152) = _InterlockedIncrement(&dword_18075A1E4);
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 160));
  return a1;
}
