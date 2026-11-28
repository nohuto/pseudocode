/*
 * XREFs of sub_1805CCFC4 @ 0x1805CCFC4
 * Callers:
 *     sub_1805CC60C @ 0x1805CC60C (sub_1805CC60C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 *     sub_1804AD064 @ 0x1804AD064 (sub_1804AD064.c)
 *     sub_1805CD164 @ 0x1805CD164 (sub_1805CD164.c)
 */

__int64 __fastcall sub_1805CCFC4(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi

  *a3 = 0LL;
  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1804AD064((__int64)v4);
    *v5 = off_1806A5568;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
    v5[9] = 0LL;
    v5[10] = 0LL;
    v5[11] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_1805CD164(v5);
    if ( v6 >= 0 )
    {
      *a3 = v5;
    }
    else
    {
      CSafeElementProxy::Detach((CSafeElementProxy *)v5);
      sub_1802D5CA4((__int64)v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
