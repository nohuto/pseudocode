/*
 * XREFs of sub_1800FD56C @ 0x1800FD56C
 * Callers:
 *     sub_1800FD64C @ 0x1800FD64C (sub_1800FD64C.c)
 * Callees:
 *     sub_1800FB8A0 @ 0x1800FB8A0 (sub_1800FB8A0.c)
 *     sub_1800FBA18 @ 0x1800FBA18 (sub_1800FBA18.c)
 *     sub_1800FBC94 @ 0x1800FBC94 (sub_1800FBC94.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FD56C(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        volatile signed __int32 **a6,
        __int64 *a7,
        __int64 *a8)
{
  void *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // r8
  int v16; // edi
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v18 = 0LL;
  v12 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    v13 = sub_1800FBA18((__int64)v12);
    v14 = *a4;
    v15 = *a3;
    v18 = v13;
    v16 = sub_1800FBC94((__int64 *)v13, *a2, v15, v14, *a5, *a6, *a7, *a8);
    if ( v16 >= 0 )
    {
      if ( v13 )
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 12));
      *a1 = v13;
      v16 = 0;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  sub_1800FB8A0(&v18);
  return (unsigned int)v16;
}
