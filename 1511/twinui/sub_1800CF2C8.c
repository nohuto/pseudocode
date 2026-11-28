/*
 * XREFs of sub_1800CF2C8 @ 0x1800CF2C8
 * Callers:
 *     sub_1800CF0F0 @ 0x1800CF0F0 (sub_1800CF0F0.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CF2C8(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = &off_180657FC0;
  sub_1800968B0((_QWORD *)(a1 + 16));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F3820;
  *(_QWORD *)(a1 + 8) = off_1805F3800;
  *(_QWORD *)(a1 + 16) = off_1805F3770;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805F37D8;
  *(_QWORD *)(a1 + 8) = off_1805F37B8;
  *(_QWORD *)(a1 + 16) = off_1805F3770;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
