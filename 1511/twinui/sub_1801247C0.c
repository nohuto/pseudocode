/*
 * XREFs of sub_1801247C0 @ 0x1801247C0
 * Callers:
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801247C0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64); // rsi
  __int64 v5; // rdi

  result = *(_QWORD *)(a1 + 24);
  *(_BYTE *)(result + 40) = 1;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v3 + 16) + 16LL);
    if ( v4 == sub_180097310 )
      result = sub_180097310(v3 + 16);
    else
      result = v4(v3 + 16);
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
