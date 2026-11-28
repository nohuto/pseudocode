/*
 * XREFs of sub_1802DDD40 @ 0x1802DDD40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5F3C @ 0x1802D5F3C (sub_1802D5F3C.c)
 */

void __fastcall sub_1802DDD40(_QWORD *a1, __int64 a2)
{
  __int64 v4; // [rsp+48h] [rbp+28h] BYREF

  if ( a2 )
  {
    sub_1800CE5C0(a1 + 24, a2);
    if ( a1[15] )
    {
      v4 = 0LL;
      if ( (int)sub_1802D5F3C(a1 + 15, &v4) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, a2);
      sub_180008184(&v4);
    }
    if ( a1[17] )
    {
      v4 = 0LL;
      if ( (int)sub_1802D5F3C(a1 + 17, &v4) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, a2);
      sub_180008184(&v4);
    }
    if ( a1[18] )
    {
      v4 = 0LL;
      if ( (int)sub_1802D5F3C(a1 + 18, &v4) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, a2);
      sub_180008184(&v4);
    }
  }
}
