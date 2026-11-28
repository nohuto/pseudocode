/*
 * XREFs of sub_1800CD0C4 @ 0x1800CD0C4
 * Callers:
 *     sub_1800CC8EC @ 0x1800CC8EC (sub_1800CC8EC.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CD0C4(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 88));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F2EE0;
  *(_QWORD *)(a1 + 32) = off_1805F2F40;
  *(_QWORD *)(a1 + 40) = off_1805F2E58;
  *(_QWORD *)(a1 + 80) = off_1805F2F08;
  *(_QWORD *)(a1 + 88) = off_1805F2DD8;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
