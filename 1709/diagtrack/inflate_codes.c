/*
 * XREFs of inflate_codes @ 0x180150760
 * Callers:
 *     inflate_blocks @ 0x18014F50C (inflate_blocks.c)
 * Callees:
 *     inflate_flush @ 0x18014FF74 (inflate_flush.c)
 *     inflate_fast @ 0x180150D98 (inflate_fast.c)
 */

__int64 __fastcall inflate_codes(__int64 a1, __int64 a2, unsigned int a3)
{
  _BYTE *v3; // r9
  __int64 v6; // r14
  unsigned __int8 *v8; // rsi
  unsigned int v9; // r12d
  unsigned int v10; // r15d
  unsigned int v11; // ebp
  unsigned int v12; // edx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // r8
  _BYTE *v18; // r13
  unsigned __int64 i; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // ecx
  __int64 v24; // r8
  unsigned __int8 *v25; // r8
  int v26; // ecx
  int v27; // eax
  const char *v28; // rax
  unsigned int v29; // r8d
  unsigned int v30; // eax
  int v31; // eax
  __int64 v32; // r8
  int v33; // ecx
  unsigned int v34; // eax
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  int v38; // ecx
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rcx
  unsigned int v41; // eax
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rax
  int v44; // ecx
  int v45; // ecx
  unsigned int v46; // eax

  v3 = *(_BYTE **)(a1 + 88);
  v6 = *(_QWORD *)(a1 + 8);
  v8 = *(unsigned __int8 **)a2;
  v9 = *(_DWORD *)(a2 + 8);
  v10 = *(_DWORD *)(a1 + 48);
  v11 = *(_DWORD *)(a1 + 44);
  if ( (unsigned __int64)v3 >= *(_QWORD *)(a1 + 80) )
    v12 = *(_DWORD *)(a1 + 72) - (_DWORD)v3;
  else
    v12 = *(_DWORD *)(a1 + 80) - (_DWORD)v3 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = *(_DWORD *)v6;
      if ( *(int *)v6 > 5 )
        break;
      if ( v13 == 5 )
        goto LABEL_16;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( !v16 )
              goto LABEL_29;
            if ( v16 != 1 )
              goto LABEL_99;
            v17 = *(unsigned int *)(v6 + 8);
            while ( v11 < (unsigned int)v17 )
            {
              if ( !v9 )
                goto LABEL_94;
              a3 = 0;
              v10 |= *v8 << v11;
              --v9;
              ++v8;
              v11 += 8;
            }
            *(_DWORD *)v6 = 5;
            *(_DWORD *)(v6 + 12) += v10 & inflate_mask[v17];
            v10 >>= v17;
            v11 -= v17;
LABEL_16:
            v18 = &v3[-*(unsigned int *)(v6 + 12)];
            for ( i = *(_QWORD *)(a1 + 64); (unsigned __int64)v18 < i; v18 += *(_QWORD *)(a1 + 72) - i )
              ;
            if ( *(_DWORD *)(v6 + 4) )
            {
              do
              {
                if ( !v12 )
                {
                  if ( v3 != *(_BYTE **)(a1 + 72)
                    || (v20 = *(_QWORD *)(a1 + 80), v21 = *(_QWORD *)(a1 + 64), v20 == v21)
                    || ((v3 = *(_BYTE **)(a1 + 64), v21 >= v20)
                      ? (v12 = *(_DWORD *)(a1 + 72) - v21)
                      : (v12 = v20 - v21 - 1),
                        !v12) )
                  {
                    *(_QWORD *)(a1 + 88) = v3;
                    v34 = inflate_flush(a1, a2, a3);
                    v3 = *(_BYTE **)(a1 + 88);
                    v29 = v34;
                    v35 = *(_QWORD *)(a1 + 80);
                    if ( (unsigned __int64)v3 >= v35 )
                      v12 = *(_DWORD *)(a1 + 72) - (_DWORD)v3;
                    else
                      v12 = v35 - (_DWORD)v3 - 1;
                    if ( v3 == *(_BYTE **)(a1 + 72) )
                    {
                      v36 = *(_QWORD *)(a1 + 64);
                      if ( v35 != v36 )
                      {
                        v3 = *(_BYTE **)(a1 + 64);
                        if ( v36 >= v35 )
                          v12 = *(_DWORD *)(a1 + 72) - v36;
                        else
                          v12 = *(_DWORD *)(a1 + 80) - v36 - 1;
                      }
                    }
                    if ( !v12 )
                      goto LABEL_106;
                  }
                }
                a3 = 0;
                *v3++ = *v18++;
                --v12;
                if ( v18 == *(_BYTE **)(a1 + 72) )
                  v18 = *(_BYTE **)(a1 + 64);
              }
              while ( (*(_DWORD *)(v6 + 4))-- != 1 );
            }
            *(_DWORD *)v6 = 0;
          }
          else
          {
            v22 = *(unsigned int *)(v6 + 8);
            while ( v11 < (unsigned int)v22 )
            {
              if ( !v9 )
                goto LABEL_94;
              a3 = 0;
              v10 |= *v8 << v11;
              --v9;
              ++v8;
              v11 += 8;
            }
            v23 = v10 & inflate_mask[v22];
            *(_DWORD *)(v6 + 16) = *(unsigned __int8 *)(v6 + 25);
            *(_DWORD *)(v6 + 4) += v23;
            v10 >>= v22;
            v11 -= v22;
            *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 + 40);
            *(_DWORD *)v6 = 3;
