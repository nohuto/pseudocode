/*
 * XREFs of sub_18044010C @ 0x18044010C
 * Callers:
 *     sub_180440174 @ 0x180440174 (sub_180440174.c)
 *     sub_180440500 @ 0x180440500 (sub_180440500.c)
 *     sub_180440540 @ 0x180440540 (sub_180440540.c)
 *     sub_180445BF4 @ 0x180445BF4 (sub_180445BF4.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18044010C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  volatile signed __int32 *v4; // rbx
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rdi

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 < 0 )
    result = sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  v4 = *(volatile signed __int32 **)(a1 + 32);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_18011ABA0 )
      return sub_18011ABA0(v4);
    else
      return v5(v4);
  }
  return result;
}
