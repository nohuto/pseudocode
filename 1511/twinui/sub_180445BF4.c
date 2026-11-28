/*
 * XREFs of sub_180445BF4 @ 0x180445BF4
 * Callers:
 *     sub_180445FA0 @ 0x180445FA0 (sub_180445FA0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180445CE4 @ 0x180445CE4 (sub_180445CE4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180445BF4(__int64 a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rsi

  sub_180008184((__int64 *)(a1 + 392));
  CoTaskMemFree(*(LPVOID *)(a1 + 384));
  sub_180445CE4(a1 + 64);
  v2 = *(volatile signed __int32 **)(a1 + 56);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == sub_18011ABA0 )
      sub_18011ABA0(v2);
    else
      v3(v2);
  }
  return sub_18044010C(a1);
}
