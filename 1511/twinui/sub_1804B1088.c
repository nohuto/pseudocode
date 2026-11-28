/*
 * XREFs of sub_1804B1088 @ 0x1804B1088
 * Callers:
 *     sub_1804B04DC @ 0x1804B04DC (sub_1804B04DC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 *     sub_1804B0E24 @ 0x1804B0E24 (sub_1804B0E24.c)
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 */

__int64 __fastcall sub_1804B1088(__int64 a1, __int64 a2, char a3, CSafeElementProxy **a4)
{
  void *v8; // rax
  __int64 v9; // r9
  CSafeElementProxy *v10; // rbx
  int v11; // edi

  *a4 = 0LL;
  v8 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
    v10 = (CSafeElementProxy *)sub_1804B0E24((__int64)v8);
  else
    v10 = 0LL;
  if ( v10 )
  {
    LOBYTE(v9) = a3;
    v11 = sub_1804B1218(v10, a1, a2, v9);
    if ( v11 >= 0 )
    {
      *a4 = v10;
    }
    else
    {
      CSafeElementProxy::Detach(v10);
      sub_1802D5CA4((__int64)v10);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
