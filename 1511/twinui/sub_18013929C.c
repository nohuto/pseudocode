/*
 * XREFs of sub_18013929C @ 0x18013929C
 * Callers:
 *     sub_1801391FC @ 0x1801391FC (sub_1801391FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18013929C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_1806161F0;
  *(_QWORD *)(a1 + 16) = off_1806161B0;
  *(_QWORD *)(a1 + 24) = off_180616190;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)a1 = &off_180616160;
  *(_QWORD *)(a1 + 16) = off_180616120;
  *(_QWORD *)(a1 + 24) = off_180616100;
  return a1;
}
