/*
 * XREFs of sub_180578E94 @ 0x180578E94
 * Callers:
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_18057767C @ 0x18057767C (sub_18057767C.c)
 */

__int64 __fastcall sub_180578E94(__int64 a1, _QWORD *a2, BYTE **a3)
{
  __int64 v6; // rbx
  int v7; // edi
  bool v8; // sf
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // r14d
  unsigned int v12; // esi
  int v13; // eax
  unsigned int v14; // esi
  BYTE **v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // r14d
  unsigned int v19; // esi
  int v21; // [rsp+20h] [rbp-69h]
  int v22; // [rsp+20h] [rbp-69h]
  BYTE v23[4]; // [rsp+30h] [rbp-59h] BYREF
  BYTE *v24; // [rsp+38h] [rbp-51h] BYREF
  __int64 v25; // [rsp+40h] [rbp-49h]
  __int64 v26; // [rsp+48h] [rbp-41h]
  BYTE *v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+58h] [rbp-31h]
  __int64 v29; // [rsp+60h] [rbp-29h]
  BYTE *v30[2]; // [rsp+70h] [rbp-19h] BYREF
  __int64 v31; // [rsp+80h] [rbp-9h]
  BYTE *pbData; // [rsp+90h] [rbp+7h] BYREF
  __int64 v33; // [rsp+98h] [rbp+Fh]
  __int64 v34; // [rsp+A0h] [rbp+17h]
  BYTE *v35; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v36; // [rsp+B0h] [rbp+27h]
  __int64 v37; // [rsp+B8h] [rbp+2Fh]
  unsigned int pbHash; // [rsp+100h] [rbp+77h] BYREF
  unsigned int v39; // [rsp+108h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v35 = 0LL;
  *(_OWORD *)v30 = xmmword_1806B3EF8;
  v36 = 0LL;
  v37 = 0LL;
  LODWORD(v31) = 2;
  sub_1800C57DC((__int64)&v35);
  v6 = -1LL;
  v36 = -1LL;
  v37 = -1LL;
  v24 = 0LL;
  v7 = sub_1800F8508(a2, (__int128 *)v30, (LARGE_INTEGER *)&v35);
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( v7 < 0 )
  {
    v30[0] = 0LL;
    v30[1] = 0LL;
    v31 = 0LL;
    sub_1800C57DC((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    sub_1800C57DC((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    sub_1800C57DC((__int64)v30);
    v30[1] = (BYTE *)-1LL;
    v31 = -1LL;
    if ( (int)sub_18057767C(a1, (LARGE_INTEGER *)v30, (LARGE_INTEGER *)&v24, (LARGE_INTEGER *)&v27) >= 0 )
    {
      v16 = -1LL;
      pbData = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      pbHash = 0;
      do
        ++v16;
      while ( *(_WORD *)&v27[2 * v16] );
      HashData(v27, 2 * v16, (BYTE *)&pbHash, 4u);
      v17 = -1LL;
      v18 = pbHash;
      v39 = 0;
      do
        ++v17;
      while ( *(_WORD *)&v24[2 * v17] );
      HashData(v24, 2 * v17, (BYTE *)&v39, 4u);
      v19 = v39;
      *(_DWORD *)v23 = 0;
      do
        ++v6;
      while ( *(_WORD *)&v30[0][2 * v6] );
      HashData(v30[0], 2 * v6, v23, 4u);
      v22 = v18;
      v7 = sub_1800C5F00((wchar_t **)&pbData, L"act_%u_%u%u", *(unsigned int *)v23, v19, v22);
      if ( v7 >= 0 )
      {
        *a3 = pbData;
        pbData = 0LL;
        v34 = 0LL;
        v33 = 0LL;
      }
      sub_1800C57DC((__int64)&pbData);
    }
    sub_1800C57DC((__int64)&v27);
    sub_1800C57DC((__int64)&v24);
    v15 = v30;
  }
  else
  {
    LODWORD(v31) = 3;
    *(_OWORD *)v30 = xmmword_1806B3EC8;
    sub_1800C57DC((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    if ( (int)sub_1800F8508(a2, (__int128 *)v30, (LARGE_INTEGER *)&v27) < 0 )
    {
      pbHash = 0;
      do
        ++v6;
      while ( *(_WORD *)&v35[2 * v6] );
      HashData(v35, 2 * v6, (BYTE *)&pbHash, 4u);
      v7 = sub_1800C5F00((wchar_t **)&v24, L"act_%u", pbHash);
    }
    else
    {
      pbData = 0LL;
      *(_OWORD *)v30 = xmmword_18063D178;
      v33 = 0LL;
      v34 = 0LL;
      LODWORD(v31) = 6;
      sub_1800C57DC((__int64)&pbData);
      v33 = -1LL;
      v34 = -1LL;
      v8 = (int)sub_1800F8508(a2, (__int128 *)v30, (LARGE_INTEGER *)&pbData) < 0;
      pbHash = 0;
      v9 = -1LL;
      if ( v8 )
      {
        do
          ++v9;
        while ( *(_WORD *)&v27[2 * v9] );
        HashData(v27, 2 * v9, (BYTE *)&pbHash, 4u);
        v14 = pbHash;
        v39 = 0;
        do
          ++v6;
        while ( *(_WORD *)&v35[2 * v6] );
        HashData(v35, 2 * v6, (BYTE *)&v39, 4u);
        v13 = sub_1800C5F00((wchar_t **)&v24, L"act_%u_%u", v39, v14);
      }
      else
      {
        do
          ++v9;
        while ( *(_WORD *)&pbData[2 * v9] );
        HashData(pbData, 2 * v9, (BYTE *)&pbHash, 4u);
        v10 = -1LL;
        v11 = pbHash;
        v39 = 0;
        do
          ++v10;
        while ( *(_WORD *)&v27[2 * v10] );
        HashData(v27, 2 * v10, (BYTE *)&v39, 4u);
        v12 = v39;
        *(_DWORD *)v23 = 0;
        do
          ++v6;
        while ( *(_WORD *)&v35[2 * v6] );
        HashData(v35, 2 * v6, v23, 4u);
        v21 = v11;
        v13 = sub_1800C5F00((wchar_t **)&v24, L"act_%u_%u%u", *(unsigned int *)v23, v12, v21);
      }
      v7 = v13;
      sub_1800C57DC((__int64)&pbData);
    }
    if ( v7 >= 0 )
    {
      *a3 = v24;
      v24 = 0LL;
      v26 = 0LL;
      v25 = 0LL;
    }
    sub_1800C57DC((__int64)&v27);
    v15 = &v24;
  }
  sub_1800C57DC((__int64)v15);
  sub_1800C57DC((__int64)&v35);
  return (unsigned int)v7;
}
