/*
 * XREFs of sub_180348B80 @ 0x180348B80
 * Callers:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_180323D28 @ 0x180323D28 (sub_180323D28.c)
 *     sub_18032DCD0 @ 0x18032DCD0 (sub_18032DCD0.c)
 *     sub_18033FD78 @ 0x18033FD78 (sub_18033FD78.c)
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_180349DA0 @ 0x180349DA0 (sub_180349DA0.c)
 *     sub_18034B6F4 @ 0x18034B6F4 (sub_18034B6F4.c)
 *     sub_18034C658 @ 0x18034C658 (sub_18034C658.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180348B80(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    *(_DWORD *)v2 = 0;
    *(_QWORD *)((char *)v2 + 4) = 31LL;
    v2[2] = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
