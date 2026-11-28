/*
 * XREFs of sub_1803BB380 @ 0x1803BB380
 * Callers:
 *     sub_1803BBE00 @ 0x1803BBE00 (sub_1803BBE00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1803BA878 @ 0x1803BA878 (sub_1803BA878.c)
 *     sub_1803C1CD4 @ 0x1803C1CD4 (sub_1803C1CD4.c)
 */

__int64 __fastcall sub_1803BB380(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  __int64 v4; // r8
  void *v5; // rdi
  void *v6; // rsi
  __int64 v7; // rcx
  __int128 v9; // [rsp+40h] [rbp-59h] BYREF
  int v10; // [rsp+50h] [rbp-49h]
  int v11; // [rsp+54h] [rbp-45h]
  __int128 v12; // [rsp+58h] [rbp-41h] BYREF
  int v13; // [rsp+68h] [rbp-31h]
  __int128 v14; // [rsp+70h] [rbp-29h] BYREF
  int v15; // [rsp+80h] [rbp-19h]
  LPVOID v16; // [rsp+90h] [rbp-9h] BYREF
  __int128 v17; // [rsp+98h] [rbp-1h]
  int v18; // [rsp+A8h] [rbp+Fh]
  char v19; // [rsp+ACh] [rbp+13h]
  LPVOID v20; // [rsp+B0h] [rbp+17h]
  __int128 v21; // [rsp+B8h] [rbp+1Fh]
  int v22; // [rsp+C8h] [rbp+2Fh]
  char v23; // [rsp+100h] [rbp+67h] BYREF
  LPVOID v24; // [rsp+108h] [rbp+6Fh] BYREF
  LPVOID pv; // [rsp+110h] [rbp+77h] BYREF
  LPVOID v26; // [rsp+118h] [rbp+7Fh] BYREF

  v24 = 0LL;
  sub_180008184((__int64 *)&v24);
  v2 = *a1;
  v24 = 0LL;
  v3 = (__int64 *)(v2 + 8);
  if ( *v3 && (int)sub_1800B79AC(v3, &stru_180612478, &v24, 1) >= 0 )
  {
    v10 = *((_DWORD *)a1 + 4);
    v11 = *((_DWORD *)a1 + 5);
    v9 = 0LL;
    if ( (int)sub_1803C1CD4(
                (unsigned int)&v9,
                (_DWORD)v24,
                (unsigned int)&pv,
                (unsigned int)&v14,
                (__int64)&v23,
                (__int64)&v26,
                (__int64)&v12) >= 0 )
    {
      v5 = pv;
      v6 = v26;
      v7 = a1[1];
      v18 = v15;
      v17 = v14;
      v19 = v23;
      v16 = pv;
      v21 = v12;
      v20 = v26;
      v22 = v13;
      if ( (int)sub_1803BA878(v7, &v16, v4) < 0 )
      {
        CoTaskMemFree(v5);
        CoTaskMemFree(v6);
      }
    }
    sub_180008184((__int64 *)&v9 + 1);
    sub_180008184((__int64 *)&v9);
  }
  return sub_180008184((__int64 *)&v24);
}
