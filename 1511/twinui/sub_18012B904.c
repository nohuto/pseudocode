/*
 * XREFs of sub_18012B904 @ 0x18012B904
 * Callers:
 *     sub_18012B858 @ 0x18012B858 (sub_18012B858.c)
 * Callees:
 *     sub_180096DC0 @ 0x180096DC0 (sub_180096DC0.c)
 *     sub_18012BB2C @ 0x18012BB2C (sub_18012BB2C.c)
 *     sub_18012BCAC @ 0x18012BCAC (sub_18012BCAC.c)
 *     sub_18012BD70 @ 0x18012BD70 (sub_18012BD70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18012B904(_QWORD *a1, _DWORD *a2, int a3, _QWORD *a4, __int64 *a5, __int64 *a6)
{
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  int v12; // edi
  __int64 (__fastcall *v13)(__int64); // rdi
  _QWORD *v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v10 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v10;
  if ( v10 )
  {
    sub_18012BCAC(v10);
    v15 = v11;
    *v11 = &off_1805EEEC8;
    v11[2] = &off_1806129A0;
    v11[3] = off_1805EE928;
    v12 = sub_18012BB2C((_DWORD)v11, *a2, a3, *a4, *a5, *a6);
    if ( v12 >= 0 )
    {
      if ( v11 )
      {
        v13 = *(__int64 (__fastcall **)(__int64))(*v11 + 8LL);
        if ( v13 == sub_180096DC0 )
          sub_180096DC0((__int64)v11);
        else
          v13((__int64)v11);
      }
      *a1 = v11;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  sub_18012BD70(&v15);
  return (unsigned int)v12;
}
