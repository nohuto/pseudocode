/*
 * XREFs of sub_18049FBB0 @ 0x18049FBB0
 * Callers:
 *     sub_18049FAC8 @ 0x18049FAC8 (sub_18049FAC8.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049FBB0(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_1800968B0((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180695EA0;
  *(_QWORD *)(a1 + 24) = off_180695E58;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &off_180695EF0;
  *(_QWORD *)(a1 + 24) = off_180695F40;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  return result;
}
