/*
 * XREFs of sub_1800D0520 @ 0x1800D0520
 * Callers:
 *     sub_1800D03A0 @ 0x1800D03A0 (sub_1800D03A0.c)
 * Callees:
 *     sub_1800CFDEC @ 0x1800CFDEC (sub_1800CFDEC.c)
 *     sub_1800CFECC @ 0x1800CFECC (sub_1800CFECC.c)
 *     sub_1800D0430 @ 0x1800D0430 (sub_1800D0430.c)
 *     sub_1800D0440 @ 0x1800D0440 (sub_1800D0440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800D0520(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(__int64, __int64, __int64); // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, __int64, __int64); // rdi
  int v6; // eax
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x88uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (__int64 (__fastcall ***)(__int64, __int64, __int64))sub_1800CFDEC((__int64)v3);
    v4 = sub_1800CFECC((__int64)v2);
    if ( v4 >= 0 )
    {
      v5 = **v2;
      if ( v5 == sub_1800D0430 )
        v6 = sub_1800D0430((__int64)v2, (__int64)&iid, (__int64)a1);
      else
        v6 = v5((__int64)v2, (__int64)&iid, (__int64)a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = (__int64 (__fastcall *)(__int64))(*v2)[2];
    if ( v7 == sub_1800D0440 )
      sub_1800D0440((__int64)v2);
    else
      v7((__int64)v2);
  }
  return (unsigned int)v4;
}
