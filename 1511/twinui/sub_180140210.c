/*
 * XREFs of sub_180140210 @ 0x180140210
 * Callers:
 *     sub_1800CF1C4 @ 0x1800CF1C4 (sub_1800CF1C4.c)
 *     sub_180215A68 @ 0x180215A68 (sub_180215A68.c)
 *     sub_180250618 @ 0x180250618 (sub_180250618.c)
 *     sub_180257DEC @ 0x180257DEC (sub_180257DEC.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180140210(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180617808;
  *(_DWORD *)(a1 + 28) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
