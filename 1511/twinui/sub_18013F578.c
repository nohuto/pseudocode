/*
 * XREFs of sub_18013F578 @ 0x18013F578
 * Callers:
 *     sub_18013F4B0 @ 0x18013F4B0 (sub_18013F4B0.c)
 * Callees:
 *     sub_1800BCB70 @ 0x1800BCB70 (sub_1800BCB70.c)
 *     sub_1800BCDA4 @ 0x1800BCDA4 (sub_1800BCDA4.c)
 *     sub_180124EA4 @ 0x180124EA4 (sub_180124EA4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013F578(volatile signed __int32 **a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  void *v8; // rax
  volatile signed __int32 *v9; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rdx
  int v14; // edi
  volatile signed __int32 *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = (volatile signed __int32 *)sub_1800BCB70((__int64)v8);
    v10 = *a4;
    v11 = *a3;
    v12 = v9;
    v13 = *a2;
    v16 = v9;
    v14 = sub_1800BCDA4((__int64)v9, v13, v11, v10);
    if ( v14 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(v12 + 3);
      *a1 = v12;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_180124EA4(&v16);
  return (unsigned int)v14;
}
