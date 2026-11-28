/*
 * XREFs of sub_18005ED20 @ 0x18005ED20
 * Callers:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 * Callees:
 *     sub_18005CEB8 @ 0x18005CEB8 (sub_18005CEB8.c)
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005ED20(__int64 a1)
{
  __int64 result; // rax
  void (__fastcall *v3)(__int64, __int64); // rdi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1800672D0();
  if ( *(_BYTE *)(a1 + 168) && !*(_QWORD *)(a1 + 160) )
  {
    v4 = 0LL;
    if ( (int)sub_18005CEB8((_QWORD *)(a1 + 440), (__int64)&v4) >= 0 )
    {
      v3 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 288LL);
      if ( (char *)v3 == (char *)sub_1800674B0 )
        sub_1800674B0(a1, v4);
      else
        v3(a1, v4);
    }
    return sub_1800905C0(&v4);
  }
  return result;
}
