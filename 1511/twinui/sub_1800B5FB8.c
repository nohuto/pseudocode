/*
 * XREFs of sub_1800B5FB8 @ 0x1800B5FB8
 * Callers:
 *     sub_1800B6350 @ 0x1800B6350 (sub_1800B6350.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D136C @ 0x1800D136C (sub_1800D136C.c)
 *     sub_1800D13FC @ 0x1800D13FC (sub_1800D13FC.c)
 *     sub_1800D142C @ 0x1800D142C (sub_1800D142C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012CFB4 @ 0x18012CFB4 (sub_18012CFB4.c)
 *     sub_18013C074 @ 0x18013C074 (sub_18013C074.c)
 *     sub_180142DF4 @ 0x180142DF4 (sub_180142DF4.c)
 *     sub_1801435A4 @ 0x1801435A4 (sub_1801435A4.c)
 *     sub_180144F88 @ 0x180144F88 (sub_180144F88.c)
 */

__int64 __fastcall sub_1800B5FB8(IUnknown *punkSite)
{
  IUnknown *v2; // rbx
  IUnknown **v3; // rsi
  __int64 v4; // rdx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v17; // [rsp+48h] [rbp+10h] BYREF

  if ( punkSite )
    v2 = punkSite + 9;
  else
    v2 = 0LL;
  v3 = (IUnknown **)&punkSite[20];
  sub_1800CE624(&punkSite[20]);
  v5 = sub_18012CFB4(v2, v4, v3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 205LL;
LABEL_22:
    v14 = (unsigned int)v5;
    goto LABEL_23;
  }
  v5 = IUnknown_SetSite(*v3, punkSite);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 206LL;
    goto LABEL_22;
  }
  v17 = punkSite + 9;
  sub_1800CE624(&punkSite[21]);
  punkSite[21].__vftable = 0LL;
  v16 = 0LL;
  sub_1800D13FC(&v16);
  v7 = sub_1800D136C(&v16, &v17);
  v6 = v7;
  if ( v7 < 0 )
  {
    v13 = 82LL;
  }
  else
  {
    v7 = sub_1800D142C(v16, &unk_1805F4460, &punkSite[21]);
    v6 = v7;
    if ( v7 >= 0 )
      goto LABEL_7;
    v13 = 83LL;
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\multitaskingview\\lib\\ppiallupviewservice.cpp", (unsigned int)v7);
LABEL_7:
  sub_1800D13FC(&v16);
  if ( (v6 & 0x80000000) != 0 )
  {
    v14 = v6;
    v12 = 207LL;
LABEL_23:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp", v14);
    return v6;
  }
  sub_1801435A4(&punkSite[22]);
  v5 = sub_180142DF4(v8, &punkSite[22]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 208LL;
    goto LABEL_22;
  }
  sub_1800CE624(&punkSite[19]);
  v5 = sub_18013C074(&punkSite[9], punkSite[22].__vftable, v9, &punkSite[19]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 209LL;
    goto LABEL_22;
  }
  sub_1800CE624(&punkSite[23]);
  v5 = sub_180144F88(v10, &punkSite[23]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = 210LL;
    goto LABEL_22;
  }
  return v6;
}
