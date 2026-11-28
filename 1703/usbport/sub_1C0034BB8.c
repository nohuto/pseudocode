/*
 * XREFs of sub_1C0034BB8 @ 0x1C0034BB8
 * Callers:
 *     sub_1C001D2D0 @ 0x1C001D2D0 (sub_1C001D2D0.c)
 *     sub_1C001D45C @ 0x1C001D45C (sub_1C001D45C.c)
 *     sub_1C0035374 @ 0x1C0035374 (sub_1C0035374.c)
 * Callees:
 *     sub_1C003494C @ 0x1C003494C (sub_1C003494C.c)
 *     sub_1C00351E4 @ 0x1C00351E4 (sub_1C00351E4.c)
 *     sub_1C003531C @ 0x1C003531C (sub_1C003531C.c)
 */

__int64 __fastcall sub_1C0034BB8(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // r12d
  unsigned int m; // r9d
  unsigned __int64 v8; // r8
  unsigned int i; // r9d
  __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned int v12; // r15d
  bool j; // zf
  __int64 v14; // rdx
  _QWORD *v15; // r14
  int v16; // r11d
  __int64 v17; // rsi
  __int64 v18; // rdi
  unsigned int v19; // ebp
  __int64 v20; // r10
  unsigned int v21; // r13d
  unsigned int v22; // r10d
  int v23; // edi
  __int64 v24; // rbp
  unsigned int v25; // edx
  __int64 v26; // r8
  unsigned int v27; // r8d
  int v28; // edi
  __int64 v29; // rdx
  __int64 k; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // r14d
  int v37; // r9d
  unsigned int v38; // r11d
  unsigned int v39; // r12d
  int v40; // eax
  unsigned int v41; // eax
  __int64 v42; // rdx
  unsigned int v43; // eax
  unsigned int v44; // ebp
  unsigned int v45; // r14d
  unsigned int v46; // r15d
  int v47; // eax
  __int64 v48; // r10
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // edx
  unsigned int v52; // eax
  _BYTE v53[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v54; // [rsp+34h] [rbp-54h]
  unsigned int v55; // [rsp+90h] [rbp+8h]
  int v56; // [rsp+90h] [rbp+8h]
  int v57; // [rsp+98h] [rbp+10h]
  _DWORD *v58; // [rsp+A0h] [rbp+18h]
  int v59; // [rsp+A8h] [rbp+20h]

  v59 = a4;
  v58 = (_DWORD *)a3;
  v57 = (int)a2;
  v4 = (int)a2;
  if ( !(unsigned __int16)*(_DWORD *)(a1 + 24) )
    return 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 0x60) != 0x40 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) != 2 )
    {
      for ( i = *(unsigned __int8 *)(a1 + 30); i < 0x20; i += (unsigned __int16)*(_DWORD *)(a1 + 28) )
        *(_DWORD *)(32LL * i + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL)) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
      goto LABEL_112;
    }
