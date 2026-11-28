/*
 * XREFs of sub_1800FD398 @ 0x1800FD398
 * Callers:
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 * Callees:
 *     sub_1800FA420 @ 0x1800FA420 (sub_1800FA420.c)
 *     sub_1800FB624 @ 0x1800FB624 (sub_1800FB624.c)
 *     sub_1800FB7AC @ 0x1800FB7AC (sub_1800FB7AC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FD398(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdx
  int v14; // edi
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v8 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_1800FB7AC((__int64)v8);
    v10 = *a4;
    v11 = *a3;
    v12 = v9;
    v13 = *a2;
    v16 = v9;
    v14 = sub_1800FB624(v9, v13, v11, v10);
    if ( v14 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 148));
      *a1 = v12;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_1800FA420(&v16);
  return (unsigned int)v14;
}
