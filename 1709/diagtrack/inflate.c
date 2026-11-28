/*
 * XREFs of inflate @ 0x18014D268
 * Callers:
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@PEBE_K@Z @ 0x180084350 (-InflateData@InflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@PEBE_K@Z.c)
 * Callees:
 *     inflate_blocks @ 0x18014F50C (inflate_blocks.c)
 *     inflate_blocks_reset @ 0x18014FEE8 (inflate_blocks_reset.c)
 */

__int64 __fastcall inflate(unsigned __int8 **a1, int a2)
{
  unsigned int v3; // edi
  int v4; // esi
  unsigned __int8 *v5; // r9
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 result; // rax
  int v13; // eax
  int v14; // ecx
  const char *v15; // rax
  unsigned __int8 *v16; // rcx
  int v17; // eax
  unsigned __int8 *v18; // r8
  int v19; // r9d
  unsigned __int8 *v20; // rax
  int v21; // eax
  unsigned __int8 *v22; // rax
  int v23; // eax
  unsigned __int8 *v24; // rdx
  unsigned __int8 *v25; // rax
  int v26; // eax
  unsigned __int8 *v27; // rdx
  unsigned __int8 *v28; // rax
  int v29; // eax
  unsigned __int8 *v30; // rdx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // eax
  unsigned __int8 *v37; // rax
  int v38; // eax
  unsigned __int8 *v39; // rdx
  unsigned __int8 *v40; // rax
  int v41; // eax
  unsigned __int8 *v42; // rdx
  unsigned __int8 *v43; // rax
  int v44; // eax
  unsigned __int8 *v45; // rdx
  unsigned __int8 *v46; // rcx

  if ( !a1 || !a1[5] || !*a1 )
    return 4294967294LL;
  v3 = -5;
  v4 = -5;
  if ( a2 != 4 )
    v4 = 0;
  while ( 1 )
  {
    v5 = a1[5];
    v6 = *(_DWORD *)v5;
    if ( *(int *)v5 > 7 )
      break;
    if ( v6 == 7 )
    {
      v3 = inflate_blocks(*((_QWORD *)v5 + 3), a1, v3);
      if ( v3 == -3 )
      {
        *(_QWORD *)a1[5] = 13LL;
      }
      else
      {
        if ( !v3 )
          v3 = v4;
        if ( v3 != 1 )
          return v3;
        v3 = v4;
        inflate_blocks_reset(*((_QWORD *)a1[5] + 3), a1, a1[5] + 4);
        v20 = a1[5];
        if ( !*((_DWORD *)v20 + 3) )
        {
          *(_DWORD *)v20 = 8;
          goto LABEL_36;
        }
        *(_DWORD *)v20 = 12;
      }
    }
    else if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( v10 )
            {
              v11 = v10 - 1;
              if ( v11 )
              {
                if ( v11 == 1 )
                {
                  *(_DWORD *)v5 = 13;
                  a1[4] = "need dictionary";
                  *((_DWORD *)a1[5] + 1) = 0;
                }
                return 4294967294LL;
              }
              goto LABEL_61;
            }
LABEL_59:
            v41 = *((_DWORD *)a1 + 2);
            if ( v41 )
            {
              ++*((_DWORD *)a1 + 3);
              v42 = a1[5];
              v3 = v4;
              *((_DWORD *)a1 + 2) = v41 - 1;
              *((_DWORD *)v42 + 2) += **a1 << 8;
              v43 = a1[5];
              ++*a1;
              *(_DWORD *)v43 = 5;
LABEL_61:
              v44 = *((_DWORD *)a1 + 2);
              if ( v44 )
              {
                ++*((_DWORD *)a1 + 3);
                v45 = a1[5];
                *((_DWORD *)a1 + 2) = v44 - 1;
                *((_DWORD *)v45 + 2) += **a1;
                v46 = a1[5];
                ++*a1;
                *((_DWORD *)a1 + 19) = *((_DWORD *)v46 + 2);
                result = 2LL;
                *(_DWORD *)v46 = 6;
                return result;
              }
            }
            return v3;
          }
LABEL_57:
          v38 = *((_DWORD *)a1 + 2);
          if ( !v38 )
            return v3;
          ++*((_DWORD *)a1 + 3);
          v39 = a1[5];
          v3 = v4;
          *((_DWORD *)a1 + 2) = v38 - 1;
          *((_DWORD *)v39 + 2) += **a1 << 16;
          v40 = a1[5];
          ++*a1;
          *(_DWORD *)v40 = 4;
          goto LABEL_59;
        }
