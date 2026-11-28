/*
 * XREFs of Deallocate_endpoint_budget @ 0x1C0032BA8
 * Callers:
 *     Promote_endpoint_periods @ 0x1C001CF68 (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001D000 (Allocate_time_for_endpoint.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C003334C (USB2LIB_FreeUsb2BusTime.c)
 * Callees:
 *     Deallocate_HS @ 0x1C0032940 (Deallocate_HS.c)
 *     Move_ep @ 0x1C00331CC (Move_ep.c)
 *     OK_to_insert @ 0x1C00332FC (OK_to_insert.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, _QWORD *a2, _DWORD *a3, int a4)
{
  int v4; // eax
  int v5; // r15d
  unsigned int m; // r9d
  unsigned __int64 v9; // r8
  unsigned int i; // r9d
  __int64 v11; // rcx
  _QWORD *v12; // rax
  unsigned int v13; // r12d
  bool j; // zf
  __int64 v15; // rdx
  _QWORD *v16; // r14
  int v17; // r11d
  __int64 v18; // rsi
  __int64 v19; // rdi
  unsigned int v20; // ebp
  __int64 v21; // r8
  unsigned int v22; // r13d
  __int64 v23; // r11
  unsigned int v24; // r9d
  unsigned int v25; // r10d
  __int64 v26; // rbp
  unsigned int v27; // edi
  unsigned int v28; // edx
  __int64 v29; // r8
  int v30; // r8d
  int v31; // edi
  __int64 v32; // rdx
  __int64 k; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // r14d
  int v40; // r9d
  unsigned int v41; // r10d
  unsigned int v42; // r15d
  int v43; // r9d
  int v44; // eax
  unsigned int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // r8
  unsigned int v48; // eax
  unsigned int v49; // ebp
  unsigned int v50; // r14d
  unsigned int v51; // r12d
  int v52; // eax
  __int64 v53; // r11
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rcx
  int v57; // edx
  int v58; // r9d
  unsigned int v59; // eax
  _BYTE v60[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v61; // [rsp+34h] [rbp-54h]
  int v62; // [rsp+38h] [rbp-50h]
  unsigned int v63; // [rsp+90h] [rbp+8h]
  int v64; // [rsp+90h] [rbp+8h]
  int v65; // [rsp+98h] [rbp+10h]

  v65 = (int)a2;
  v4 = *(_DWORD *)(a1 + 24);
  v62 = a4;
  v5 = (int)a2;
  if ( !(_WORD)v4 )
    return 0LL;
  if ( ((*(_DWORD *)(a1 + 8) >> 5) & 3) != 2 )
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
      v11 = 0LL;
      v12 = a2;
      do
      {
        ++v11;
        *(_DWORD *)(*v12 + 8LL) &= ~0x80u;
        v12 = &a2[v11];
      }
      while ( *v12 );
    }
    v13 = a4 - *(unsigned __int8 *)(a1 + 30) - 1;
    for ( j = a4 == 0; ; j = v62-- == 1 )
    {
      v61 = v13;
      if ( j )
        break;
      if ( !(v13 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        Deallocate_HS(a1);
        v15 = 32 * (v13 + *(unsigned __int8 *)(a1 + 30) + 64LL);
        *(_WORD *)(v15 + *(_QWORD *)(a1 + 16)) -= *(_WORD *)(a1 + 24);
      }
      v16 = (_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL * (v13 + *(unsigned __int8 *)(a1 + 30)));
      v17 = (int)(*(_DWORD *)(a1 + 8) << 28) >> 28;
      if ( v17 == 3 )
        v18 = v16[258];
      else
        v18 = v16[259];
      v19 = *(_QWORD *)(v18 + 40);
      v20 = (unsigned __int16)*(_DWORD *)(a1 + 24);
      if ( v20 > 0x243 )
      {
        while ( v19 )
        {
          v18 = v19;
          v19 = *(_QWORD *)(v19 + 40);
        }
        v19 = a1;
      }
      else
      {
        if ( v19 )
        {
          do
          {
            if ( (unsigned int)OK_to_insert(v19, a1) )
              break;
            v18 = v19;
            v19 = *(_QWORD *)(v19 + 40);
          }
          while ( v19 );
          v5 = v65;
        }
        if ( v17 == 3 && v19 )
        {
          v21 = v18;
          while ( (unsigned __int16)*(_DWORD *)(v19 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v19 != a1 )
          {
            v18 = v19;
            v19 = *(_QWORD *)(v19 + 40);
            if ( !v19 )
            {
              v19 = *(_QWORD *)(v21 + 40);
              v18 = v21;
              break;
            }
          }
        }
      }
      if ( !(v13 % (unsigned __int16)*(_DWORD *)(a1 + 28)) )
      {
        if ( v20 > 0x243 )
        {
          v16[257] = 0LL;
        }
        else if ( v19 == a1 )
        {
          *(_QWORD *)(v18 + 40) = *(_QWORD *)(v19 + 40);
          v19 = *(_QWORD *)(v19 + 40);
        }
      }
      v22 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      v23 = a1;
      v63 = v22;
      if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
      {
        v24 = *(unsigned __int16 *)(a1 + 26);
        v25 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v26 = *(_QWORD *)(32LL * (v13 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
        v27 = v24 + v25;
        if ( v25 > 0x243 && v22 != 1 )
        {
          v28 = 0;
          if ( (unsigned __int16)*(_DWORD *)(a1 + 28) )
          {
            do
            {
              if ( v28 != *(unsigned __int8 *)(a1 + 30) )
              {
                v29 = *(_QWORD *)(32LL * v28 + *(_QWORD *)(a1 + 16) + 2056);
                if ( v29 )
                {
                  v30 = (unsigned __int16)*(_DWORD *)(v29 + 24) + *(unsigned __int16 *)(v29 + 26);
                  if ( v30 - 1 > v24 )
                  {
                    v24 = v30;
                    if ( v27 == v30 )
                      break;
                  }
                }
              }
              ++v28;
            }
            while ( v28 < v22 );
          }
        }
        v31 = v27 - v24;
        if ( v31 )
        {
          if ( v25 > 0x243 )
          {
            if ( (unsigned __int16)*(_DWORD *)(v18 + 28) < v22 )
              v22 = (unsigned __int16)*(_DWORD *)(v18 + 28);
            v63 = v22;
          }
          if ( v18 != v26 )
          {
            do
            {
              if ( v31 > 0 && !(unsigned int)Move_ep(v18, -v31, v5, v24, *a3, (__int64)v60) )
                break;
              v32 = v18;
              v18 = *(_QWORD *)(32LL * (v13 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
              for ( k = *(_QWORD *)(v18 + 40); k != v32; k = *(_QWORD *)(k + 40) )
                v18 = k;
            }
            while ( v18 != v26 );
            v22 = v63;
          }
        }
        v23 = a1;
        v34 = *(_QWORD *)(a1 + 16);
        v35 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
        v18 = *(_QWORD *)(*(_QWORD *)(v35 + v34 + 2064) + 40LL);
        v19 = *(_QWORD *)(*(_QWORD *)(v35 + v34 + 2072) + 40LL);
        if ( !v18 )
        {
          v18 = *(_QWORD *)(v35 + v34 + 2072);
          if ( *(_QWORD *)(v35 + v34 + 2056) )
            v18 = *(_QWORD *)(v35 + v34 + 2056);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
      {
        v36 = *(_QWORD *)(a1 + 16);
        v37 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
        if ( v18 == *(_QWORD *)(v37 + v36 + 2072) )
        {
          v38 = *(_QWORD *)(v37 + v36 + 2064);
          if ( *(_QWORD *)(v38 + 40) )
          {
            v18 = *(_QWORD *)(v38 + 40);
          }
          else if ( *(_QWORD *)(v37 + v36 + 2056) )
          {
            v18 = *(_QWORD *)(v37 + v36 + 2056);
          }
        }
      }
      if ( v19 )
      {
        v39 = v65;
        while ( 1 )
        {
          v40 = *(unsigned __int16 *)(v19 + 26);
          v41 = (unsigned __int16)*(_DWORD *)(v19 + 28);
          v42 = *(unsigned __int16 *)(v18 + 26) + (unsigned __int16)*(_DWORD *)(v18 + 24);
          if ( v22 <= v41 && *(_BYTE *)(v23 + 30) == *(_BYTE *)(v19 + 30) )
          {
            v43 = v40 - v42;
            if ( v43 <= 0 )
              goto LABEL_109;
            v44 = Move_ep(v19, -v43, v39, -v43, *a3, (__int64)v60);
          }
          else
          {
            if ( v41 == 1
              || (v45 = (unsigned __int16)*(_DWORD *)(a1 + 28), v45 == 1)
              || (v41 < v45 ? (v46 = a1, v47 = v19) : (v46 = v19, v47 = a1),
                  v48 = 32,
                  *(unsigned __int8 *)(v46 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(v47 + 28) == *(unsigned __int8 *)(v47 + 30)) )
            {
              v48 = v22;
            }
            v49 = *(unsigned __int8 *)(v19 + 30);
            v50 = 0;
            v51 = v48 / v41;
            if ( v48 / v41 )
            {
              v52 = *(unsigned __int8 *)(v23 + 30);
              v64 = v52;
              do
              {
                if ( v49 != v52 )
                {
                  v53 = *(_QWORD *)(a1 + 16);
                  v54 = 32LL * v49;
                  v55 = *(_QWORD *)(*(_QWORD *)(v54 + v53 + 2064) + 40LL);
                  v56 = *(_QWORD *)(*(_QWORD *)(v54 + v53 + 2072) + 40LL);
                  if ( !v55 )
                  {
                    v55 = *(_QWORD *)(v54 + v53 + 2072);
                    if ( *(_QWORD *)(v54 + v53 + 2056) )
                      v55 = *(_QWORD *)(v54 + v53 + 2056);
                  }
                  while ( v56 && v56 != v19 )
                  {
                    v55 = v56;
                    v56 = *(_QWORD *)(v56 + 40);
                  }
                  v57 = *(unsigned __int16 *)(v55 + 26) + (unsigned __int16)*(_DWORD *)(v55 + 24);
                  if ( v57 - 1 > v42 )
                  {
                    v42 = *(unsigned __int16 *)(v55 + 26) + (unsigned __int16)*(_DWORD *)(v55 + 24);
                    if ( v40 == v57 )
                      break;
                  }
                  v52 = v64;
                }
                v49 += v41;
                ++v50;
              }
              while ( v50 < v51 );
            }
            v58 = v40 - v42;
            if ( v58 <= 0 )
            {
LABEL_109:
              v13 = v61;
              v5 = v65;
              break;
            }
            v44 = Move_ep(v19, -v58, v65, -v58, *a3, (__int64)v60);
            v39 = v65;
          }
          if ( v44 )
          {
            v23 = v19;
            v59 = (unsigned __int16)*(_DWORD *)(v19 + 28);
            v18 = v19;
            v19 = *(_QWORD *)(v19 + 40);
            if ( v22 > v59 )
              v22 = v59;
            if ( v19 )
              continue;
          }
          goto LABEL_109;
        }
      }
      --v13;
    }
    goto LABEL_112;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 1040LL) != 2 )
    goto LABEL_15;
  for ( m = *(char *)(a1 + 31) + 8 * *(unsigned __int8 *)(a1 + 30); m < 0x100; m += (unsigned __int16)*(_DWORD *)(a1 + 28) )
  {
    v9 = (m & 7) + 8 * ((unsigned __int64)m >> 3);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL) + 4 * v9) -= (unsigned __int16)*(_DWORD *)(a1 + 24);
  }
LABEL_112:
  *(_WORD *)(a1 + 24) = 0;
  return 1LL;
}
