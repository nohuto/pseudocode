/*
 * XREFs of sub_180142460 @ 0x180142460
 * Callers:
 *     sub_1801423F0 @ 0x1801423F0 (sub_1801423F0.c)
 * Callees:
 *     sub_180109CA0 @ 0x180109CA0 (sub_180109CA0.c)
 *     sub_18010A0AC @ 0x18010A0AC (sub_18010A0AC.c)
 *     sub_18010A330 @ 0x18010A330 (sub_18010A330.c)
 *     sub_180142510 @ 0x180142510 (sub_180142510.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180142460(_QWORD *a1, __int64 *a2)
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
  v5 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v5;
  v10 = v5;
  if ( v5 )
  {
    v4 = (char *)sub_18010A0AC((__int64)v5);
    v8 = v4;
    v9 = 0LL;
    v6 = sub_180109CA0(v4, *a2);
    if ( v6 >= 0 )
      v6 = sub_180142510(&v8, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v8 = 0LL;
    sub_18010A330((volatile signed __int64 *)v4);
  }
  return (unsigned int)v6;
}
