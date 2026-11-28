/*
 * XREFs of sub_18038DC28 @ 0x18038DC28
 * Callers:
 *     sub_18038DF1C @ 0x18038DF1C (sub_18038DF1C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180389514 @ 0x180389514 (sub_180389514.c)
 */

__int64 __fastcall sub_18038DC28(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658388;
  *(_QWORD *)a1 = &off_18067CBA8;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = &off_18067CB58;
  sub_180389514(a1 + 16);
  *(_QWORD *)(a1 + 224) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 232) = 0LL;
  return result;
}
