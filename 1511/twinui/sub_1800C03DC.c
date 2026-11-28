/*
 * XREFs of sub_1800C03DC @ 0x1800C03DC
 * Callers:
 *     sub_1800C0490 @ 0x1800C0490 (sub_1800C0490.c)
 *     sub_1801268B8 @ 0x1801268B8 (sub_1801268B8.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C03DC(__int64 a1, _OWORD *a2)
{
  _QWORD *v2; // rsi
  __int64 v5; // r14
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v5 = qword_18075FC18;
  *(_QWORD *)a1 = off_180618B18;
  *v2 = off_180602488;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_QWORD *)a1 = off_180602510;
  *v2 = off_180602488;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 56) = *a2;
  return result;
}
