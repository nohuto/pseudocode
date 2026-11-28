/*
 * XREFs of sub_18013F0FC @ 0x18013F0FC
 * Callers:
 *     sub_18013F024 @ 0x18013F024 (sub_18013F024.c)
 * Callees:
 *     sub_180112E08 @ 0x180112E08 (sub_180112E08.c)
 *     sub_180113214 @ 0x180113214 (sub_180113214.c)
 *     sub_18013F1B8 @ 0x18013F1B8 (sub_18013F1B8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013F0FC(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5, __int64 *a6)
{
  void *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // r8
  int v14; // edi
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v10 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = sub_180112E08((__int64)v10);
    v12 = *a4;
    v13 = *a3;
    v16 = v11;
    v14 = sub_180113214((__int64 *)v11, *a2, v13, v12, *a5, *a6);
    if ( v14 >= 0 )
    {
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 20));
      *a1 = v11;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_18013F1B8(&v16);
  return (unsigned int)v14;
}