LABEL_15:
    if ( *a2 )
    {
      v10 = 0LL;
      v11 = a2;
      do
      {
        ++v10;
        *(_DWORD *)(*v11 + 8LL) &= ~0x80u;
        v11 = &a2[v10];
      }
      while ( *v11 );
    }
    v12 = a4 - *(unsigned __int8 *)(a1 + 30) - 1;
    for ( j = (_DWORD)a4 == 0; ; j = v59-- == 1 )
    {
      v54 = v12;
      if ( j )
        break;
      if ( !(v12 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        sub_1C003494C(a1, v12);
        v14 = 32 * (v12 + *(unsigned __int8 *)(a1 + 30) + 64LL);
        *(_WORD *)(v14 + *(_QWORD *)(a1 + 16)) -= *(_WORD *)(a1 + 24);
      }
      v15 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL * (v12 + *(unsigned __int8 *)(a1 + 30)));
      v16 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
      if ( v16 == 3 )
        v17 = v15[258];
      else
        v17 = v15[259];
      v18 = *(_QWORD *)(v17 + 40);
      v19 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      if ( v19 <= 0x243 )
      {
        while ( v18 && !(unsigned int)sub_1C003531C(v18, a1, a3, a4) )
        {
          v17 = v18;
          v18 = *(_QWORD *)(v18 + 40);
        }
        if ( v16 == 3 && v18 )
        {
          a3 = v17;
          while ( (unsigned __int16)*(_DWORD *)(v18 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v18 != a1 )
          {
            v17 = v18;
            v18 = *(_QWORD *)(v18 + 40);
            if ( !v18 )
            {
              v18 = *(_QWORD *)(a3 + 40);
              v17 = a3;
              break;
            }
          }
        }
      }
      else
      {
        while ( v18 )
        {
          v17 = v18;
          v18 = *(_QWORD *)(v18 + 40);
        }
        v18 = a1;
      }
      if ( !(v12 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( v19 > 0x243 )
        {
          v15[257] = 0LL;
        }
        else if ( v18 == a1 )
        {
          *(_QWORD *)(v17 + 40) = *(_QWORD *)(v18 + 40);
          v18 = *(_QWORD *)(v18 + 40);
        }
      }
      v20 = a1;
      v21 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      v55 = v21;
      if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
      {
        v22 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        a4 = *(unsigned __int16 *)(a1 + 26);
        v23 = v22 + a4;
        v24 = *(_QWORD *)(32LL * (v12 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
        if ( v22 > 0x243 && v21 != 1 )
        {
          v25 = 0;
          if ( (unsigned __int16)*(_DWORD *)(a1 + 28) )
          {
            do
            {
              if ( v25 != *(unsigned __int8 *)(a1 + 30) )
              {
                v26 = *(_QWORD *)(32LL * v25 + *(_QWORD *)(a1 + 16) + 2056);
                if ( v26 )
                {
                  v27 = (unsigned __int16)*(_DWORD *)(v26 + 24) + *(unsigned __int16 *)(v26 + 26);
                  if ( v27 - 1 > (unsigned int)a4 )
                  {
                    a4 = v27;
                    if ( v23 == v27 )
                      break;
                  }
                }
              }
              ++v25;
            }
            while ( v25 < v21 );
          }
        }
        v28 = v23 - a4;
        if ( v28 )
        {
          if ( v22 > 0x243 )
          {
            if ( (unsigned __int16)*(_DWORD *)(v17 + 28) < v21 )
              v21 = (unsigned __int16)*(_DWORD *)(v17 + 28);
            v55 = v21;
          }
          if ( v17 != v24 )
          {
            do
            {
              if ( v28 > 0 && !(unsigned int)sub_1C00351E4(v17, -v28, v4, a4, *v58, (__int64)v53) )
                break;
              v29 = v17;
              v17 = *(_QWORD *)(32LL * (v12 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
              for ( k = *(_QWORD *)(v17 + 40); k != v29; k = *(_QWORD *)(k + 40) )
                v17 = k;
            }
            while ( v17 != v24 );
            v21 = v55;
          }
        }
        v20 = a1;
        v31 = *(_QWORD *)(a1 + 16);
        v32 = 32LL * (v12 + *(unsigned __int8 *)(a1 + 30));
        a3 = *(_QWORD *)(v32 + v31 + 2072);
        v17 = *(_QWORD *)(*(_QWORD *)(v32 + v31 + 2064) + 40LL);
        v18 = *(_QWORD *)(a3 + 40);
        if ( !v17 )
        {
          v17 = *(_QWORD *)(v32 + v31 + 2072);
          if ( *(_QWORD *)(v32 + v31 + 2056) )
            v17 = *(_QWORD *)(v32 + v31 + 2056);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
      {
        v33 = *(_QWORD *)(a1 + 16);
        v34 = 32LL * (v12 + *(unsigned __int8 *)(a1 + 30));
        if ( v17 == *(_QWORD *)(v34 + v33 + 2072) )
        {
          v35 = *(_QWORD *)(v34 + v33 + 2064);
          a3 = *(_QWORD *)(v35 + 40);
          if ( a3 )
          {
            v17 = *(_QWORD *)(v35 + 40);
          }
          else if ( *(_QWORD *)(v34 + v33 + 2056) )
          {
            v17 = *(_QWORD *)(v34 + v33 + 2056);
          }
        }
      }
      if ( v18 )
      {
        v36 = v57;
        while ( 1 )
        {
          v37 = *(unsigned __int16 *)(v18 + 26);
          v38 = (unsigned __int16)*(_DWORD *)(v18 + 28);
          v39 = *(unsigned __int16 *)(v17 + 26) + (unsigned __int16)*(_DWORD *)(v17 + 24);
          if ( v21 <= v38 && *(_BYTE *)(v20 + 30) == *(_BYTE *)(v18 + 30) )
          {
            a4 = v37 - v39;
            if ( (int)a4 <= 0 )
              goto LABEL_109;
            v40 = sub_1C00351E4(v18, -(int)a4, v36, -(int)a4, *v58, (__int64)v53);
          }
          else
          {
            if ( v38 == 1
              || (v41 = (unsigned __int16)*(_DWORD *)(a1 + 28), v41 == 1)
              || (v38 < v41 ? (v42 = a1, a3 = v18) : (v42 = v18, a3 = a1),
                  v43 = 32,
                  *(unsigned __int8 *)(v42 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(a3 + 28) == *(unsigned __int8 *)(a3 + 30)) )
            {
              v43 = v21;
            }
            v44 = *(unsigned __int8 *)(v18 + 30);
            v45 = 0;
            v46 = v43 / v38;
            if ( v43 / v38 )
            {
              v47 = *(unsigned __int8 *)(v20 + 30);
              v56 = v47;
              do
              {
                if ( v44 != v47 )
                {
                  v48 = *(_QWORD *)(a1 + 16);
                  v49 = 32LL * v44;
                  a3 = *(_QWORD *)(*(_QWORD *)(v49 + v48 + 2064) + 40LL);
                  v50 = *(_QWORD *)(*(_QWORD *)(v49 + v48 + 2072) + 40LL);
                  if ( !a3 )
                  {
                    a3 = *(_QWORD *)(v49 + v48 + 2072);
                    if ( *(_QWORD *)(v49 + v48 + 2056) )
                      a3 = *(_QWORD *)(v49 + v48 + 2056);
                  }
                  while ( v50 && v50 != v18 )
                  {
                    a3 = v50;
                    v50 = *(_QWORD *)(v50 + 40);
                  }
                  v51 = *(unsigned __int16 *)(a3 + 26) + (unsigned __int16)*(_DWORD *)(a3 + 24);
                  if ( v51 - 1 > v39 )
                  {
                    v39 = *(unsigned __int16 *)(a3 + 26) + (unsigned __int16)*(_DWORD *)(a3 + 24);
                    if ( v37 == v51 )
                      break;
                  }
                  v47 = v56;
                }
                v44 += v38;
                ++v45;
              }
              while ( v45 < v46 );
            }
            a4 = v37 - v39;
            if ( (int)a4 <= 0 )
            {
LABEL_109:
              v12 = v54;
              v4 = v57;
              break;
            }
            v40 = sub_1C00351E4(v18, -(int)a4, v57, -(int)a4, *v58, (__int64)v53);
            v36 = v57;
          }
          if ( v40 )
          {
            v20 = v18;
            v52 = (unsigned __int16)*(_DWORD *)(v18 + 28);
            v17 = v18;
            v18 = *(_QWORD *)(v18 + 40);
            if ( v21 > v52 )
              v21 = v52;
            if ( v18 )
              continue;
          }
          goto LABEL_109;
        }
      }
      --v12;
    }
    goto LABEL_112;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) != 2 )
    goto LABEL_15;
  for ( m = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30); m < 0x100; m += (unsigned __int16)*(_DWORD *)(a1 + 28) )
  {
    v8 = (m & 7) + 8 * ((unsigned __int64)m >> 3);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v8) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
  }
LABEL_112:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
