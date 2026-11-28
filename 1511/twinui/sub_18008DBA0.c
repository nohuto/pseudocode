/*
 * XREFs of sub_18008DBA0 @ 0x18008DBA0
 * Callers:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 * Callees:
 *     sub_18005CEB8 @ 0x18005CEB8 (sub_18005CEB8.c)
 *     sub_1800672D0 @ 0x1800672D0 (sub_1800672D0.c)
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18008DBA0(__int64 a1, char a2)
{
  __int64 (__fastcall *v3)(__int64); // r8
  __int64 (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD); // r9
  void (__fastcall *v5)(__int64, __int64); // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800672D0(a1, a2);
  if ( *(_BYTE *)(a1 + 168) && !*(_QWORD *)(a1 + 160) )
  {
    v6 = 0LL;
    if ( (int)sub_18005CEB8((_QWORD *)(a1 + 240), (__int64)&v6) >= 0 )
    {
      v5 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 288LL);
      if ( (char *)v5 == (char *)sub_1800674B0 )
        sub_1800674B0((_QWORD *)a1, v6, v3, v4);
      else
        v5(a1, v6);
    }
    sub_1800905C0(&v6);
  }
}
