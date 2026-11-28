/*
 * XREFs of sub_1800D4EEC @ 0x1800D4EEC
 * Callers:
 *     sub_1800D4D34 @ 0x1800D4D34 (sub_1800D4D34.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D4EEC(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FF8;
  *(_QWORD *)a1 = off_1805F4C28;
  *(_QWORD *)(a1 + 8) = off_1805F4C08;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805F4BD8;
  *(_QWORD *)(a1 + 8) = off_1805F4BB8;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
