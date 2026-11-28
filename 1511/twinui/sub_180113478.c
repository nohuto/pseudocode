/*
 * XREFs of sub_180113478 @ 0x180113478
 * Callers:
 *     sub_18013BED4 @ 0x18013BED4 (sub_18013BED4.c)
 * Callees:
 *     sub_1800CA810 @ 0x1800CA810 (sub_1800CA810.c)
 *     sub_1800CA980 @ 0x1800CA980 (sub_1800CA980.c)
 *     sub_1800CA9CC @ 0x1800CA9CC (sub_1800CA9CC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113388 @ 0x180113388 (sub_180113388.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180113478(LARGE_INTEGER *a1, __int64 a2, LARGE_INTEGER a3)
{
  void *v5; // rax
  __int64 v6; // rax
  LARGE_INTEGER *v7; // r8
  volatile signed __int32 *v8; // rdi
  int v9; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  LARGE_INTEGER v12; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D14D8((__int64 *)&a1[3], a2);
  if ( a1[6].QuadPart != a3.QuadPart )
  {
    if ( a3.QuadPart )
      (*(void (__fastcall **)(LARGE_INTEGER))(*(_QWORD *)a3.QuadPart + 8LL))(a3);
    v12 = a1[6];
    a1[6] = a3;
    sub_1801435A4(&v12);
  }
  sub_180113388((__int64)a1);
  QueryPerformanceFrequency(a1 + 16);
  sub_1800CE624((__int64 *)&a1[7]);
  a1[7].QuadPart = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( !v5 )
  {
    v9 = -2147024882;
LABEL_11:
    sub_1800E45D0(
      (int)retaddr,
      147,
      (int)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v9);
    return (unsigned int)v9;
  }
  v6 = sub_1800CA810((__int64)v5);
  v7 = a1 + 7;
  v8 = (volatile signed __int32 *)v6;
  v9 = sub_1800CA9CC(v6, dword_1805F25F0, v7);
  if ( v8 )
    sub_1800CA980(v8);
  if ( v9 < 0 )
    goto LABEL_11;
  return (unsigned int)v9;
}
