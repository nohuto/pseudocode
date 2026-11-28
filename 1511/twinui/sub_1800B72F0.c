/*
 * XREFs of sub_1800B72F0 @ 0x1800B72F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 */

__int64 __fastcall sub_1800B72F0(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v2 = a1 + 40;
  v4 = *(_QWORD *)(a1 + 40);
  if ( v4 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    sub_1800C57DC(&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v6) >= 0
      && (unsigned int)sub_180203DE4(&v6, a2, -1LL) == 2 )
    {
      sub_1800CA7D0(v2);
    }
    sub_1800C57DC(&v6);
  }
  return 0LL;
}
