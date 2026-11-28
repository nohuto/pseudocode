/*
 * XREFs of sub_1805977FC @ 0x1805977FC
 * Callers:
 *     sub_180598040 @ 0x180598040 (sub_180598040.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180597A94 @ 0x180597A94 (sub_180597A94.c)
 *     sub_180597B50 @ 0x180597B50 (sub_180597B50.c)
 */

__int64 *__fastcall sub_1805977FC(__int64 *a1, __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // rax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_180597A94(v8, a2);
    v4 = sub_180597B50(v5, v6);
  }
  *a1 = v4;
  sub_180008184((__int64 *)(a2 + 8));
  return a1;
}
