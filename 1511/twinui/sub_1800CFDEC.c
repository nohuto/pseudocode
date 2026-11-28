/*
 * XREFs of sub_1800CFDEC @ 0x1800CFDEC
 * Callers:
 *     sub_1800D0520 @ 0x1800D0520 (sub_1800D0520.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CFDEC(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  sub_180112A94(a1 + 24);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F3AF0;
  *(_QWORD *)(a1 + 24) = off_1805F3AC8;
  *(_QWORD *)(a1 + 56) = off_1805F3B38;
  *(_QWORD *)(a1 + 64) = off_1805F3A40;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805F3AF0;
  *(_QWORD *)(a1 + 24) = off_1805F3AC8;
  *(_QWORD *)(a1 + 56) = off_1805F3A60;
  *(_QWORD *)(a1 + 64) = off_1805F3A40;
  *(_QWORD *)(a1 + 112) = 0LL;
  unknown_libname_1((_QWORD *)(a1 + 120));
  unknown_libname_1((_QWORD *)(a1 + 128));
  return a1;
}
