/*
 * XREFs of sub_1800B6350 @ 0x1800B6350
 * Callers:
 *     sub_180123DB8 @ 0x180123DB8 (sub_180123DB8.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800B5FB8 @ 0x1800B5FB8 (sub_1800B5FB8.c)
 *     sub_1800CB9E0 @ 0x1800CB9E0 (sub_1800CB9E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180114274 @ 0x180114274 (sub_180114274.c)
 *     sub_18011B678 @ 0x18011B678 (sub_18011B678.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B6350(IUnknown *punkSite)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int128 v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+30h] [rbp-49h]
  __int64 v12; // [rsp+38h] [rbp-41h]
  GUID v13; // [rsp+40h] [rbp-39h]
  IUnknown_vtbl *v14; // [rsp+50h] [rbp-29h]
  __int64 v15; // [rsp+58h] [rbp-21h]
  __int128 v16; // [rsp+60h] [rbp-19h]
  IUnknown_vtbl *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  __int128 v19; // [rsp+80h] [rbp+7h]
  IUnknown_vtbl *v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  GUID v22; // [rsp+A0h] [rbp+27h]
  IUnknown_vtbl *v23; // [rsp+B0h] [rbp+37h]
  __int64 v24; // [rsp+B8h] [rbp+3Fh]
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = sub_180114274(&punkSite[11]);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 91LL;
LABEL_10:
    sub_1800E45D0(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v2);
    return v3;
  }
  v2 = sub_1800B5FB8(punkSite);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 93LL;
    goto LABEL_10;
  }
  v11 = 0LL;
  v12 = 0LL;
  v14 = punkSite[20].__vftable;
  v15 = 0LL;
  v17 = punkSite[21].__vftable;
  v10 = xmmword_180602B20;
  v18 = 0LL;
  v20 = punkSite[19].__vftable;
  v13 = stru_18063ABF0;
  v21 = 0LL;
  v23 = punkSite[22].__vftable;
  v16 = xmmword_18063ABC0;
  v24 = 0LL;
  v19 = xmmword_18063ABD0;
  v22 = stru_180602B10;
  v2 = sub_1800AF7EC(&punkSite[2].__vftable, &v10, 5LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 106LL;
    goto LABEL_10;
  }
  v2 = sub_18011B678(&punkSite[27]);
  v3 = v2;
  if ( v2 < 0 )
  {
    v9 = 109LL;
    goto LABEL_10;
  }
  v6 = sub_1800CB9E0(&unk_180608828, v4, v5, &punkSite[26]);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0(
      retaddr,
      115LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (unsigned int)v6);
  return v7;
}
