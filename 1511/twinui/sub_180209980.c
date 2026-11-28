/*
 * XREFs of sub_180209980 @ 0x180209980
 * Callers:
 *     sub_1802078C0 @ 0x1802078C0 (sub_1802078C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180209980(__int64 a1)
{
  __int64 v1; // rsi

  *(_QWORD *)(a1 + 40) = 0LL;
  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_180660BB8;
  *(_QWORD *)(a1 + 8) = off_180660B28;
  *(_QWORD *)(a1 + 16) = off_180660B78;
  *(_DWORD *)(a1 + 28) = 1;
  *(_DWORD *)(a1 + 48) = 4;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_180660EC0;
  *(_QWORD *)(a1 + 8) = off_180660F00;
  *(_QWORD *)(a1 + 16) = off_180660E80;
  return a1;
}
