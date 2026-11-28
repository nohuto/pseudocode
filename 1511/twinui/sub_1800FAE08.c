/*
 * XREFs of sub_1800FAE08 @ 0x1800FAE08
 * Callers:
 *     sub_180037A0C @ 0x180037A0C (sub_180037A0C.c)
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 * Callees:
 *     sub_1800FAAF0 @ 0x1800FAAF0 (sub_1800FAAF0.c)
 *     sub_1800FAFD0 @ 0x1800FAFD0 (sub_1800FAFD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FAE08(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v3)(_QWORD); // rsi
  __int64 result; // rax
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rdi

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 56LL);
    if ( v3 == sub_1800FAFD0 )
      result = sub_1800FAFD0(*(_QWORD *)(a1 + 8));
    else
      result = v3(*(_QWORD *)(a1 + 8));
    v5 = *(volatile signed __int32 **)(a1 + 8);
    if ( v5 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
      if ( v6 == sub_1800FAAF0 )
        return sub_1800FAAF0(v5);
      else
        return v6(v5);
    }
  }
  return result;
}
