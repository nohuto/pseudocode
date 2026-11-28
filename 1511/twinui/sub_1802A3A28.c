/*
 * XREFs of sub_1802A3A28 @ 0x1802A3A28
 * Callers:
 *     sub_1802A38B0 @ 0x1802A38B0 (sub_1802A38B0.c)
 * Callees:
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18011AB2C @ 0x18011AB2C (sub_18011AB2C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802A3DEC @ 0x1802A3DEC (sub_1802A3DEC.c)
 *     sub_1802A3F60 @ 0x1802A3F60 (sub_1802A3F60.c)
 */

volatile signed __int32 **__fastcall sub_1802A3A28(volatile signed __int32 **a1, __int64 a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rdi
  _BYTE v7[40]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1802A3DEC(v7, a2);
    sub_18011AB2C((__int64)v4);
    *(_QWORD *)v4 = off_18066BB30;
    sub_1802A3DEC(v4 + 4, v5);
    sub_1802A3F60(v5);
    if ( *a1 )
      sub_18011A550(*a1);
    *a1 = v4;
  }
  return a1;
}
