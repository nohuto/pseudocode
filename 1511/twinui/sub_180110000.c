/*
 * XREFs of sub_180110000 @ 0x180110000
 * Callers:
 *     sub_1800B6580 @ 0x1800B6580 (sub_1800B6580.c)
 * Callees:
 *     sub_18001C210 @ 0x18001C210 (sub_18001C210.c)
 *     sub_1800445E0 @ 0x1800445E0 (sub_1800445E0.c)
 *     sub_180047DA0 @ 0x180047DA0 (sub_180047DA0.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180112BF0 @ 0x180112BF0 (sub_180112BF0.c)
 *     sub_18013F61C @ 0x18013F61C (sub_18013F61C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180110000(__int64 *a1)
{
  void (__fastcall *v2)(__int64, __int64); // rdi
  __int64 v4; // [rsp+30h] [rbp+10h] BYREF
  __int64 v5; // [rsp+38h] [rbp+18h] BYREF

  v5 = 0LL;
  sub_1800CA7D0(&v5);
  if ( (int)sub_1800B79AC(a1, &stru_18060BA30, (LPVOID *)&v5, 0) >= 0 )
  {
    v4 = 0LL;
    sub_18013F61C(&v4);
    if ( (int)sub_1800B79AC(a1 + 1, &stru_18060BA00, (LPVOID *)&v4, 0) >= 0 )
    {
      v2 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL);
      if ( (char *)v2 == (char *)sub_180112BF0 )
      {
        sub_180112BF0(v5, v4);
      }
      else if ( (char *)v2 == (char *)sub_18001C210 )
      {
        sub_18001C210(v5);
      }
      else if ( (char *)v2 == (char *)sub_180047DA0 )
      {
        sub_180047DA0(v5, v4);
      }
      else if ( (char *)v2 == (char *)sub_1800445E0 )
      {
        sub_1800445E0(v5);
      }
      else
      {
        v2(v5, v4);
      }
    }
    sub_18013F61C(&v4);
  }
  return sub_1800CA7D0(&v5);
}
