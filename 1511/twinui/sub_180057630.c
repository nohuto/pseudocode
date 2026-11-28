/*
 * XREFs of sub_180057630 @ 0x180057630
 * Callers:
 *     sub_1800574C0 @ 0x1800574C0 (sub_1800574C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180057630(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_18060E9E8;
  *(_QWORD *)(a1 + 16) = off_18060E998;
  *(_QWORD *)(a1 + 24) = off_18060E970;
  *(_QWORD *)(a1 + 32) = off_18060E950;
  *(_QWORD *)(a1 + 40) = off_18060E930;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
