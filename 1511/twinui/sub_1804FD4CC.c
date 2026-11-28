/*
 * XREFs of sub_1804FD4CC @ 0x1804FD4CC
 * Callers:
 *     sub_1804FD6E8 @ 0x1804FD6E8 (sub_1804FD6E8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1804FD4CC(char *pv, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // r8

  v6 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = (__int64)v6;
  if ( v6 )
  {
    *v6 = off_18069BB20;
    v6[1] = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return sub_180057F48(pv, a2, v7);
}
