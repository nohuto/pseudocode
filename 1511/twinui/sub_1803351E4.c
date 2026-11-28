/*
 * XREFs of sub_1803351E4 @ 0x1803351E4
 * Callers:
 *     sub_180335CB0 @ 0x180335CB0 (sub_180335CB0.c)
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 *     sub_1803AEA54 @ 0x1803AEA54 (sub_1803AEA54.c)
 *     sub_1803BE854 @ 0x1803BE854 (sub_1803BE854.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

_QWORD *__fastcall sub_1803351E4(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = (__int64)v2;
  if ( v2 )
  {
    sub_1801F4988((__int64)v2);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)v3 = off_1806A1C50;
    *(_DWORD *)(v3 + 48) = 0;
    *(_DWORD *)(v3 + 52) = 0;
    *(_DWORD *)(v3 + 80) = 0;
    *(_DWORD *)(v3 + 84) = 0;
    *(_DWORD *)(v3 + 88) = 0;
    *(_DWORD *)(v3 + 92) = 0;
    *(_DWORD *)(v3 + 96) = 0;
    *(_WORD *)(v3 + 100) = 256;
    sub_1801E1330(a1, v3);
  }
  return a1;
}
