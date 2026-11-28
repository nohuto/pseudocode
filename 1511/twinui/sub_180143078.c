/*
 * XREFs of sub_180143078 @ 0x180143078
 * Callers:
 *     sub_1801121DC @ 0x1801121DC (sub_1801121DC.c)
 * Callees:
 *     sub_18011098C @ 0x18011098C (sub_18011098C.c)
 *     sub_180110B30 @ 0x180110B30 (sub_180110B30.c)
 *     sub_180143108 @ 0x180143108 (sub_180143108.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180143078(__int64 *a1, __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v4 = operator new(0xF0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v8 = sub_18011098C((__int64)v4);
    v5 = v8;
    v6 = sub_180110B30(v8, a2);
    if ( v6 >= 0 )
    {
      if ( v5 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 28));
      *a1 = v5;
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  sub_180143108(&v8);
  return (unsigned int)v6;
}