LABEL_29:
            v24 = *(unsigned int *)(v6 + 16);
            while ( v11 < (unsigned int)v24 )
            {
              if ( !v9 )
                goto LABEL_94;
              a3 = 0;
              v10 |= *v8 << v11;
              --v9;
              ++v8;
              v11 += 8;
            }
            v25 = (unsigned __int8 *)(*(_QWORD *)(v6 + 8) + 8LL * (v10 & inflate_mask[v24]));
            v26 = v25[1];
            v27 = *v25;
            v11 -= v26;
            v10 >>= v26;
            if ( (v27 & 0x10) == 0 )
            {
              if ( (v27 & 0x40) != 0 )
              {
                v28 = "invalid distance code";
                goto LABEL_37;
              }
              goto LABEL_58;
            }
            *(_DWORD *)(v6 + 8) = v27 & 0xF;
            *(_DWORD *)(v6 + 12) = *((_DWORD *)v25 + 1);
            *(_DWORD *)v6 = 4;
          }
        }
        else
        {
LABEL_49:
          v32 = *(unsigned int *)(v6 + 16);
          while ( v11 < (unsigned int)v32 )
          {
            if ( !v9 )
            {
LABEL_94:
              *(_DWORD *)(a1 + 48) = v10;
              v29 = a3;
              *(_DWORD *)(a1 + 44) = v11;
              *(_DWORD *)(a2 + 8) = 0;
              goto LABEL_107;
            }
            a3 = 0;
            v10 |= *v8 << v11;
            --v9;
            ++v8;
            v11 += 8;
          }
          v25 = (unsigned __int8 *)(*(_QWORD *)(v6 + 8) + 8LL * (v10 & inflate_mask[v32]));
          v33 = v25[1];
          v27 = *v25;
          v11 -= v33;
          v10 >>= v33;
          if ( !*v25 )
          {
            *(_DWORD *)(v6 + 8) = *((_DWORD *)v25 + 1);
            *(_DWORD *)v6 = 6;
            continue;
          }
          if ( (v27 & 0x10) != 0 )
          {
            *(_DWORD *)(v6 + 8) = v27 & 0xF;
            *(_DWORD *)(v6 + 4) = *((_DWORD *)v25 + 1);
            *(_DWORD *)v6 = 2;
            continue;
          }
          if ( (v27 & 0x40) != 0 )
          {
            if ( (v27 & 0x20) != 0 )
            {
              *(_DWORD *)v6 = 7;
              continue;
            }
            v28 = "invalid literal/length code";
LABEL_37:
            *(_DWORD *)v6 = 9;
            *(_QWORD *)(a2 + 32) = v28;
LABEL_38:
            v29 = -3;
            goto LABEL_106;
          }
LABEL_58:
          *(_DWORD *)(v6 + 16) = v27;
          *(_QWORD *)(v6 + 8) = &v25[8 * *((unsigned int *)v25 + 1)];
        }
      }
      else
      {
        if ( v12 < 0x102 || v9 < 0xA )
          goto LABEL_48;
        *(_DWORD *)(a1 + 48) = v10;
        *(_DWORD *)(a1 + 44) = v11;
        *(_DWORD *)(a2 + 12) += (_DWORD)v8 - *(_DWORD *)a2;
        *(_DWORD *)(a2 + 8) = v9;
        *(_QWORD *)a2 = v8;
        *(_QWORD *)(a1 + 88) = v3;
        v30 = inflate_fast(
                *(unsigned __int8 *)(v6 + 24),
                *(unsigned __int8 *)(v6 + 25),
                *(_QWORD *)(v6 + 32),
                *(_QWORD *)(v6 + 40),
                a1,
                a2);
        v3 = *(_BYTE **)(a1 + 88);
        a3 = v30;
        v8 = *(unsigned __int8 **)a2;
        v9 = *(_DWORD *)(a2 + 8);
        v10 = *(_DWORD *)(a1 + 48);
        v11 = *(_DWORD *)(a1 + 44);
        v12 = (unsigned __int64)v3 >= *(_QWORD *)(a1 + 80)
            ? *(_DWORD *)(a1 + 72) - (_DWORD)v3
            : *(_DWORD *)(a1 + 80) - (_DWORD)v3 - 1;
        if ( !v30 )
        {
LABEL_48:
          *(_DWORD *)(v6 + 16) = *(unsigned __int8 *)(v6 + 24);
          *(_QWORD *)(v6 + 8) = *(_QWORD *)(v6 + 32);
          *(_DWORD *)v6 = 1;
          goto LABEL_49;
        }
        v31 = 9;
        if ( a3 == 1 )
          v31 = 7;
        *(_DWORD *)v6 = v31;
      }
    }
    v38 = v13 - 6;
    if ( v38 )
      break;
    if ( !v12 )
    {
      if ( v3 != *(_BYTE **)(a1 + 72)
        || (v39 = *(_QWORD *)(a1 + 80), v40 = *(_QWORD *)(a1 + 64), v39 == v40)
        || ((v3 = *(_BYTE **)(a1 + 64), v40 >= v39) ? (v12 = *(_DWORD *)(a1 + 72) - v40) : (v12 = v39 - v40 - 1), !v12) )
      {
        *(_QWORD *)(a1 + 88) = v3;
        v41 = inflate_flush(a1, a2, a3);
        v3 = *(_BYTE **)(a1 + 88);
        v29 = v41;
        v42 = *(_QWORD *)(a1 + 80);
        if ( (unsigned __int64)v3 >= v42 )
          v12 = *(_DWORD *)(a1 + 72) - (_DWORD)v3;
        else
          v12 = v42 - (_DWORD)v3 - 1;
        if ( v3 == *(_BYTE **)(a1 + 72) )
        {
          v43 = *(_QWORD *)(a1 + 64);
          if ( v42 != v43 )
          {
            v3 = *(_BYTE **)(a1 + 64);
            if ( v43 >= v42 )
              v12 = *(_DWORD *)(a1 + 72) - v43;
            else
              v12 = *(_DWORD *)(a1 + 80) - v43 - 1;
          }
        }
        if ( !v12 )
          goto LABEL_106;
      }
    }
    a3 = 0;
    *v3 = *(_BYTE *)(v6 + 8);
    --v12;
    ++v3;
    *(_DWORD *)v6 = 0;
  }
  v44 = v38 - 1;
  if ( !v44 )
  {
    if ( v11 > 7 )
    {
      v11 -= 8;
      ++v9;
      --v8;
    }
    *(_QWORD *)(a1 + 88) = v3;
    v46 = inflate_flush(a1, a2, a3);
    v3 = *(_BYTE **)(a1 + 88);
    if ( *(_BYTE **)(a1 + 80) != v3 )
    {
      *(_DWORD *)(a1 + 48) = v10;
      *(_DWORD *)(a1 + 44) = v11;
      v29 = v46;
      *(_DWORD *)(a2 + 12) += (_DWORD)v8 - *(_DWORD *)a2;
      *(_DWORD *)(a2 + 8) = v9;
      goto LABEL_108;
    }
    *(_DWORD *)v6 = 8;
    goto LABEL_105;
  }
  v45 = v44 - 1;
  if ( !v45 )
  {
LABEL_105:
    v29 = 1;
    goto LABEL_106;
  }
  if ( v45 == 1 )
    goto LABEL_38;
LABEL_99:
  v29 = -2;
LABEL_106:
  *(_DWORD *)(a1 + 48) = v10;
  *(_DWORD *)(a1 + 44) = v11;
  *(_DWORD *)(a2 + 8) = v9;
LABEL_107:
  *(_DWORD *)(a2 + 12) += (_DWORD)v8 - *(_DWORD *)a2;
LABEL_108:
  *(_QWORD *)a2 = v8;
  *(_QWORD *)(a1 + 88) = v3;
  return inflate_flush(a1, a2, v29);
}
