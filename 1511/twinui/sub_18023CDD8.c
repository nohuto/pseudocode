/*
 * XREFs of sub_18023CDD8 @ 0x18023CDD8
 * Callers:
 *     sub_1802446B0 @ 0x1802446B0 (sub_1802446B0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1802476FC @ 0x1802476FC (sub_1802476FC.c)
 *     sub_180247934 @ 0x180247934 (sub_180247934.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_1802550BC @ 0x1802550BC (sub_1802550BC.c)
 *     sub_18025799C @ 0x18025799C (sub_18025799C.c)
 */

void __fastcall sub_18023CDD8(__int64 a1)
{
  const WCHAR **v1; // rbp
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  int v9; // r9d
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rcx
  const WCHAR *v13; // rsi
  int v14; // edx
  int v15; // ecx
  int v16; // edi
  const WCHAR *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  char v22; // al
  char v23; // [rsp+C0h] [rbp+C0h]
  _BYTE v24[160]; // [rsp+120h] [rbp+120h] BYREF

  v1 = (const WCHAR **)((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A990);
  v3 = *(_OWORD *)(a1 + 80);
  *v1 = 0LL;
  v4 = *(_OWORD *)(a1 + 96);
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v3;
  v5 = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v4;
  v6 = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v5;
  v7 = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v6;
  v8 = *(_OWORD *)(a1 + 160);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v7;
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *(_QWORD *)(a1 + 176);
  *(_OWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v8;
  sub_1800C57DC((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL);
  LOBYTE(v9) = *(_BYTE *)(a1 + 74);
  LOBYTE(v10) = *(_BYTE *)(a1 + 73);
  LOBYTE(v11) = *(_BYTE *)(a1 + 72);
  v12 = *(_QWORD *)(*(_QWORD *)a1 + 456LL);
  v23 = *(_BYTE *)(a1 + 75);
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v13 = &pszDefault;
  v16 = sub_1802550BC(v12, v11, v10, v9, v23, (__int64)(v1 + 6), (unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v16 >= 0 )
  {
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    sub_1800C57DC((__int64)(v1 + 3));
    v17 = *v1;
    v18 = *(_QWORD *)(a1 + 40);
    v19 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = -1LL;
    *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = -1LL;
    v16 = sub_18025799C(v19, v18, v17, v1 + 3);
    if ( v16 >= 0 )
    {
      v20 = sub_18025155C(
              *(_QWORD *)(*(_QWORD *)a1 + 216LL),
              2,
              (int)L"GET",
              *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
              0LL,
              0,
              *(_QWORD *)(a1 + 8),
              0);
      v16 = v20;
      if ( (qword_18075F640 & 8) != 0 )
        sub_180247934(
          v21,
          &unk_18065B240,
          &pszDefault,
          *(_QWORD *)(((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
          v20);
    }
    sub_1800C57DC((__int64)(v1 + 3));
  }
  v22 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    if ( *v1 )
      v13 = *v1;
    sub_1802476FC(v15, v14, v16, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 40), *(_BYTE *)(a1 + 72), (__int64)v13);
    v22 = qword_18075F640;
  }
  if ( (v22 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A6E0);
  sub_1800C57DC((unsigned __int64)v24 & 0xFFFFFFFFFFFFFFC0uLL);
}
