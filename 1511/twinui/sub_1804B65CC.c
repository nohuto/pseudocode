/*
 * XREFs of sub_1804B65CC @ 0x1804B65CC
 * Callers:
 *     sub_1804B6E38 @ 0x1804B6E38 (sub_1804B6E38.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18037880C @ 0x18037880C (sub_18037880C.c)
 *     sub_1804AD2D0 @ 0x1804AD2D0 (sub_1804AD2D0.c)
 *     sub_1804B6440 @ 0x1804B6440 (sub_1804B6440.c)
 *     sub_1804B6838 @ 0x1804B6838 (sub_1804B6838.c)
 */

__int64 __fastcall sub_1804B65CC(
        __int64 a1,
        __int64 a2,
        int a3,
        volatile signed __int32 *a4,
        int a5,
        __int64 a6,
        const WCHAR *lpString2,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11)
{
  int v16; // ebx
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h]
  __int64 v19; // [rsp+30h] [rbp-28h]

  if ( !lpString2 )
    return 2147942487LL;
  if ( sub_18037880C(lpString2) )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    sub_1800C57DC((__int64)&v17);
    v18 = -1LL;
    v19 = -1LL;
    v16 = sub_1804B6440((__int64)a4, (__int64)lpString2, &v17);
    if ( v16 >= 0 )
      v16 = sub_1800C58B0(a1 + 48, v17, 0xFFFFFFFFFFFFFFFFuLL);
    sub_1800C57DC((__int64)&v17);
  }
  else
  {
    v16 = sub_1800C58B0(a1 + 48, (__int64)lpString2, 0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( v16 >= 0 )
  {
    v16 = sub_1800C58B0(a1 + 96, a9, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v16 >= 0 )
    {
      v16 = sub_1804B6838(a2, a4, a8, a1 + 72);
      if ( v16 >= 0
        || (v16 = sub_1804B6838(a2, a4, L".Default_Dark_Icon", a1 + 80), v16 >= 0)
        && (v16 = sub_1804B6838(a2, a4, L".Default_Light_Icon", a1 + 88), v16 >= 0) )
      {
        sub_1800C58B0(a1 + 24, a6, 0xFFFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(a1 + 120) = a10;
        *(_DWORD *)(a1 + 124) = a11;
        sub_1804AD2D0((volatile signed __int32 **)(a1 + 8), a4);
        *(_DWORD *)(a1 + 16) = a5;
        *(_DWORD *)(a1 + 136) = a3;
      }
    }
  }
  return (unsigned int)v16;
}
