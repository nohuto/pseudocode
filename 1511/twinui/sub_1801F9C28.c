/*
 * XREFs of sub_1801F9C28 @ 0x1801F9C28
 * Callers:
 *     sub_1801F6F70 @ 0x1801F6F70 (sub_1801F6F70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F9C28(__int64 a1)
{
  __int64 v1; // rsi

  *(_QWORD *)(a1 + 32) = 0LL;
  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_18065F4F8;
  *(_QWORD *)(a1 + 8) = off_18065F178;
  *(_DWORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 40) = 4;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18065DCE0;
  *(_QWORD *)(a1 + 8) = off_18065DDD0;
  return a1;
}
