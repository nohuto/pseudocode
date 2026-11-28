/*
 * XREFs of sub_18023D108 @ 0x18023D108
 * Callers:
 *     sub_1802446D0 @ 0x1802446D0 (sub_1802446D0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802475DC @ 0x1802475DC (sub_1802475DC.c)
 *     sub_180247934 @ 0x180247934 (sub_180247934.c)
 *     sub_18025155C @ 0x18025155C (sub_18025155C.c)
 *     sub_180252EAC @ 0x180252EAC (sub_180252EAC.c)
 *     sub_180254284 @ 0x180254284 (sub_180254284.c)
 *     sub_1802578BC @ 0x1802578BC (sub_1802578BC.c)
 */

void __fastcall sub_18023D108(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  int v5; // edx
  int v6; // ecx
  __int64 v7; // rsi
  int v8; // edi
  int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-39h]
  int v17[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v18; // [rsp+60h] [rbp-1h]
  __int64 v19; // [rsp+68h] [rbp+7h]
  __int64 v20; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+78h] [rbp+17h]
  __int64 v22; // [rsp+80h] [rbp+1Fh]
  __int64 v23; // [rsp+88h] [rbp+27h] BYREF
  __int64 v24; // [rsp+90h] [rbp+2Fh]
  __int64 v25; // [rsp+98h] [rbp+37h]

  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  sub_1800C57DC((__int64)&v23);
  v2 = *(_QWORD *)(a1 + 72);
  v3 = *(_QWORD *)(a1 + 8);
  v24 = -1LL;
  v25 = -1LL;
  v4 = sub_180252EAC(v3, v2, &v23, 0LL);
  v7 = v23;
  v8 = v4;
  if ( v4 >= 0 )
  {
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    sub_1800C57DC((__int64)&v20);
    v9 = *(_DWORD *)(a1 + 104);
    v10 = *(_QWORD *)(a1 + 80);
    v11 = *(_QWORD *)(*(_QWORD *)a1 + 456LL);
    v16 = *(_QWORD *)(a1 + 96);
    v12 = *(_DWORD *)(a1 + 88);
    v21 = -1LL;
    v22 = -1LL;
    v8 = sub_180254284(v11, v12, v10, v9, v16, (__int64)&v20);
    if ( v8 >= 0 )
    {
      *(_QWORD *)v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      sub_1800C57DC((__int64)v17);
      v13 = *(_QWORD *)(a1 + 40);
      v18 = -1LL;
      v19 = -1LL;
      v8 = sub_1802578BC(v13, v7, v20, v17);
      if ( v8 >= 0 )
      {
        v14 = sub_18025155C(*(_QWORD *)(*(_QWORD *)a1 + 216LL), 1, (int)L"GET", v17[0], 0LL, 0, *(_QWORD *)(a1 + 40), 0);
        v8 = v14;
        if ( (qword_18075F640 & 8) != 0 )
          sub_180247934(v15, &unk_18065B240, &pszDefault, *(_QWORD *)v17, v14);
      }
      sub_1800C57DC((__int64)v17);
    }
    sub_1800C57DC((__int64)&v20);
  }
  if ( (qword_18075F640 & 0x10000) != 0 )
    sub_1802475DC(v6, v5, v8, *(_QWORD *)(a1 + 40), v7, *(_DWORD *)(a1 + 88));
  sub_1800C57DC((__int64)&v23);
}
