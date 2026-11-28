/*
 * XREFs of sub_18029B724 @ 0x18029B724
 * Callers:
 *     sub_18029AAC0 @ 0x18029AAC0 (sub_18029AAC0.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18011A550 @ 0x18011A550 (sub_18011A550.c)
 *     sub_18011AB2C @ 0x18011AB2C (sub_18011AB2C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall sub_18029B724(volatile signed __int32 **a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    sub_1800B7AE8(&v6, a2);
    sub_18011AB2C((__int64)v4);
    *v4 = off_18066B650;
    sub_1800B7AE8(v4 + 2, &v6);
    sub_1800D9E60(&v6);
    if ( *a1 )
      sub_18011A550(*a1);
    *a1 = (volatile signed __int32 *)v4;
  }
  return a1;
}
