/*
 * XREFs of sub_1C002285C @ 0x1C002285C
 * Callers:
 *     sub_1C000C510 @ 0x1C000C510 (sub_1C000C510.c)
 * Callees:
 *     sub_1C0001858 @ 0x1C0001858 (sub_1C0001858.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00193D4 @ 0x1C00193D4 (sub_1C00193D4.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C002285C(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int *v6; // rsi
  int v7; // r12d
  int *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // ecx
  unsigned int v18; // edx
  unsigned int k; // r15d
  int v20; // eax
  __int64 v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rdx
  int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 result; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // edx
  int v35; // eax
  __int64 v36; // r8
  unsigned int v37; // edx
  __int64 v38; // rcx
  unsigned int v39; // r8d
  unsigned int v40; // r10d
  unsigned int i; // ebx
  __int64 v42; // rdx
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // [rsp+24h] [rbp-54h]
  unsigned int j; // [rsp+88h] [rbp+10h]
  unsigned int v48; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v49; // [rsp+98h] [rbp+20h] BYREF

  sub_1C0014520(a3, *(_DWORD *)(a3 + 48), 0x43787254u);
  v6 = *(int **)(a3 + 256);
  v7 = *(_DWORD *)(a3 + 108) & 4;
  sub_1C0014520((ULONG_PTR)v6, *v6, 0x48766544u);
  v8 = *(int **)(a1 + 64);
  sub_1C0014520((ULONG_PTR)v8, *v8, 0x4F444648u);
  v9 = *(_QWORD *)(a1 + 64);
  v10 = *(unsigned int *)(a3 + 520);
  v11 = *(_QWORD *)(a3 + 512);
  v45 = *(_DWORD *)(a3 + 520);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v12 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v12 = 1330858345;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = a3;
    *(_QWORD *)(v12 + 24) = v11;
  }
  *(_DWORD *)v11 = 1668248393;
  *(_DWORD *)(v11 + 4) = *(_DWORD *)(a2 + 132);
  *(_QWORD *)(v11 + 8) = *(_QWORD *)(a3 + 912);
  v13 = sub_1C00193D4((__int64)v8);
  v14 = *(_QWORD *)(a1 + 64);
  v15 = v13;
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1715696489;
    *(_QWORD *)(v16 + 8) = v13;
    *(_QWORD *)(v16 + 16) = *(unsigned int *)(a2 + 128);
    *(_QWORD *)(v16 + 24) = v11;
  }
  v17 = *(_DWORD *)(a2 + 128);
  if ( v13 - v17 < 0x7FFFFFFF )
  {
    v6[80] += v13 - v17;
    v8[1338] += v13 - *(_DWORD *)(a2 + 128);
  }
  if ( v7 )
  {
    j = 3072;
    if ( (unsigned int)v10 > 8 || (((_BYTE)v10 * *(_BYTE *)(v11 + 4)) & 7) != 0 )
    {
      *(_DWORD *)(a2 + 128) = 0;
      result = 2147484416LL;
      *(_DWORD *)(v11 + 4) = 0;
      return result;
    }
    v36 = *(_QWORD *)(a1 + 64);
    v37 = *(_DWORD *)(a2 + 128) + ((unsigned int)(*(_DWORD *)(a2 + 132) * v10) >> 3);
    if ( *(_QWORD *)(v36 + 40) )
    {
      v38 = *(_QWORD *)(v36 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
      *(_DWORD *)v38 = 1685218672;
      *(_QWORD *)(v38 + 8) = v10;
      *(_QWORD *)(v38 + 16) = v37;
      *(_QWORD *)(v38 + 24) = a3;
    }
    v39 = 0;
    if ( ((*(_DWORD *)(a2 + 132) * (_DWORD)v10) & 0xFFFFFFF8) != 0 )
    {
      do
      {
        if ( (_DWORD)v15 - *(_DWORD *)(a2 + 128) - v39 < 0x7FFFFFFF )
        {
          v40 = 0;
          for ( i = v39 * (8 / (unsigned int)v10); v40 < 8 / (unsigned int)v10; ++v40 )
          {
            if ( *(_DWORD *)(a2 + 12LL * (v40 + i) + 148) == -1 )
            {
              *(_DWORD *)(a2 + 12LL * (v40 + i) + 148) = -1073479680;
              v42 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v42 + 40) )
              {
                v43 = *(_QWORD *)(v42 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v42 + 24)) & *(_DWORD *)(v42 + 32));
                *(_DWORD *)v43 = 1702125932;
                *(_QWORD *)(v43 + 8) = v15;
                v44 = *(_DWORD *)(a2 + 128);
                *(_QWORD *)(v43 + 24) = a3;
                *(_QWORD *)(v43 + 16) = v39 + v44;
              }
            }
          }
        }
        ++v39;
      }
      while ( v39 < (unsigned int)(*(_DWORD *)(a2 + 132) * v10) >> 3 );
    }
  }
  else
  {
    v18 = 0;
    for ( j = 1023; v18 < *(_DWORD *)(a2 + 132); ++v18 )
    {
      if ( (_DWORD)v15 - *(_DWORD *)(a2 + 128) - v18 < 0x7FFFFFFF && *(_DWORD *)(a2 + 12LL * v18 + 148) == -1 )
      {
        *(_DWORD *)(a2 + 12LL * v18 + 148) = -1073479680;
        v30 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 1702125932;
          *(_QWORD *)(v31 + 8) = v15;
          v32 = *(_DWORD *)(a2 + 128);
          *(_QWORD *)(v31 + 24) = a3;
          *(_QWORD *)(v31 + 16) = v18 + v32;
        }
      }
    }
  }
  for ( k = 0; k < *(_DWORD *)(v11 + 4); ++k )
  {
    v20 = *(_DWORD *)(a2 + 12LL * k + 148);
    v21 = v11 + 56LL * k;
    if ( v20 != -1 )
      *(_DWORD *)(v21 + 32) = v20;
    sub_1C0023700(v21 + 16, 0LL, 56LL);
    v22 = sub_1C0001858(a3 + 896, *(_DWORD *)(a2 + 12LL * k + 140), &v49);
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v33 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v33 = 1026581097;
      *(_QWORD *)(v33 + 8) = *(unsigned int *)(a2 + 12LL * k + 140);
      *(_QWORD *)(v33 + 16) = v49;
      *(_QWORD *)(v33 + 24) = k;
    }
    if ( k == *(_DWORD *)(v11 + 4) - 1 )
      v24 = *(_DWORD *)(a3 + 356);
    else
      v24 = *(_DWORD *)(a2 + 12LL * (k + 1) + 140);
    v25 = v24 - *(_DWORD *)(a2 + 12LL * k + 140);
    if ( v25 > j )
      v25 = j;
    *(_DWORD *)(v21 + 16) = v25;
    if ( v7 )
    {
      *(_DWORD *)(v21 + 24) = *(_DWORD *)(a2 + 128) + k / (8 / v45);
      *(_DWORD *)(v21 + 28) = k % (8 / v45);
    }
    else
    {
      *(_DWORD *)(v21 + 24) = k + *(_DWORD *)(a2 + 128);
    }
    sub_1C0001858(a3 + 896, *(_DWORD *)(v21 + 16) - 1 + *(_DWORD *)(a2 + 12LL * k + 140), &v48);
    v26 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v26 + 40) )
    {
      v27 = *(_QWORD *)(v26 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
      v28 = v48;
      *(_DWORD *)v27 = 1026646633;
      *(_QWORD *)(v27 + 8) = *(unsigned int *)(a2 + 12LL * k + 140);
      *(_QWORD *)(v27 + 16) = v28;
      *(_QWORD *)(v27 + 24) = (unsigned int)(*(_DWORD *)(a2 + 12LL * k + 140) + *(_DWORD *)(v21 + 16));
    }
    else
    {
      LODWORD(v28) = v48;
    }
    *(_QWORD *)(v21 + 48) = v22;
    if ( v49 == (_DWORD)v28 )
    {
      *(_DWORD *)(v21 + 40) = *(_DWORD *)(v21 + 16);
      *(_DWORD *)(v21 + 36) = 1;
    }
    else
    {
      v34 = 4096 - (v22 & 0xFFF);
      *(_DWORD *)(v21 + 40) = v34;
      *(_QWORD *)(v21 + 64) = *(_QWORD *)(a3 + 896 + 24LL * (unsigned int)v28 + 32);
      v35 = *(_DWORD *)(v21 + 16) - v34;
      *(_DWORD *)(v21 + 36) = 2;
      *(_DWORD *)(v21 + 56) = v35;
    }
  }
  return 0LL;
}
