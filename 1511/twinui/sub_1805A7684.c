/*
 * XREFs of sub_1805A7684 @ 0x1805A7684
 * Callers:
 *     sub_1805A80D0 @ 0x1805A80D0 (sub_1805A80D0.c)
 * Callees:
 *     sub_1805A6D8C @ 0x1805A6D8C (sub_1805A6D8C.c)
 *     sub_1805A7CAC @ 0x1805A7CAC (sub_1805A7CAC.c)
 *     sub_1805A7D24 @ 0x1805A7D24 (sub_1805A7D24.c)
 *     sub_1805A7DBC @ 0x1805A7DBC (sub_1805A7DBC.c)
 *     sub_1805A7E34 @ 0x1805A7E34 (sub_1805A7E34.c)
 *     sub_1805A7EE4 @ 0x1805A7EE4 (sub_1805A7EE4.c)
 *     sub_1805A8000 @ 0x1805A8000 (sub_1805A8000.c)
 *     sub_1805A8940 @ 0x1805A8940 (sub_1805A8940.c)
 */

__int64 __fastcall sub_1805A7684(__int64 a1, __int64 a2)
{
  char v2; // bp
  char v3; // si
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // ebp
  _DWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  float v12; // xmm1_4
  float v13; // xmm0_4
  bool v14; // cc
  float v15; // xmm1_4
  float v16; // xmm0_4
  bool v17; // cc
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  double v21; // xmm1_8
  char v23; // [rsp+48h] [rbp+10h] BYREF
  char *v24; // [rsp+50h] [rbp+18h] BYREF
  char **v25; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 1;
  if ( (*(_BYTE *)(a2 + 4) & 1) != 0 )
  {
    *(_BYTE *)(a1 + 356) = 1;
    *(_DWORD *)(a1 + 92) = (int)*(float *)(a2 + 16);
    *(_DWORD *)(a1 + 88) = (int)*(float *)(a2 + 12);
    sub_1805A7DBC();
    v6 = *(_QWORD *)(a1 + 216) == 0LL;
    v24 = &v23;
    v25 = &v24;
    v7 = 1;
    if ( !v6 )
    {
      v8 = 0;
      do
      {
        if ( v8 >= *(_DWORD *)(a1 + 204) )
          break;
        v9 = (_DWORD *)(*(_QWORD *)(a1 + 216) + 16LL * v8);
        if ( *v9 == 1 )
          v7 = sub_1805A8940(&v25, v9 + 1, v9 + 2);
        ++v8;
      }
      while ( v7 );
    }
    sub_1805A7E34(a1, 0LL);
    sub_1805A7E34(a1, 1LL);
    return 0LL;
  }
  if ( (*(_BYTE *)(a2 + 4) & 2) != 0 )
  {
    sub_1805A6D8C(a1);
    sub_1805A8000(a1);
    return 0LL;
  }
  v10 = *(_DWORD *)(a2 + 20);
  if ( v10 != *(_DWORD *)(a1 + 48) )
  {
    if ( v10 )
    {
      if ( (v10 & 1) == 0 || (*(_BYTE *)(a1 + 48) & 1) != 0 )
      {
        if ( (v10 & 4) != 0 )
        {
          sub_1805A7E34(a1, 7LL);
          if ( *(_BYTE *)(a1 + 359) )
          {
            sub_1805A8000(a1);
            v2 = 1;
          }
          else
          {
            sub_1805A7CAC(a1);
          }
        }
        goto LABEL_37;
      }
      if ( *(int *)(a1 + 340) >= 0 )
      {
        if ( !*(_BYTE *)(a1 + 72) )
        {
          *(_DWORD *)(a1 + 76) = (int)*(float *)(a2 + 12);
          v19 = (int)*(float *)(a2 + 16);
          *(_BYTE *)(a1 + 72) = 1;
          *(_DWORD *)(a1 + 80) = v19;
        }
        v18 = 4LL;
        goto LABEL_25;
      }
    }
    else if ( !*(_BYTE *)(a1 + 72)
           || (v11 = *(_DWORD *)(a1 + 336)) == 0
           && ((v12 = *(float *)(a2 + 16), v13 = (float)*(int *)(a1 + 80), v12 <= (float)*(int *)(a1 + 92))
             ? (v14 = v12 <= v13)
             : (v14 = v13 <= v12),
               !v14)
           || v11 == 1
           && ((v15 = *(float *)(a2 + 12), v16 = (float)*(int *)(a1 + 76), v15 <= (float)*(int *)(a1 + 88))
             ? (v17 = v15 <= v16)
             : (v17 = v16 <= v15),
               !v17) )
    {
      v18 = 1LL;
LABEL_25:
      sub_1805A7E34(a1, v18);
      goto LABEL_37;
    }
    v3 = 0;
LABEL_37:
    if ( (*(_BYTE *)(a2 + 20) & 2) != 0 && (*(_BYTE *)(a1 + 48) & 2) == 0 )
      *(_DWORD *)(a1 + 120) = 0;
    v20 = (unsigned __int8)(*(_BYTE *)(a2 + 20) & 2) >> 1;
    *(_BYTE *)(a1 + 96) = (unsigned __int8)(*(_BYTE *)(a2 + 20) & 2) >> 1;
    if ( !(_BYTE)v20 )
      *(_DWORD *)(a1 + 120) = 2;
    if ( v3 )
      *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 20);
  }
  if ( !*(_BYTE *)(a1 + 96) || (v21 = *(double *)(a1 + 56), v21 == 0.0) )
    v21 = *(float *)(a2 + 12);
  *(double *)(a1 + 56) = v21;
  *(double *)(a1 + 64) = *(float *)(a2 + 16);
  sub_1805A7EE4(a1);
  if ( v2 )
    sub_1805A7D24(a1);
  return 0LL;
}
