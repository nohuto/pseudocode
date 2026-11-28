/*
 * XREFs of sub_180124A70 @ 0x180124A70
 * Callers:
 *     sub_1801249A8 @ 0x1801249A8 (sub_1801249A8.c)
 * Callees:
 *     sub_1800BCF4C @ 0x1800BCF4C (sub_1800BCF4C.c)
 *     sub_1800BD57C @ 0x1800BD57C (sub_1800BD57C.c)
 *     sub_18012634C @ 0x18012634C (sub_18012634C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180124A70(__int64 *a1, __int64 *a2, __int64 *a3, char *a4)
{
  void *v8; // rax
  __int64 v9; // rax
  char v10; // r9
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdx
  int v14; // edi
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v16 = 0LL;
  v8 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_1800BCF4C((__int64)v8);
    v10 = *a4;
    v11 = *a3;
    v12 = v9;
    v13 = *a2;
    v16 = v9;
    v14 = sub_1800BD57C(v9, v13, v11, v10);
    if ( v14 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
      *a1 = v12;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  sub_18012634C(&v16);
  return (unsigned int)v14;
}
