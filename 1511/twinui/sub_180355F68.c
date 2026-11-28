/*
 * XREFs of sub_180355F68 @ 0x180355F68
 * Callers:
 *     sub_180354440 @ 0x180354440 (sub_180354440.c)
 * Callees:
 *     sub_18004C518 @ 0x18004C518 (sub_18004C518.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18035549C @ 0x18035549C (sub_18035549C.c)
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 */

void __fastcall sub_180355F68(__int64 a1, const WCHAR *a2, const WCHAR *a3, __int64 a4)
{
  LPWSTR v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-40h]
  LPWSTR ppwsz; // [rsp+48h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h]
  __int64 v13; // [rsp+58h] [rbp-28h]
  LPWSTR v14; // [rsp+60h] [rbp-20h] BYREF
  __int64 v15; // [rsp+68h] [rbp-18h]
  __int64 v16; // [rsp+70h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  ppwsz = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  sub_1800C57DC((__int64)&ppwsz);
  v12 = -1LL;
  v13 = -1LL;
  sub_1800C57DC((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  if ( (int)sub_18035549C(a2, a3, a4, &v14, &ppwsz, &v8) >= 0
    && (int)sub_18004C518(a1 + 304, &v14) >= 0
    && (int)sub_18004C518(a1 + 328, &ppwsz) >= 0
    && (int)sub_18004C518(a1 + 352, &v8) >= 0
    && *(_BYTE *)(a1 + 261) )
  {
    sub_180355CE8((DirectUI::Element **)a1, v14, ppwsz, v8);
    sub_1800C57DC(a1 + 304);
    sub_1800C57DC(a1 + 328);
    sub_1800C57DC(a1 + 352);
  }
  sub_1800C57DC((__int64)&v8);
  sub_1800C57DC((__int64)&ppwsz);
  sub_1800C57DC((__int64)&v14);
}
