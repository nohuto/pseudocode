/*
 * XREFs of sub_180137A4C @ 0x180137A4C
 * Callers:
 *     sub_1801379C0 @ 0x1801379C0 (sub_1801379C0.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_180106A2C @ 0x180106A2C (sub_180106A2C.c)
 *     sub_180137AD4 @ 0x180137AD4 (sub_180137AD4.c)
 *     sub_180137B60 @ 0x180137B60 (sub_180137B60.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180137A4C(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_180137AD4(v3);
    v4 = sub_180137B60(v2);
    if ( v4 >= 0 )
      v4 = sub_180106A2C(v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_1800CD660(v2);
  return (unsigned int)v4;
}
