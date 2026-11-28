/*
 * XREFs of sub_18042CBB4 @ 0x18042CBB4
 * Callers:
 *     sub_1804360C4 @ 0x1804360C4 (sub_1804360C4.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18042EAA0 @ 0x18042EAA0 (sub_18042EAA0.c)
 *     sub_1804358E0 @ 0x1804358E0 (sub_1804358E0.c)
 */

__int64 *__fastcall sub_18042CBB4(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  void *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_180034DFC(&v10, a2);
    v8 = sub_18042EAA0(v6, v7, *a3);
    if ( *a1 )
      sub_1804358E0(*a1);
    *a1 = v8;
  }
  return a1;
}
