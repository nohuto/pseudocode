/*
 * XREFs of sub_1800D36D0 @ 0x1800D36D0
 * Callers:
 *     sub_1800D136C @ 0x1800D136C (sub_1800D136C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D36D0(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_1805F44C0;
  *(_QWORD *)(a1 + 16) = off_1805F44A0;
  *(_QWORD *)(a1 + 24) = off_1805F4480;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_1805F44F0;
  *(_QWORD *)(a1 + 16) = &off_1805F4520;
  *(_QWORD *)(a1 + 24) = &off_1805F4540;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
