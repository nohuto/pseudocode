/*
 * XREFs of sub_18013774C @ 0x18013774C
 * Callers:
 *     sub_1801376C0 @ 0x1801376C0 (sub_1801376C0.c)
 * Callees:
 *     sub_180095850 @ 0x180095850 (sub_180095850.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096BC0 @ 0x180096BC0 (sub_180096BC0.c)
 *     sub_180098070 @ 0x180098070 (sub_180098070.c)
 *     sub_1800F29E0 @ 0x1800F29E0 (sub_1800F29E0.c)
 *     sub_1800F46EC @ 0x1800F46EC (sub_1800F46EC.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013774C(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // ebp
  _DWORD *v5; // rdx
  _DWORD *v7; // rdx
  _QWORD *v8; // r8
  _DWORD *v9; // r11
  __int64 v10; // rcx
  __int64 v11; // r11

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x228uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800F29E0((__int64)v3);
    v4 = sub_1800F46EC(v2);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_180117F00(v2, v5, a1);
        if ( v4 < 0 )
          v4 = sub_180117E80(v2 + 16, v7, v8);
        if ( v4 >= 0 )
          goto LABEL_15;
        v4 = sub_180098070(v2 + 64, v9, a1);
        if ( v4 < 0 )
          v4 = sub_180095850(v10 + 8, v11);
        if ( v4 >= 0 )
LABEL_15:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_180096BC0(v2);
  return (unsigned int)v4;
}
