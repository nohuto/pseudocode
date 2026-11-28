/*
 * XREFs of sub_180043E04 @ 0x180043E04
 * Callers:
 *     sub_180043DA8 @ 0x180043DA8 (sub_180043DA8.c)
 * Callees:
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_180043EE0 @ 0x180043EE0 (sub_180043EE0.c)
 *     sub_180043F64 @ 0x180043F64 (sub_180043F64.c)
 *     sub_180121C28 @ 0x180121C28 (sub_180121C28.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180043E04(_QWORD *a1, __int128 *a2, int *a3, _DWORD *a4, int *a5)
{
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int128 v12; // xmm0
  int v13; // r8d
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v9 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_180043F64(v9);
    sub_180043EE0(&v17, v10);
    v11 = v17;
    v12 = *a2;
    v13 = *a5;
    v14 = *a3;
    *(_DWORD *)(v17 + 28) = *a4;
    *(_DWORD *)(v11 + 32) = v13;
    *(_OWORD *)(v11 + 8) = v12;
    *(_DWORD *)(v11 + 24) = v14;
    v15 = sub_180121C28(v11, &unk_1805F5C08, a1);
  }
  else
  {
    v15 = -2147024882;
  }
  sub_180043EBC(&v17);
  return v15;
}
