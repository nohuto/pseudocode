/*
 * XREFs of sub_180430550 @ 0x180430550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042FA44 @ 0x18042FA44 (sub_18042FA44.c)
 */

__int64 __fastcall sub_180430550(__int64 a1, char a2)
{
  HSTRING v4; // rcx
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi

  sub_1800D44E8((volatile signed __int32 **)(a1 + 96));
  sub_1800D44E8((volatile signed __int32 **)(a1 + 72));
  v4 = *(HSTRING *)(a1 + 64);
  if ( v4 )
    WindowsDeleteString(v4);
  v5 = *(volatile signed __int32 **)(a1 + 56);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_18011ABA0 )
      sub_18011ABA0(v5);
    else
      v6(v5);
  }
  sub_18042FA44(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
