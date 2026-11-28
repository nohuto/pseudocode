/*
 * XREFs of sub_1804493F8 @ 0x1804493F8
 * Callers:
 *     sub_180449460 @ 0x180449460 (sub_180449460.c)
 *     sub_18044946C @ 0x18044946C (sub_18044946C.c)
 *     sub_1804497B0 @ 0x1804497B0 (sub_1804497B0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804493F8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rdi

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 < 0 )
    result = sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  v4 = *(volatile signed __int32 **)(a1 + 40);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_18011ABA0 )
      return sub_18011ABA0(v4);
    else
      return v5(v4);
  }
  return result;
}
