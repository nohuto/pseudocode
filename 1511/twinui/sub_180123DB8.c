/*
 * XREFs of sub_180123DB8 @ 0x180123DB8
 * Callers:
 *     sub_180123A80 @ 0x180123A80 (sub_180123A80.c)
 * Callees:
 *     sub_18005BCE0 @ 0x18005BCE0 (sub_18005BCE0.c)
 *     sub_1800B6104 @ 0x1800B6104 (sub_1800B6104.c)
 *     sub_1800B6350 @ 0x1800B6350 (sub_1800B6350.c)
 *     sub_180123BD8 @ 0x180123BD8 (sub_180123BD8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180123DB8(_QWORD *a1)
{
  IUnknown *v2; // rbx
  _QWORD *v3; // rax
  int v4; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (IUnknown *)sub_1800B6104(v3);
    v4 = sub_1800B6350(v2);
    if ( v4 >= 0 )
      v4 = sub_180123BD8((__int64)v2, &iid, a1);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_18005BCE0((__int64)v2);
  return (unsigned int)v4;
}
