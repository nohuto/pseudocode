/*
 * XREFs of inflate_fast @ 0x180150D98
 * Callers:
 *     inflate_codes @ 0x180150760 (inflate_codes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall inflate_fast(
        int a1,
        int a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        __int64 a5,
        unsigned __int8 **a6)
{
  unsigned __int8 *v6; // r13
  unsigned __int8 *v7; // r14
  unsigned int v8; // r8d
  _BYTE *v9; // r9
  unsigned __int8 *v10; // rbx
  unsigned int v11; // r15d
  unsigned int v12; // esi
  unsigned int v13; // r10d
  unsigned int v14; // r12d
  int v15; // ebp
  unsigned __int64 i; // rcx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // ebp
  unsigned int v21; // ebp
  unsigned __int64 j; // rcx
  int v23; // ecx
  __int64 v24; // r14
  unsigned int v25; // r14d
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  char *v28; // rcx
  unsigned int v29; // edx
  unsigned int v30; // ebp
  char v31; // al
  char *v32; // rcx
  char v33; // al
  char v34; // al
  char *v35; // rcx
  _BYTE *v36; // r9
  char v37; // al
  char *v38; // rcx
  unsigned int v39; // ebp
  char v40; // al
  char v41; // al
  char *v42; // rcx
  _BYTE *v43; // r9
  char v44; // al
  char *v45; // rcx
  unsigned int v46; // ebp
  char v47; // al
  unsigned int v48; // ecx
  unsigned int v49; // eax
  unsigned __int8 *v50; // rbx
  __int64 result; // rax
  int v52; // ecx
  unsigned int v53; // eax
  unsigned int v54; // eax
  unsigned int v55; // ecx
  int v56; // [rsp+48h] [rbp+8h]
  int v57; // [rsp+50h] [rbp+10h]

  v6 = a4;
  v7 = a3;
  v8 = 1;
  v9 = *(_BYTE **)(a5 + 88);
  v10 = *a6;
  v11 = *((_DWORD *)a6 + 2);
  v12 = *(_DWORD *)(a5 + 48);
  v13 = *(_DWORD *)(a5 + 44);
  if ( (unsigned __int64)v9 >= *(_QWORD *)(a5 + 80) )
    v14 = *(_DWORD *)(a5 + 72) - (_DWORD)v9;
  else
    v14 = *(_DWORD *)(a5 + 80) - (_DWORD)v9 - 1;
  v15 = inflate_mask[a1];
  v56 = v15;
  v57 = inflate_mask[a2];
  while ( 2 )
  {
    while ( v13 < 0x14 )
    {
      --v11;
      v12 |= *v10++ << v13;
      v13 += 8;
    }
    for ( i = v12 & v15; ; i = *((unsigned int *)v7 + 1) + (unsigned __int64)(v12 & inflate_mask[v18]) )
    {
      v7 += 8 * i;
      v17 = v7[1];
      v18 = *v7;
      v13 -= v17;
      v12 >>= v17;
      if ( !*v7 )
      {
        *v9++ = v7[4];
        --v14;
        goto LABEL_37;
      }
      if ( (v18 & 0x10) != 0 )
        break;
      if ( (v18 & 0x40) != 0 )
      {
        v48 = *((_DWORD *)a6 + 2) - v11;
        if ( (v18 & 0x20) != 0 )
        {
LABEL_45:
          *(_DWORD *)(a5 + 48) = v12;
          v53 = v13 >> 3;
          if ( v13 >> 3 >= v48 )
            v53 = v48;
          v50 = &v10[-v53];
          *(_DWORD *)(a5 + 44) = v13 - 8 * v53;
          *((_DWORD *)a6 + 3) += (_DWORD)v50 - *(_DWORD *)a6;
          *((_DWORD *)a6 + 2) = v53 + v11;
          result = v8;
        }
        else
        {
          a6[4] = "invalid literal/length code";
          v49 = v13 >> 3;
          *(_DWORD *)(a5 + 48) = v12;
          if ( v13 >> 3 >= v48 )
            v49 = v48;
          v50 = &v10[-v49];
          *(_DWORD *)(a5 + 44) = v13 - 8 * v49;
          *((_DWORD *)a6 + 2) = v49 + v11;
          *((_DWORD *)a6 + 3) += (_DWORD)v50 - *(_DWORD *)a6;
          result = 4294967293LL;
        }
        goto LABEL_51;
      }
    }
    v19 = v18 & 0xF;
    v20 = v12 & inflate_mask[v19];
    v12 >>= v19;
    v21 = *((_DWORD *)v7 + 1) + v20;
    for ( v13 -= v19; v13 < 0xF; v13 += 8 )
    {
      --v11;
      v12 |= *v10++ << v13;
    }
    for ( j = v12 & v57; ; j = *((unsigned int *)v6 + 1) + (unsigned __int64)(v12 & inflate_mask[v24]) )
    {
      v6 += 8 * j;
      v23 = v6[1];
      v24 = *v6;
      v13 -= v23;
      v12 >>= v23;
      if ( (v24 & 0x10) != 0 )
        break;
      if ( (v24 & 0x40) != 0 )
      {
        v52 = *((_DWORD *)a6 + 2);
        a6[4] = "invalid distance code";
        v48 = v52 - v11;
        v8 = -3;
        goto LABEL_45;
      }
    }
    v25 = v24 & 0xF;
    while ( v13 < v25 )
    {
      --v11;
      v12 |= *v10++ << v13;
      v13 += 8;
    }
    v26 = *(_QWORD *)(a5 + 64);
    v27 = *((_DWORD *)v6 + 1) + (v12 & inflate_mask[v25]);
    v13 -= v25;
    v12 >>= v25;
    v14 -= v21;
    v28 = &v9[-v27];
    if ( (unsigned __int64)&v9[-v27] >= v26 )
    {
      v41 = *v28;
      v42 = v28 + 1;
      *v9 = v41;
      v43 = v9 + 1;
      v44 = *v42;
      v45 = v42 + 1;
      *v43 = v44;
      v9 = v43 + 1;
      v46 = v21 - 2;
      do
      {
        v47 = *v45++;
        *v9++ = v47;
        --v46;
      }
      while ( v46 );
    }
    else
    {
      do
        v28 += *(_QWORD *)(a5 + 72) - v26;
      while ( (unsigned __int64)v28 < v26 );
      v29 = *(_DWORD *)(a5 + 72) - (_DWORD)v28;
      if ( v21 <= v29 )
      {
        v34 = *v28;
        v35 = v28 + 1;
        *v9 = v34;
        v36 = v9 + 1;
        v37 = *v35;
        v38 = v35 + 1;
        *v36 = v37;
        v9 = v36 + 1;
        v39 = v21 - 2;
        do
        {
          v40 = *v38++;
          *v9++ = v40;
          --v39;
        }
        while ( v39 );
      }
      else
      {
        v30 = v21 - v29;
        do
        {
          v31 = *v28++;
          *v9++ = v31;
          --v29;
        }
        while ( v29 );
        v32 = *(char **)(a5 + 64);
        do
        {
          v33 = *v32++;
          *v9++ = v33;
          --v30;
        }
        while ( v30 );
      }
    }
    v15 = v56;
    v6 = a4;
LABEL_37:
    if ( v14 >= 0x102 && v11 >= 0xA )
    {
      v7 = a3;
      continue;
    }
    break;
  }
  v54 = v13 >> 3;
  v55 = *((_DWORD *)a6 + 2) - v11;
  *(_DWORD *)(a5 + 48) = v12;
  if ( v13 >> 3 >= v55 )
    v54 = v55;
  v50 = &v10[-v54];
  *(_DWORD *)(a5 + 44) = v13 - 8 * v54;
  *((_DWORD *)a6 + 2) = v54 + v11;
  *((_DWORD *)a6 + 3) += (_DWORD)v50 - *(_DWORD *)a6;
  result = 0LL;
LABEL_51:
  *a6 = v50;
  *(_QWORD *)(a5 + 88) = v9;
  return result;
}
