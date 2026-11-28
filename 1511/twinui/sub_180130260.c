/*
 * XREFs of sub_180130260 @ 0x180130260
 * Callers:
 *     sub_1801300A4 @ 0x1801300A4 (sub_1801300A4.c)
 * Callees:
 *     sub_1800D524C @ 0x1800D524C (sub_1800D524C.c)
 *     sub_1800D5534 @ 0x1800D5534 (sub_1800D5534.c)
 *     sub_1801237F8 @ 0x1801237F8 (sub_1801237F8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180130260(volatile signed __int32 **a1, IUnknown **a2)
{
  void *v4; // rax
  volatile signed __int32 *v5; // rax
  IUnknown *v6; // rdx
  volatile signed __int32 *v7; // rbx
  int v8; // edi
  volatile signed __int32 *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v4 = operator new(0xD0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = (volatile signed __int32 *)sub_1800D524C((__int64)v4);
    v6 = *a2;
    v7 = v5;
    v10 = v5;
    v8 = sub_1800D5534((char *)v5, v6);
    if ( v8 >= 0 )
    {
      if ( v7 )
        _InterlockedIncrement(v7 + 19);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_1801237F8(&v10);
  return (unsigned int)v8;
}
