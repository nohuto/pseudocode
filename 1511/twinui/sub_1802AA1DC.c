/*
 * XREFs of sub_1802AA1DC @ 0x1802AA1DC
 * Callers:
 *     sub_1802A9834 @ 0x1802A9834 (sub_1802A9834.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802AA1DC(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180658388;
  sub_1800968B0((_QWORD *)(a1 + 8));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066C018;
  *v2 = off_18066BFD0;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18066C068;
  *v2 = off_18066BFD0;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
