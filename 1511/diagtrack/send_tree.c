/*
 * XREFs of send_tree @ 0x180018764
 * Callers:
 *     send_all_trees @ 0x1800185A0 (send_all_trees.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  int v3; // edi
  int v4; // ebx
  int v5; // r10d
  __int64 result; // rax
  int v8; // ecx
  unsigned __int16 *v9; // rbp
  __int64 i; // r14
  __int64 v11; // r11
  int v12; // ebx
  int v13; // ecx
  unsigned __int16 v14; // r8
  __int64 v15; // rdx
  char v16; // cl
  int v17; // ecx
  int v18; // ebx
  int v19; // ecx
  __int16 v20; // r10
  int v21; // eax
  int v22; // ebx
  int v23; // ecx
  int v24; // ebx
  int v25; // ecx
  int v26; // ebx
  unsigned __int16 v27; // r8
  __int64 v28; // rdx
  char v29; // cl
  unsigned __int16 v30; // r8
  __int64 v31; // rdx
  char v32; // cl
  unsigned __int16 v33; // r8
  __int64 v34; // rdx
  char v35; // cl
  __int64 v36; // rdx
  char v37; // cl
  __int64 v38; // rdx
  char v39; // cl
  unsigned __int16 v40; // r8
  __int64 v41; // rdx
  char v42; // cl
  __int64 v43; // rdx
  char v44; // cl

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = -1;
  v5 = 0;
  result = 7LL;
  v8 = 4;
  if ( !*(_WORD *)(a2 + 2) )
  {
    result = 138LL;
    v8 = 3;
  }
  if ( a3 >= 0 )
  {
    v9 = (unsigned __int16 *)(a2 + 6);
    for ( i = a3 + 1LL; i; --i )
    {
      v11 = v3;
      ++v5;
      v3 = *v9;
      if ( (_DWORD)v11 == v3 && v5 < (int)result )
        goto LABEL_7;
      if ( v5 >= v8 )
      {
        if ( (_DWORD)v11 )
        {
          if ( (_DWORD)v11 != v4 )
          {
            v22 = *(unsigned __int16 *)(a1 + 4 * v11 + 2718);
            v23 = *(_DWORD *)(a1 + 5900);
            if ( v23 > 16 - v22 )
            {
              v40 = *(_WORD *)(a1 + 4 * v11 + 2716);
              v41 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v40 << v23;
              *(_BYTE *)(v41 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v42 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v22 - 16;
              *(_WORD *)(a1 + 5896) = v40 >> v42;
            }
            else
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v11 + 2716) << v23;
              *(_DWORD *)(a1 + 5900) = v23 + v22;
            }
            LOWORD(v5) = v5 - 1;
          }
          v24 = *(unsigned __int16 *)(a1 + 2782);
          v25 = *(_DWORD *)(a1 + 5900);
          if ( v25 > 16 - v24 )
          {
            v27 = *(_WORD *)(a1 + 2780);
            v28 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v27 << v25;
            *(_BYTE *)(v28 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v29 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v24 - 16;
            *(_WORD *)(a1 + 5896) = v27 >> v29;
          }
          else
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2780) << v25;
            *(_DWORD *)(a1 + 5900) = v25 + v24;
          }
          v19 = *(_DWORD *)(a1 + 5900);
          if ( v19 <= 14 )
          {
            v20 = v5 - 3;
            v21 = v19 + 2;
            goto LABEL_33;
          }
          v43 = *(int *)(a1 + 40);
          *(_WORD *)(a1 + 5896) |= ((_WORD)v5 - 3) << v19;
          *(_BYTE *)(v43 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
          *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
          v44 = 16 - *(_BYTE *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 5900) -= 14;
          *(_WORD *)(a1 + 5896) = (unsigned __int16)(v5 - 3) >> v44;
        }
        else
        {
          v17 = *(_DWORD *)(a1 + 5900);
          if ( v5 > 10 )
          {
            v26 = *(unsigned __int16 *)(a1 + 2790);
            if ( v17 > 16 - v26 )
            {
              v33 = *(_WORD *)(a1 + 2788);
              v34 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v33 << v17;
              *(_BYTE *)(v34 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v35 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v26 - 16;
              *(_WORD *)(a1 + 5896) = v33 >> v35;
            }
            else
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2788) << v17;
              *(_DWORD *)(a1 + 5900) = v17 + v26;
            }
            v19 = *(_DWORD *)(a1 + 5900);
            if ( v19 <= 9 )
            {
              v20 = v5 - 11;
              v21 = v19 + 7;
              goto LABEL_33;
            }
            v36 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= ((_WORD)v5 - 11) << v19;
            *(_BYTE *)(v36 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v37 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) -= 9;
            *(_WORD *)(a1 + 5896) = (unsigned __int16)(v5 - 11) >> v37;
          }
          else
          {
            v18 = *(unsigned __int16 *)(a1 + 2786);
            if ( v17 > 16 - v18 )
            {
              v30 = *(_WORD *)(a1 + 2784);
              v31 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v30 << v17;
              *(_BYTE *)(v31 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v32 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v18 - 16;
              *(_WORD *)(a1 + 5896) = v30 >> v32;
            }
            else
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2784) << v17;
              *(_DWORD *)(a1 + 5900) = v17 + v18;
            }
            v19 = *(_DWORD *)(a1 + 5900);
            if ( v19 <= 13 )
            {
              v20 = v5 - 3;
              v21 = v19 + 3;
LABEL_33:
              *(_WORD *)(a1 + 5896) |= v20 << v19;
              *(_DWORD *)(a1 + 5900) = v21;
              goto LABEL_13;
            }
            v38 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= ((_WORD)v5 - 3) << v19;
            *(_BYTE *)(v38 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v39 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) -= 13;
            *(_WORD *)(a1 + 5896) = (unsigned __int16)(v5 - 3) >> v39;
          }
        }
      }
      else
      {
        do
        {
          v12 = *(unsigned __int16 *)(a1 + 4 * v11 + 2718);
          v13 = *(_DWORD *)(a1 + 5900);
          if ( v13 > 16 - v12 )
          {
            v14 = *(_WORD *)(a1 + 4 * v11 + 2716);
            v15 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v14 << v13;
            *(_BYTE *)(v15 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v16 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v12 - 16;
            *(_WORD *)(a1 + 5896) = v14 >> v16;
          }
          else
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v11 + 2716) << v13;
            *(_DWORD *)(a1 + 5900) = v13 + v12;
          }
          --v5;
        }
        while ( v5 );
      }
LABEL_13:
      v5 = 0;
      v4 = v11;
      if ( !v3 )
      {
        result = 138LL;
LABEL_18:
        v8 = 3;
        goto LABEL_7;
      }
      if ( (_DWORD)v11 == v3 )
      {
        result = 6LL;
        goto LABEL_18;
      }
      result = 7LL;
      v8 = 4;
LABEL_7:
      v9 += 2;
    }
  }
  return result;
}
