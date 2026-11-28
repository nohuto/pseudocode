/*
 * XREFs of sub_18035D998 @ 0x18035D998
 * Callers:
 *     sub_180355B78 @ 0x180355B78 (sub_180355B78.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18035D3F4 @ 0x18035D3F4 (sub_18035D3F4.c)
 *     sub_18035EAE4 @ 0x18035EAE4 (sub_18035EAE4.c)
 */

__int64 __fastcall sub_18035D998(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  int v7; // ebx
  _QWORD *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 && (v5 = sub_18035D3F4(v4, a1), v9 = v5, (v6 = v5) != 0LL) )
  {
    v7 = sub_18035EAE4(v5);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      *a2 = v6;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v7;
}
