/*
 * XREFs of sub_180440540 @ 0x180440540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044010C @ 0x18044010C (sub_18044010C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180440540(__int64 a1, char a2)
{
  volatile signed __int32 *v4; // rdi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rsi

  sub_180008184((__int64 *)(a1 + 72));
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v4 = *(volatile signed __int32 **)(a1 + 56);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v5(v4);
  }
  sub_18044010C(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
