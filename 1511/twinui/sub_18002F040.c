/*
 * XREFs of sub_18002F040 @ 0x18002F040
 * Callers:
 *     sub_180007F00 @ 0x180007F00 (sub_180007F00.c)
 *     sub_18002A8D0 @ 0x18002A8D0 (sub_18002A8D0.c)
 *     sub_18002A9C0 @ 0x18002A9C0 (sub_18002A9C0.c)
 *     sub_18002CD90 @ 0x18002CD90 (sub_18002CD90.c)
 *     sub_1803EDEF0 @ 0x1803EDEF0 (sub_1803EDEF0.c)
 * Callees:
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D1D8 @ 0x18002D1D8 (sub_18002D1D8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 */

__int64 __fastcall sub_18002F040(__int64 a1)
{
  unsigned int i; // esi
  __int64 v3; // rbx
  __int64 v4; // rax

  sub_1800CA7D0(a1 + 88);
  if ( *(_QWORD *)(a1 + 80) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 68); ++i )
    {
      v3 = *(_QWORD *)(a1 + 80) + 32LL * i;
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        sub_180008184((__int64 *)(v3 + 24));
        sub_180008184((__int64 *)(v3 + 16));
        ++*(_DWORD *)(a1 + 72);
        --*(_DWORD *)(a1 + 64);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 80));
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  *(_DWORD *)(a1 + 64) = 0;
  sub_18012BE0C(a1 + 56);
  sub_180007844((__int64 *)(a1 + 48));
  sub_180008184((__int64 *)(a1 + 40));
  sub_18002D1D8((__int64 *)(a1 + 32));
  sub_18012DECC(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
    *(_QWORD *)(v4 + 16) = 0LL;
  return sub_180007844((__int64 *)(a1 + 16));
}
