/*
 * XREFs of huft_build @ 0x180150098
 * Callers:
 *     inflate_trees_bits @ 0x1801504C0 (inflate_trees_bits.c)
 *     inflate_trees_dynamic @ 0x1801505A4 (inflate_trees_dynamic.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 */

__int64 __fastcall huft_build(
        unsigned int *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        unsigned int *a7,
        __int64 a8,
        _DWORD *a9,
        unsigned int *a10)
{
  unsigned int v12; // r9d
  unsigned int *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rax
  __int64 result; // rax
  unsigned int v17; // r10d
  unsigned int i; // ecx
  int v19; // r14d
  unsigned int v20; // edx
  __int64 v21; // r8
  int v22; // r11d
  int v23; // r11d
  int v24; // ecx
  int v25; // r11d
  int v26; // ecx
  unsigned int v27; // edx
  __int64 v28; // rax
  unsigned int v29; // edx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // ecx
  unsigned int *v34; // rdx
  int v35; // ebx
  unsigned int v36; // r15d
  __int64 v37; // r12
  unsigned int v38; // edi
  __int64 v39; // rsi
  unsigned int v40; // r13d
  int v41; // eax
  unsigned int v42; // r8d
  unsigned int v43; // ecx
  int v44; // edx
  unsigned int *v45; // rax
  unsigned int v46; // edx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r8
  unsigned int v50; // ecx
  __int64 v51; // rcx
  __int64 j; // rdx
  unsigned int k; // eax
  __int64 v54; // rdx
  __int64 v55; // [rsp+20h] [rbp-E0h]
  unsigned int v56; // [rsp+28h] [rbp-D8h]
  __int64 v57; // [rsp+30h] [rbp-D0h]
  __int64 v58; // [rsp+38h] [rbp-C8h]
  unsigned int v59; // [rsp+40h] [rbp-C0h]
  int v60; // [rsp+44h] [rbp-BCh]
  _DWORD v63[14]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-48h]
  _DWORD v65[16]; // [rsp+C0h] [rbp-40h]
  _QWORD v66[16]; // [rsp+100h] [rbp+0h]

  memset(v63, 0, sizeof(v63));
  v12 = 0;
  v13 = a1;
  v64 = 0LL;
  v14 = a2;
  do
  {
    v15 = *v13++;
    ++v63[v15];
    --v14;
  }
  while ( v14 );
  if ( v63[0] == a2 )
  {
    *a6 = 0LL;
    result = 0LL;
    *a7 = 0;
  }
  else
  {
    v17 = *a7;
    for ( i = 1; i <= 0xF; ++i )
    {
      if ( v63[i] )
        break;
    }
    v19 = i;
    v20 = 15;
    if ( v17 < i )
      v17 = i;
    do
    {
      if ( v63[v20] )
        break;
      --v20;
    }
    while ( v20 );
    v21 = (int)v20;
    v56 = v20;
    if ( v17 > v20 )
      v17 = v20;
    v22 = 1 << i;
    *a7 = v17;
    while ( i < v20 )
    {
      v23 = v22 - v63[i];
      if ( v23 < 0 )
        return 4294967293LL;
      ++i;
      v22 = 2 * v23;
    }
    v24 = v22;
    v25 = v22 - v63[v20];
    if ( v25 < 0 )
      return 4294967293LL;
    v63[v20] = v24;
    v26 = 0;
    v65[1] = 0;
    v27 = v20 - 1;
    if ( v27 )
    {
      v28 = 0LL;
      do
      {
        v26 += v63[v28 + 1];
        v65[v28 + 2] = v26;
        ++v28;
        --v27;
      }
      while ( v27 );
    }
    v29 = 0;
    do
    {
      v30 = *a1++;
      if ( (_DWORD)v30 )
      {
        v31 = (unsigned int)v30;
        v32 = (unsigned int)v65[v30];
        a10[v32] = v29;
        v65[v31] = v32 + 1;
      }
      ++v29;
    }
    while ( v29 < a2 );
    v33 = -1;
    v34 = a10;
    v60 = v65[v21];
    v65[0] = 0;
    v35 = -v17;
    v58 = (__int64)a10;
    v57 = -1LL;
    v36 = 0;
    v66[0] = 0LL;
    v37 = 0LL;
    v38 = 0;
    if ( v19 <= (int)v21 )
    {
      v39 = -1LL;
      while ( 2 )
      {
        v40 = v63[v19];
        while ( v40 )
        {
          v59 = v40;
          v41 = v35 + v17;
          --v40;
          if ( v19 > (int)(v35 + v17) )
          {
            while ( 1 )
            {
              v42 = v21 - v41;
              ++v39;
              v57 = (unsigned int)(v33 + 1);
              if ( v42 > v17 )
                v42 = v17;
              v35 = v41;
              v43 = v19 - v41;
              if ( 1 << (v19 - v41) > v59 )
              {
                v44 = -1 - v40 + (1 << (v19 - v41));
                v45 = &v63[v19];
                if ( v43 < v42 )
                {
                  while ( ++v43 < v42 )
                  {
                    ++v45;
                    v46 = 2 * v44;
                    if ( v46 <= *v45 )
                      break;
                    v44 = v46 - *v45;
                  }
                }
              }
              v38 = 1 << v43;
              v47 = (unsigned int)*a9;
              if ( (unsigned int)v47 > 0x5A0 || v38 > 0x5A0 || (unsigned int)v47 + v38 > 0x5A0 || v39 > 15 )
                return 4294967293LL;
              *a9 = v47 + v38;
              v37 = a8 + 8 * v47;
              v66[v39] = v37;
              if ( v39 <= 0 )
              {
                *a6 = v37;
              }
              else
              {
                v48 = *(_QWORD *)&v65[2 * v39 + 14];
                LOBYTE(v55) = v43;
                BYTE1(v55) = v17;
                v65[v39] = v36;
                v49 = v36 >> (v35 - v17);
                HIDWORD(v55) = ((v37 - v48) >> 3) - v49;
                *(_QWORD *)(v48 + 8 * v49) = v55;
              }
              v33 = v57;
              v41 = v35 + v17;
              LODWORD(v21) = v56;
              if ( v19 <= (int)(v35 + v17) )
              {
                v34 = (unsigned int *)v58;
                break;
              }
            }
          }
          if ( v34 < &a10[v60] )
          {
            v50 = *v34;
            if ( *v34 >= a3 )
            {
              v51 = v50 - a3;
              LOBYTE(v55) = *(_BYTE *)(a5 + 4 * v51) + 80;
              HIDWORD(v55) = *(_DWORD *)(a4 + 4 * v51);
            }
            else
            {
              HIDWORD(v55) = *v34;
              LOBYTE(v55) = v50 >= 0x100 ? 0x60 : 0;
            }
            v58 = (__int64)(v34 + 1);
          }
          else
          {
            LOBYTE(v55) = -64;
          }
          for ( j = v36 >> v35; (unsigned int)j < v38; j = (unsigned int)((1 << (v19 - v35)) + j) )
          {
            BYTE1(v55) = v19 - v35;
            *(_QWORD *)(v37 + 8 * j) = v55;
          }
          for ( k = 1 << (v19 - 1); (k & v36) != 0; k >>= 1 )
            v36 ^= k;
          v36 ^= k;
          if ( v39 >= 0 )
          {
            v54 = v57;
            do
            {
              if ( (v36 & ((1 << v35) - 1)) == v65[v39] )
                break;
              v54 = (unsigned int)(v54 - 1);
              v35 -= v17;
              --v39;
            }
            while ( v39 >= 0 );
            v57 = v54;
          }
          v34 = (unsigned int *)v58;
          v33 = v57;
          LODWORD(v21) = v56;
        }
        if ( ++v19 <= (int)v21 )
          continue;
        break;
      }
    }
    if ( v25 )
    {
      if ( (_DWORD)v21 != 1 )
        return (unsigned int)-5;
    }
    return v12;
  }
  return result;
}
