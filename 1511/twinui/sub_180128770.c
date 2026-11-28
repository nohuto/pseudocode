/*
 * XREFs of sub_180128770 @ 0x180128770
 * Callers:
 *     sub_1800B1890 @ 0x1800B1890 (sub_1800B1890.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180128770(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_1800968B0((_QWORD *)(a1 + 80));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180607118;
  *(_QWORD *)(a1 + 32) = off_180611AF8;
  *(_QWORD *)(a1 + 40) = off_180607FA0;
  *(_QWORD *)(a1 + 80) = off_1806058F8;
  *(_QWORD *)(a1 + 104) = off_180611AD8;
  *(_QWORD *)(a1 + 112) = off_180611AB8;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
