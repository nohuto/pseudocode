/*
 * XREFs of sub_180101BFC @ 0x180101BFC
 * Callers:
 *     sub_180101AE0 @ 0x180101AE0 (sub_180101AE0.c)
 * Callees:
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_180101BCC @ 0x180101BCC (sub_180101BCC.c)
 *     sub_180102CB4 @ 0x180102CB4 (sub_180102CB4.c)
 *     sub_18010305C @ 0x18010305C (sub_18010305C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180101BFC(__int64 *a1, __int64 a2, __int64 a3)
{
  void *v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  void *v11; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = operator new(0x158uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = v6;
  if ( v6 )
  {
    v7 = sub_18010305C(v6);
    v10 = v7;
    v11 = 0LL;
    v8 = sub_180102CB4(v7, a2, a3);
    if ( v8 >= 0 )
    {
      sub_180101BCC(&v10);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180101BA8(&v10);
  return (unsigned int)v8;
}
