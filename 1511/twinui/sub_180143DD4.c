/*
 * XREFs of sub_180143DD4 @ 0x180143DD4
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 * Callees:
 *     sub_1800A4F10 @ 0x1800A4F10 (sub_1800A4F10.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180143DD4(__int64 *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64); // rsi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
    {
      v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL);
      if ( v4 == sub_1800A4F10 )
        sub_1800A4F10(a2);
      else
        v4(a2);
    }
    v6 = *a1;
    *a1 = a2;
    sub_1800CA7D0(&v6);
  }
  return a1;
}
