/*
 * XREFs of sub_1800477BC @ 0x1800477BC
 * Callers:
 *     sub_180047728 @ 0x180047728 (sub_180047728.c)
 * Callees:
 *     sub_1800285D4 @ 0x1800285D4 (sub_1800285D4.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_180029504 @ 0x180029504 (sub_180029504.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800477BC(__int64 *a1, __int64 *a2, __int64 *a3, __int64 *a4, __int64 *a5)
{
  void *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // edi
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v9 = operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_180029504((__int64)v9);
    v11 = *a4;
    v12 = *a3;
    v15 = v10;
    v13 = sub_18002923C(v10, *a2, v12, v11, *a5);
    if ( v13 >= 0 )
    {
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 156));
      *a1 = v10;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  sub_1800285D4(&v15);
  return (unsigned int)v13;
}
