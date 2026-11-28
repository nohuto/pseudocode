/*
 * XREFs of sub_1802DCADC @ 0x1802DCADC
 * Callers:
 *     sub_1802DC6E0 @ 0x1802DC6E0 (sub_1802DC6E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802DC300 @ 0x1802DC300 (sub_1802DC300.c)
 *     sub_1802DC6EC @ 0x1802DC6EC (sub_1802DC6EC.c)
 *     sub_1802DD890 @ 0x1802DD890 (sub_1802DD890.c)
 */

__int64 __fastcall sub_1802DCADC(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // ebp

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x140uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v4 = sub_1802DC300((__int64)v5)) != 0 )
  {
    *a2 = 0LL;
    if ( sub_180095C50(a1, &iid) )
    {
      *a2 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v6 = 0;
    }
    else
    {
      v6 = sub_1802DC6EC(v4, a1);
      if ( v6 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*a2 + 8LL))(*a2);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    sub_1802DD890(v4);
  return (unsigned int)v6;
}
