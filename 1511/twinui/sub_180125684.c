/*
 * XREFs of sub_180125684 @ 0x180125684
 * Callers:
 *     sub_1801251D0 @ 0x1801251D0 (sub_1801251D0.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_18011E8B4 @ 0x18011E8B4 (sub_18011E8B4.c)
 *     sub_180125910 @ 0x180125910 (sub_180125910.c)
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180125684(__int64 *a1, __int64 *a2, __int64 *a3)
{
  unsigned int v3; // esi
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    v8 = sub_180125910(v7);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v13 = v8;
    sub_1801261D0(v8 + 16, v9);
    sub_1800B55AC((__int64 *)(v10 + 24), v11);
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_18011E8B4(&v13);
  return v3;
}
