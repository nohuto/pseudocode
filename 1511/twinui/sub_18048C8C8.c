/*
 * XREFs of sub_18048C8C8 @ 0x18048C8C8
 * Callers:
 *     sub_180492228 @ 0x180492228 (sub_180492228.c)
 * Callees:
 *     sub_180043EBC @ 0x180043EBC (sub_180043EBC.c)
 *     sub_180043EE0 @ 0x180043EE0 (sub_180043EE0.c)
 *     sub_180043F64 @ 0x180043F64 (sub_180043F64.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18048C8C8(_QWORD *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
  {
    v6 = sub_180043F64(v5);
    sub_180043EE0(&v10, (__int64)v6);
    if ( *a2 == 4 )
    {
      v2 = -2147024809;
      sub_1800E45D0(
        (int)retaddr,
        116,
        (int)"Shell\\ApplicationFrame\\public\\ApplicationViewPositionHelpers.h",
        -2147024809);
    }
    else
    {
      v7 = v10;
      *(_DWORD *)(v10 + 24) = *a2;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 68));
      *a1 = v10;
    }
  }
  else
  {
    v2 = -2147024882;
  }
  sub_180043EBC(&v10);
  return v2;
}
