/*
 * XREFs of sub_1804FD3F0 @ 0x1804FD3F0
 * Callers:
 *     sub_1804FD5B0 @ 0x1804FD5B0 (sub_1804FD5B0.c)
 * Callees:
 *     sub_18004A068 @ 0x18004A068 (sub_18004A068.c)
 *     sub_180054E30 @ 0x180054E30 (sub_180054E30.c)
 *     sub_1800553B0 @ 0x1800553B0 (sub_1800553B0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804FD1B8 @ 0x1804FD1B8 (sub_1804FD1B8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804FD3F0(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // edi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  void *v8; // [rsp+58h] [rbp+10h]
  void *v9; // [rsp+60h] [rbp+18h]
  void *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v3 = operator new(0x70uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v3;
  v9 = v3;
  if ( v3 )
  {
    v10 = v3;
    v4 = sub_1800553B0((__int64)v3);
    sub_18004A068(&v7, v4);
    v8 = 0LL;
    v2 = v7;
    v5 = sub_1804FD1B8(v7 + 16, &iid, a1);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v7 = 0LL;
    sub_180054E30((volatile signed __int32 *)(v2 + 16));
  }
  return v5;
}
