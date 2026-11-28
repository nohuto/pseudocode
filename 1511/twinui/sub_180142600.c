/*
 * XREFs of sub_180142600 @ 0x180142600
 * Callers:
 *     sub_180142590 @ 0x180142590 (sub_180142590.c)
 * Callees:
 *     sub_1800ACD2C @ 0x1800ACD2C (sub_1800ACD2C.c)
 *     sub_1800ACFEC @ 0x1800ACFEC (sub_1800ACFEC.c)
 *     sub_180116A70 @ 0x180116A70 (sub_180116A70.c)
 *     sub_1801426B0 @ 0x1801426B0 (sub_1801426B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180142600(_QWORD *a1, __int64 *a2)
{
  volatile signed __int64 *v4; // rbx
  void *v5; // rax
  int v6; // edi
  volatile signed __int64 *v8; // [rsp+50h] [rbp+8h] BYREF
  void *v9; // [rsp+60h] [rbp+18h]
  void *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = operator new(0x370uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  v10 = v5;
  if ( v5 )
  {
    v4 = (volatile signed __int64 *)sub_1800ACFEC((__int64)v5);
    v8 = v4;
    v9 = 0LL;
    v6 = sub_1800ACD2C((__int64)v4, *a2);
    if ( v6 >= 0 )
      v6 = sub_1801426B0(&v8, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v8 = 0LL;
    sub_180116A70(v4);
  }
  return (unsigned int)v6;
}
