/*
 * XREFs of sub_18004254C @ 0x18004254C
 * Callers:
 *     sub_1800424E4 @ 0x1800424E4 (sub_1800424E4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800426CC @ 0x1800426CC (sub_1800426CC.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18004254C(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, DWORD *a5, __int64 *a6)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  int v9; // edi
  __int64 v11; // [rsp+28h] [rbp-20h]
  _QWORD *v12; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v7;
  if ( v7 )
  {
    sub_1800B83EC(v7);
    v8[2] = 0LL;
    v8[3] = 0LL;
    *v8 = off_1805FDA48;
    v8[4] = 0LL;
    v11 = *a6;
    v12 = v8;
    v9 = sub_1800426CC(v8, *a5, v11);
    if ( v9 >= 0 )
    {
      sub_180007414(&v12);
      v9 = 0;
      *a1 = v8;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  sub_1800D9E60(&v12);
  return (unsigned int)v9;
}
