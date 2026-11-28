/*
 * XREFs of sub_18034D2DC @ 0x18034D2DC
 * Callers:
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18034CAC8 @ 0x18034CAC8 (sub_18034CAC8.c)
 */

__int64 __fastcall sub_18034D2DC(int a1, char a2, __int64 *a3)
{
  unsigned int v3; // edi
  __int64 v7; // rbx
  void *v8; // rax
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
    v7 = sub_18034CAC8((__int64)v8, a1, a2);
  v10 = v7;
  if ( v7 )
  {
    v10 = 0LL;
    *a3 = v7;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_180008184(&v10);
  return v3;
}
