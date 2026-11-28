/*
 * XREFs of sub_18039C9F0 @ 0x18039C9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180204A94 @ 0x180204A94 (sub_180204A94.c)
 *     sub_18039B2B0 @ 0x18039B2B0 (sub_18039B2B0.c)
 *     sub_1805A4828 @ 0x1805A4828 (sub_1805A4828.c)
 */

void __fastcall sub_18039C9F0(__int64 a1, int a2, const WCHAR *a3, int a4, const WCHAR *a5, __int64 a6, char a7)
{
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]

  if ( !*(_BYTE *)(a1 + 231)
    || *(_DWORD *)(a1 + 292) != a2
    || sub_180204A94((const WCHAR **)(a1 + 296), a3)
    || *(_DWORD *)(a1 + 320) != a4
    || sub_180204A94((const WCHAR **)(a1 + 328), a5)
    || *(_QWORD *)(a1 + 352) != a6
    || *(_BYTE *)(a1 + 229) != a7 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    sub_1800C57DC((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    sub_18039B2B0(a1, &v14);
    *(_BYTE *)(a1 + 231) = 1;
    *(_DWORD *)(a1 + 292) = a2;
    sub_1800C58B0(a1 + 296, (__int64)a3, 0xFFFFFFFFFFFFFFFFuLL);
    *(_DWORD *)(a1 + 320) = a4;
    sub_1800C58B0(a1 + 328, (__int64)a5, 0xFFFFFFFFFFFFFFFFuLL);
    *(_QWORD *)(a1 + 352) = a6;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    *(_BYTE *)(a1 + 229) = a7;
    sub_1800C57DC((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    sub_18039B2B0(a1, &v11);
    sub_1805A4828(a1 - 568, v14, v11);
    sub_1800C57DC((__int64)&v11);
    sub_1800C57DC((__int64)&v14);
  }
}
