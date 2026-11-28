/*
 * XREFs of sub_180004D64 @ 0x180004D64
 * Callers:
 *     sub_180004C88 @ 0x180004C88 (sub_180004C88.c)
 * Callees:
 *     sub_180004D40 @ 0x180004D40 (sub_180004D40.c)
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_18000692C @ 0x18000692C (sub_18000692C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180004D64(
        __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9)
{
  void *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // r8
  int v17; // edi
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v19 = 0LL;
  v13 = operator new(0x630uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v13 )
  {
    v14 = sub_18000692C(v13);
    v15 = *a4;
    v16 = *a3;
    v19 = v14;
    v17 = sub_180006510(v14, *a2, v16, v15, *a5, *a6, *a7, *a8, *a9);
    if ( v17 >= 0 )
    {
      if ( v14 )
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 188));
      *a1 = v14;
      v17 = 0;
    }
  }
  else
  {
    v17 = -2147024882;
  }
  sub_180004D40(&v19);
  return (unsigned int)v17;
}