LABEL_55:
        v36 = *((_DWORD *)a1 + 2);
        if ( !v36 )
          return v3;
        ++*((_DWORD *)a1 + 3);
        *((_DWORD *)a1 + 2) = v36 - 1;
        v3 = v4;
        *((_DWORD *)a1[5] + 2) = **a1 << 24;
        v37 = a1[5];
        ++*a1;
        *(_DWORD *)v37 = 3;
        goto LABEL_57;
      }
LABEL_23:
      v17 = *((_DWORD *)a1 + 2);
      if ( !v17 )
        return v3;
      ++*((_DWORD *)a1 + 3);
      v18 = a1[5];
      v3 = v4;
      *((_DWORD *)a1 + 2) = v17 - 1;
      v19 = *(*a1)++;
      if ( v19 + (*((_DWORD *)v18 + 1) << 8) != 31 * ((v19 + (*((_DWORD *)v18 + 1) << 8)) / 0x1Fu) )
      {
        *(_DWORD *)v18 = 13;
        v15 = "incorrect header check";
        goto LABEL_46;
      }
      if ( (v19 & 0x20) != 0 )
      {
        *(_DWORD *)a1[5] = 2;
        goto LABEL_55;
      }
      *(_DWORD *)v18 = 7;
    }
    else
    {
      v13 = *((_DWORD *)a1 + 2);
      if ( !v13 )
        return v3;
      ++*((_DWORD *)a1 + 3);
      *((_DWORD *)a1 + 2) = v13 - 1;
      v3 = v4;
      v14 = **a1;
      *((_DWORD *)v5 + 1) = v14;
      ++*a1;
      if ( (v14 & 0xF) != 8 )
      {
        *(_DWORD *)a1[5] = 13;
        v15 = "unknown compression method";
        goto LABEL_46;
      }
      v16 = a1[5];
      if ( (unsigned int)((*((_DWORD *)v16 + 1) >> 4) + 8) <= *((_DWORD *)v16 + 4) )
      {
        *(_DWORD *)v16 = 1;
        goto LABEL_23;
      }
      v15 = "invalid window size";
LABEL_45:
      *(_DWORD *)v16 = 13;
LABEL_46:
      a1[4] = (unsigned __int8 *)v15;
      *((_DWORD *)a1[5] + 1) = 5;
    }
  }
  v31 = v6 - 8;
  if ( !v31 )
  {
LABEL_36:
    v21 = *((_DWORD *)a1 + 2);
    if ( !v21 )
      return v3;
    ++*((_DWORD *)a1 + 3);
    *((_DWORD *)a1 + 2) = v21 - 1;
    v3 = v4;
    *((_DWORD *)a1[5] + 2) = **a1 << 24;
    v22 = a1[5];
    ++*a1;
    *(_DWORD *)v22 = 9;
    goto LABEL_38;
  }
  v32 = v31 - 1;
  if ( !v32 )
  {
LABEL_38:
    v23 = *((_DWORD *)a1 + 2);
    if ( !v23 )
      return v3;
    ++*((_DWORD *)a1 + 3);
    v24 = a1[5];
    v3 = v4;
    *((_DWORD *)a1 + 2) = v23 - 1;
    *((_DWORD *)v24 + 2) += **a1 << 16;
    v25 = a1[5];
    ++*a1;
    *(_DWORD *)v25 = 10;
    goto LABEL_40;
  }
  v33 = v32 - 1;
  if ( !v33 )
  {
LABEL_40:
    v26 = *((_DWORD *)a1 + 2);
    if ( !v26 )
      return v3;
    ++*((_DWORD *)a1 + 3);
    v27 = a1[5];
    v3 = v4;
    *((_DWORD *)a1 + 2) = v26 - 1;
    *((_DWORD *)v27 + 2) += **a1 << 8;
    v28 = a1[5];
    ++*a1;
    *(_DWORD *)v28 = 11;
    goto LABEL_42;
  }
  v34 = v33 - 1;
  if ( !v34 )
  {
LABEL_42:
    v29 = *((_DWORD *)a1 + 2);
    if ( !v29 )
      return v3;
    ++*((_DWORD *)a1 + 3);
    v30 = a1[5];
    v3 = v4;
    *((_DWORD *)a1 + 2) = v29 - 1;
    *((_DWORD *)v30 + 2) += **a1;
    v16 = a1[5];
    ++*a1;
    if ( *((_DWORD *)v16 + 1) == *((_DWORD *)v16 + 2) )
    {
      *(_DWORD *)v16 = 12;
      return 1LL;
    }
    v15 = "incorrect data check";
    goto LABEL_45;
  }
  v35 = v34 - 1;
  if ( !v35 )
    return 1LL;
  if ( v35 != 1 )
    return 4294967294LL;
  return 4294967293LL;
}
