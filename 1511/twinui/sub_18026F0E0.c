/*
 * XREFs of sub_18026F0E0 @ 0x18026F0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180263EB4 @ 0x180263EB4 (sub_180263EB4.c)
 *     sub_18026D94C @ 0x18026D94C (sub_18026D94C.c)
 *     sub_1802ABBC8 @ 0x1802ABBC8 (sub_1802ABBC8.c)
 */

__int64 __fastcall sub_18026F0E0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // edi
  __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  __int64 v11; // [rsp+48h] [rbp+28h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  sub_180263EB4(&v10);
  v4 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 && (v6 = sub_18026D94C((__int64)v5, (_DWORD *)(a1 - 8)), v11 = v6, (v7 = v6) != 0) )
  {
    v8 = sub_1802ABBC8(v6);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v4 = v7;
      v10 = v7;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_180263EB4(&v11);
  if ( v8 >= 0 )
  {
    v11 = v4;
    sub_180007414(&v11);
    v11 = 0LL;
    *a2 = v4;
    sub_180008184(&v11);
  }
  sub_180263EB4(&v10);
  return (unsigned int)v8;
}
