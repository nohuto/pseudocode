/*
 * XREFs of sub_180133BD4 @ 0x180133BD4
 * Callers:
 *     sub_180133B3C @ 0x180133B3C (sub_180133B3C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180133D78 @ 0x180133D78 (sub_180133D78.c)
 *     sub_180133E7C @ 0x180133E7C (sub_180133E7C.c)
 *     sub_180133F70 @ 0x180133F70 (sub_180133F70.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180133BD4(_QWORD *a1)
{
  void *v2; // rax
  LPVOID v3; // rdi
  int v4; // ebx
  LPVOID v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v6 = (LPVOID)sub_180133D78(v2);
    v3 = v6;
    v4 = sub_180133E7C(v6);
    if ( v4 >= 0 )
    {
      sub_180007414(&v6);
      v4 = 0;
      *a1 = v3;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  sub_180133F70(&v6);
  return (unsigned int)v4;
}
