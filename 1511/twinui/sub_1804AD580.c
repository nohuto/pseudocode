/*
 * XREFs of sub_1804AD580 @ 0x1804AD580
 * Callers:
 *     sub_1804AC69C @ 0x1804AC69C (sub_1804AC69C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 *     sub_1804AD0B8 @ 0x1804AD0B8 (sub_1804AD0B8.c)
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 */

__int64 __fastcall sub_1804AD580(__int64 a1, __int64 a2, CSafeElementProxy **a3)
{
  void *v6; // rax
  CSafeElementProxy *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
    v7 = (CSafeElementProxy *)sub_1804AD0B8((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = sub_1804AD728(v7, a1, a2);
    if ( v8 >= 0 )
    {
      *a3 = v7;
    }
    else
    {
      CSafeElementProxy::Detach(v7);
      sub_1802D5CA4((__int64)v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
