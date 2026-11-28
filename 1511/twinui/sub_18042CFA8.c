/*
 * XREFs of sub_18042CFA8 @ 0x18042CFA8
 * Callers:
 *     sub_18043646C @ 0x18043646C (sub_18043646C.c)
 * Callees:
 *     sub_180034DFC @ 0x180034DFC (sub_180034DFC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18042F41C @ 0x18042F41C (sub_18042F41C.c)
 *     sub_180435850 @ 0x180435850 (sub_180435850.c)
 */

__int64 *__fastcall sub_18042CFA8(__int64 *a1, _QWORD *a2)
{
  void *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_180034DFC(&v8, a2);
    v6 = sub_18042F41C(v4, v5);
    if ( *a1 )
      sub_180435850(*a1);
    *a1 = v6;
  }
  return a1;
}
