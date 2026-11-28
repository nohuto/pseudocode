/*
 * XREFs of sub_1801257C4 @ 0x1801257C4
 * Callers:
 *     sub_180126448 @ 0x180126448 (sub_180126448.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_180125FB0 @ 0x180125FB0 (sub_180125FB0.c)
 *     sub_1801263AC @ 0x1801263AC (sub_1801263AC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801257C4(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4)
{
  unsigned int v4; // ebp
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v16 = 0LL;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_180125FB0(v9);
    v11 = *a2;
    v12 = v10;
    v13 = *a4;
    v14 = *a3;
    v16 = v10;
    sub_1800D16C4((__int64 *)(v10 + 16), v11);
    sub_1800D16C4((__int64 *)(v12 + 24), v14);
    sub_1800B55AC((__int64 *)(v12 + 32), v13);
    if ( v12 )
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 12));
    *a1 = v12;
  }
  else
  {
    v4 = -2147024882;
  }
  sub_1801263AC(&v16);
  return v4;
}
