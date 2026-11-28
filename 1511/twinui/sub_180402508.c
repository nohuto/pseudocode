/*
 * XREFs of sub_180402508 @ 0x180402508
 * Callers:
 *     sub_180167AE0 @ 0x180167AE0 (sub_180167AE0.c)
 * Callees:
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_180402508(__int64 a1, char a2)
{
  sub_1800B31EC((void **)(a1 + 128));
  sub_1800B31EC((void **)(a1 + 120));
  sub_1800CE624((__int64 *)(a1 + 112));
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 56));
  sub_1801E80B8(a1 + 24);
  sub_1800CA7D0((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
