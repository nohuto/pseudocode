/*
 * XREFs of sub_180125724 @ 0x180125724
 * Callers:
 *     sub_18012528C @ 0x18012528C (sub_18012528C.c)
 * Callees:
 *     sub_18011E8B4 @ 0x18011E8B4 (sub_18011E8B4.c)
 *     sub_180125C68 @ 0x180125C68 (sub_180125C68.c)
 *     sub_180125CDC @ 0x180125CDC (sub_180125CDC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180125724(__int64 *a1, __int64 *a2, __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // edi
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v13 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_180125C68(v6);
    v8 = *a3;
    v9 = *a2;
    v10 = v7;
    v13 = v7;
    v11 = sub_180125CDC(v7, v9, v8);
    if ( v11 >= 0 )
    {
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 12));
      *a1 = v10;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  sub_18011E8B4(&v13);
  return (unsigned int)v11;
}
