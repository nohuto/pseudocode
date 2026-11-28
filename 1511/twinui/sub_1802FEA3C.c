/*
 * XREFs of sub_1802FEA3C @ 0x1802FEA3C
 * Callers:
 *     sub_1802FDCE8 @ 0x1802FDCE8 (sub_1802FDCE8.c)
 *     sub_1802FDDDC @ 0x1802FDDDC (sub_1802FDDDC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802FEA3C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FF8;
  *(_QWORD *)(a1 + 8) = &off_180657FC0;
  *(_QWORD *)a1 = &off_180672BB8;
  *(_QWORD *)(a1 + 8) = off_180672B98;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_180672C88;
  *(_QWORD *)(a1 + 8) = off_180672D20;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}
