/*
 * XREFs of sub_18002969C @ 0x18002969C
 * Callers:
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180116964 @ 0x180116964 (sub_180116964.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18002969C(_QWORD *a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v8 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_180116964(v5);
    v8 = v6;
    *v6 = off_1805F7DA8;
    v6[2] = *a2;
    sub_180007414(&v8);
    *a1 = v6;
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180007844((__int64 *)&v8);
  return v2;
}
