/*
 * XREFs of sub_18042CD58 @ 0x18042CD58
 * Callers:
 *     sub_1804362A4 @ 0x1804362A4 (sub_1804362A4.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18042EED0 @ 0x18042EED0 (sub_18042EED0.c)
 *     sub_180435850 @ 0x180435850 (sub_180435850.c)
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall sub_18042CD58(__int64 *a1, _QWORD *a2)
{
  void *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+88h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0xC8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180034DFC(&v8, a2);
    v6 = sub_18042EED0(v4, v5);
    if ( *a1 )
      sub_180435850(*a1);
    *a1 = v6;
  }
  return a1;
}
