/*
 * XREFs of sub_1805CE3E0 @ 0x1805CE3E0
 * Callers:
 *     sub_1804B546C @ 0x1804B546C (sub_1804B546C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805CE4B0 @ 0x1805CE4B0 (sub_1805CE4B0.c)
 *     sub_1805CE4D0 @ 0x1805CE4D0 (sub_1805CE4D0.c)
 */

__int64 __fastcall sub_1805CE3E0(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // edi

  *a4 = 0LL;
  v8 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v8[7] = 0LL;
    *v8 = off_18061EEE0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = sub_1805CE4D0(v9, a1, a2, a3);
    if ( v10 >= 0 )
      *a4 = v9;
    else
      sub_1805CE4B0(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
