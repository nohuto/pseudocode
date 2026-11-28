/*
 * XREFs of Deallocate_endpoint_budget @ 0x1C0033AE8
 * Callers:
 *     Promote_endpoint_periods @ 0x1C001E748 (Promote_endpoint_periods.c)
 *     Allocate_time_for_endpoint @ 0x1C001E7D4 (Allocate_time_for_endpoint.c)
 *     USB2LIB_FreeUsb2BusTime @ 0x1C003428C (USB2LIB_FreeUsb2BusTime.c)
 * Callees:
 *     Deallocate_HS @ 0x1C0033880 (Deallocate_HS.c)
 *     Move_ep @ 0x1C003410C (Move_ep.c)
 *     OK_to_insert @ 0x1C003423C (OK_to_insert.c)
 */

__int64 __fastcall Deallocate_endpoint_budget(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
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
  unsigned int v21; // r13d
  __int64 v22; // r11
  unsigned int v23; // r10d
  __int64 v24; // rbp
  int v25; // edi
  unsigned int v26; // edx
  __int64 v27; // r8
  unsigned int v28; // r8d
  int v29; // edi
  __int64 v30; // rdx
  __int64 k; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // r14d
  int v38; // r9d
  unsigned int v39; // r10d
  unsigned int v40; // r15d
  int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // rdx
  unsigned int v44; // eax
  unsigned int v45; // ebp
  unsigned int v46; // r14d
  unsigned int v47; // r12d
  int v48; // eax
  __int64 v49; // r11
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // edx
  unsigned int v53; // eax
  _BYTE v54[4]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v55; // [rsp+34h] [rbp-54h]
  int v56; // [rsp+38h] [rbp-50h]
  unsigned int v57; // [rsp+90h] [rbp+8h]
  int v58; // [rsp+90h] [rbp+8h]
  int v59; // [rsp+98h] [rbp+10h]
  _DWORD *v60; // [rsp+A0h] [rbp+18h]

  v60 = (_DWORD *)a3;
  v59 = (int)a2;
  v4 = *(_DWORD *)(a1 + 24);
  v56 = a4;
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
    for ( j = (_DWORD)a4 == 0; ; j = v56-- == 1 )
    {
      v55 = v13;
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
            if ( (unsigned int)OK_to_insert(v19, a1, a3, a4) )
              break;
            v18 = v19;
            v19 = *(_QWORD *)(v19 + 40);
          }
          while ( v19 );
          v5 = v59;
        }
        if ( v17 == 3 && v19 )
        {
          a3 = v18;
          while ( (unsigned __int16)*(_DWORD *)(v19 + 28) == (unsigned __int16)*(_DWORD *)(a1 + 28) && v19 != a1 )
          {
            v18 = v19;
            v19 = *(_QWORD *)(v19 + 40);
            if ( !v19 )
            {
              v19 = *(_QWORD *)(a3 + 40);
              v18 = a3;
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
      v21 = (unsigned __int16)*(_DWORD *)(a1 + 28);
      v22 = a1;
      v57 = v21;
      if ( (*(_BYTE *)(a1 + 8) & 0xF) == 3 )
      {
        a4 = *(unsigned __int16 *)(a1 + 26);
        v23 = (unsigned __int16)*(_DWORD *)(a1 + 24);
        v24 = *(_QWORD *)(32LL * (v13 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
        v25 = a4 + v23;
        if ( v23 > 0x243 && v21 != 1 )
        {
          v26 = 0;
          if ( (unsigned __int16)*(_DWORD *)(a1 + 28) )
          {
            do
            {
              if ( v26 != *(unsigned __int8 *)(a1 + 30) )
              {
                v27 = *(_QWORD *)(32LL * v26 + *(_QWORD *)(a1 + 16) + 2056);
                if ( v27 )
                {
                  v28 = (unsigned __int16)*(_DWORD *)(v27 + 24) + *(unsigned __int16 *)(v27 + 26);
                  if ( v28 - 1 > (unsigned int)a4 )
                  {
                    a4 = v28;
                    if ( v25 == v28 )
                      break;
                  }
                }
              }
              ++v26;
            }
            while ( v26 < v21 );
          }
        }
        v29 = v25 - a4;
        if ( v29 )
        {
          if ( v23 > 0x243 )
          {
            if ( (unsigned __int16)*(_DWORD *)(v18 + 28) < v21 )
              v21 = (unsigned __int16)*(_DWORD *)(v18 + 28);
            v57 = v21;
          }
          if ( v18 != v24 )
          {
            do
            {
              if ( v29 > 0 && !(unsigned int)Move_ep(v18, -v29, v5, a4, *v60, (__int64)v54) )
                break;
              v30 = v18;
              v18 = *(_QWORD *)(32LL * (v13 + *(unsigned __int8 *)(a1 + 30)) + *(_QWORD *)(a1 + 16) + 2064);
              for ( k = *(_QWORD *)(v18 + 40); k != v30; k = *(_QWORD *)(k + 40) )
                v18 = k;
            }
            while ( v18 != v24 );
            v21 = v57;
          }
        }
        v22 = a1;
        v32 = *(_QWORD *)(a1 + 16);
        v33 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
        a3 = *(_QWORD *)(v33 + v32 + 2072);
        v18 = *(_QWORD *)(*(_QWORD *)(v33 + v32 + 2064) + 40LL);
        v19 = *(_QWORD *)(a3 + 40);
        if ( !v18 )
        {
          v18 = *(_QWORD *)(v33 + v32 + 2072);
          if ( *(_QWORD *)(v33 + v32 + 2056) )
            v18 = *(_QWORD *)(v33 + v32 + 2056);
        }
      }
      if ( (*(_DWORD *)(a1 + 8) & 0xF) == 2 )
      {
        v34 = *(_QWORD *)(a1 + 16);
        v35 = 32LL * (v13 + *(unsigned __int8 *)(a1 + 30));
        if ( v18 == *(_QWORD *)(v35 + v34 + 2072) )
        {
          v36 = *(_QWORD *)(v35 + v34 + 2064);
          a3 = *(_QWORD *)(v36 + 40);
          if ( a3 )
          {
            v18 = *(_QWORD *)(v36 + 40);
          }
          else if ( *(_QWORD *)(v35 + v34 + 2056) )
          {
            v18 = *(_QWORD *)(v35 + v34 + 2056);
          }
        }
      }
      if ( v19 )
      {
        v37 = v59;
        while ( 1 )
        {
          v38 = *(unsigned __int16 *)(v19 + 26);
          v39 = (unsigned __int16)*(_DWORD *)(v19 + 28);
          v40 = *(unsigned __int16 *)(v18 + 26) + (unsigned __int16)*(_DWORD *)(v18 + 24);
          if ( v21 <= v39 && *(_BYTE *)(v22 + 30) == *(_BYTE *)(v19 + 30) )
          {
            a4 = v38 - v40;
            if ( (int)a4 <= 0 )
              goto LABEL_109;
            v41 = Move_ep(v19, -(int)a4, v37, -(int)a4, *v60, (__int64)v54);
          }
          else
          {
            if ( v39 == 1
              || (v42 = (unsigned __int16)*(_DWORD *)(a1 + 28), v42 == 1)
              || (v39 < v42 ? (v43 = a1, a3 = v19) : (v43 = v19, a3 = a1),
                  v44 = 32,
                  *(unsigned __int8 *)(v43 + 30) % (unsigned int)(unsigned __int16)*(_DWORD *)(a3 + 28) == *(unsigned __int8 *)(a3 + 30)) )
            {
              v44 = v21;
            }
            v45 = *(unsigned __int8 *)(v19 + 30);
            v46 = 0;
            v47 = v44 / v39;
            if ( v44 / v39 )
            {
              v48 = *(unsigned __int8 *)(v22 + 30);
              v58 = v48;
              do
              {
                if ( v45 != v48 )
                {
                  v49 = *(_QWORD *)(a1 + 16);
                  v50 = 32LL * v45;
                  a3 = *(_QWORD *)(*(_QWORD *)(v50 + v49 + 2064) + 40LL);
                  v51 = *(_QWORD *)(*(_QWORD *)(v50 + v49 + 2072) + 40LL);
                  if ( !a3 )
                  {
                    a3 = *(_QWORD *)(v50 + v49 + 2072);
                    if ( *(_QWORD *)(v50 + v49 + 2056) )
                      a3 = *(_QWORD *)(v50 + v49 + 2056);
                  }
                  while ( v51 && v51 != v19 )
                  {
                    a3 = v51;
                    v51 = *(_QWORD *)(v51 + 40);
                  }
                  v52 = *(unsigned __int16 *)(a3 + 26) + (unsigned __int16)*(_DWORD *)(a3 + 24);
                  if ( v52 - 1 > v40 )
                  {
                    v40 = *(unsigned __int16 *)(a3 + 26) + (unsigned __int16)*(_DWORD *)(a3 + 24);
                    if ( v38 == v52 )
                      break;
                  }
                  v48 = v58;
                }
                v45 += v39;
                ++v46;
              }
              while ( v46 < v47 );
            }
            a4 = v38 - v40;
            if ( (int)a4 <= 0 )
            {
LABEL_109:
              v13 = v55;
              v5 = v59;
              break;
            }
            v41 = Move_ep(v19, -(int)a4, v59, -(int)a4, *v60, (__int64)v54);
            v37 = v59;
          }
          if ( v41 )
          {
            v22 = v19;
            v53 = (unsigned __int16)*(_DWORD *)(v19 + 28);
            v18 = v19;
            v19 = *(_QWORD *)(v19 + 40);
            if ( v21 > v53 )
              v21 = v53;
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
