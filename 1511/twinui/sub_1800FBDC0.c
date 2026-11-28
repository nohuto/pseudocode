/*
 * XREFs of sub_1800FBDC0 @ 0x1800FBDC0
 * Callers:
 *     sub_1800FCD80 @ 0x1800FCD80 (sub_1800FCD80.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800FBE60 @ 0x1800FBE60 (sub_1800FBE60.c)
 *     sub_1800FC078 @ 0x1800FC078 (sub_1800FC078.c)
 *     sub_1800FC184 @ 0x1800FC184 (sub_1800FC184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FBDC0(__int64 *a1, __int64 *a2, __int64 *a3)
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
  v7 = operator new(0xB0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    v8 = sub_1800FC078(v7);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v13 = v8;
    sub_1800B55AC((__int64 *)(v8 + 80), v9);
    sub_1800FC184(v10 + 88, v11);
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 76));
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_1800FBE60(&v13);
  return v3;
}
