/*
 * XREFs of sub_18028FC00 @ 0x18028FC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18028FC00(__int64 a1, char a2)
{
  volatile signed __int32 *v2; // rdi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rsi

  v2 = *(volatile signed __int32 **)(a1 + 32);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v5 == sub_18011ABA0 )
      sub_18011ABA0(v2);
    else
      v5(v2);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
