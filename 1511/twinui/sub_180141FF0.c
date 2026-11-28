/*
 * XREFs of sub_180141FF0 @ 0x180141FF0
 * Callers:
 *     sub_180141F80 @ 0x180141F80 (sub_180141F80.c)
 * Callees:
 *     sub_1800A4F40 @ 0x1800A4F40 (sub_1800A4F40.c)
 *     sub_1800A8DD4 @ 0x1800A8DD4 (sub_1800A8DD4.c)
 *     sub_180122F20 @ 0x180122F20 (sub_180122F20.c)
 *     sub_1801420A0 @ 0x1801420A0 (sub_1801420A0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180141FF0(_QWORD *a1, __int64 *a2)
{
  char *v4; // rbx
  void *v5; // rax
  int v6; // edi
  char *v8; // [rsp+50h] [rbp+8h] BYREF
  void *v9; // [rsp+60h] [rbp+18h]
  void *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x330uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  v10 = v5;
  if ( v5 )
  {
    v4 = (char *)sub_1800A4F40((__int64)v5);
    v8 = v4;
    v9 = 0LL;
    v6 = sub_1800A8DD4(v4, *a2);
    if ( v6 >= 0 )
      v6 = sub_1801420A0(&v8, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v8 = 0LL;
    sub_180122F20((volatile signed __int64 *)v4);
  }
  return (unsigned int)v6;
}
