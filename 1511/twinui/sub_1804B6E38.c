/*
 * XREFs of sub_1804B6E38 @ 0x1804B6E38
 * Callers:
 *     sub_1804B6B84 @ 0x1804B6B84 (sub_1804B6B84.c)
 *     sub_1804B6C74 @ 0x1804B6C74 (sub_1804B6C74.c)
 *     sub_1804B6D50 @ 0x1804B6D50 (sub_1804B6D50.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B65CC @ 0x1804B65CC (sub_1804B65CC.c)
 *     sub_1804B6B50 @ 0x1804B6B50 (sub_1804B6B50.c)
 */

__int64 __fastcall sub_1804B6E38(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        const WCHAR *a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10)
{
  const wchar_t *v14; // r8
  signed int v15; // ebx
  _DWORD *v16; // rax
  __int128 v18; // [rsp+68h] [rbp-19h]
  wchar_t *v19[4]; // [rsp+78h] [rbp-9h] BYREF

  memset(v19, 0, 24);
  if ( a4 )
  {
    v14 = L"eApplicationAccountButton";
    if ( a4 != 1 )
      v14 = L"eApplicationCredentialButton";
  }
  else
  {
    v14 = L"eApplicationAccountProviderButton";
  }
  sub_1800C5F00(v19, L"%s%u", v14, (unsigned int)(a5 + 1));
  *(_QWORD *)&v18 = *(_QWORD *)(a2 + 24);
  *((_QWORD *)&v18 + 1) = __PAIR64__(a4, a5);
  v15 = sub_1804B65CC(a1, a3, a5, (volatile signed __int32 *)a2, a4, (__int64)v19[0], a6, a7, a8, a9, a10);
  if ( v15 >= 0 )
  {
    v16 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v16 )
    {
      *(_QWORD *)v16 = off_18061E888;
      *(_QWORD *)v16 = off_180697598;
      v16[2] = 1;
      *((_OWORD *)v16 + 1) = v18;
    }
    sub_1804B6B50((volatile signed __int32 **)(a1 + 128), v16);
    v15 = *(_QWORD *)(a1 + 128) == 0LL ? 0x8007000E : 0;
  }
  sub_1800C57DC((__int64)v19);
  return (unsigned int)v15;
}
