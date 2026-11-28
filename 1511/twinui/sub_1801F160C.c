/*
 * XREFs of sub_1801F160C @ 0x1801F160C
 * Callers:
 *     sub_1801F1410 @ 0x1801F1410 (sub_1801F1410.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F160C(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18065D0C8;
  *v1 = off_18065D080;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18065D0F0;
  *v1 = off_18065D080;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 48) = 0;
  return result;
}
