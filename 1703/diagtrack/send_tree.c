/*
 * XREFs of send_tree @ 0x180063D20
 * Callers:
 *     send_all_trees @ 0x180063A88 (send_all_trees.c)
 * Callees:
 *     <none>
 */

char __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r11d
  int v4; // edi
  __int64 v5; // rbx
  int v6; // r10d
  int v8; // r8d
  int v9; // eax
  int v10; // ecx
  unsigned __int16 *v11; // r15
  __int64 i; // r12
  __int64 v13; // rbp
  __int64 v14; // r14
  unsigned int v15; // edx
  __int64 v16; // rsi
  int v17; // r13d
  __int64 v18; // rbx
  __int64 v19; // rdi
  int v20; // ebx
  int v21; // ecx
  unsigned __int16 v22; // r8
  __int64 v23; // rdx
  char v24; // cl
  int v25; // ebx
  int v26; // ecx
  int v27; // ebx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ebx
  int v32; // ecx
  int v33; // ebx
  unsigned __int16 v34; // r8
  __int64 v35; // rdx
  char v36; // cl
  unsigned __int16 v37; // r8
  __int64 v38; // rdx
  char v39; // cl
  unsigned __int16 v40; // r8
  __int64 v41; // rdx
  char v42; // cl
  __int64 v43; // rdx
  char v44; // cl
  unsigned __int16 v45; // r8
  __int64 v46; // rdx
  char v47; // cl
  __int64 v48; // rdx
  char v49; // cl
  __int64 v50; // rdx
  char v51; // cl

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = -1;
  v5 = a3;
  v6 = 0;
  v8 = v3 != 0 ? 7 : 138;
  v9 = -v3;
  v10 = (v3 != 0) + 3;
  if ( v5 >= 0 )
  {
    v11 = (unsigned __int16 *)(a2 + 6);
    for ( i = v5 + 1; i; --i )
    {
      v9 = v3;
      v13 = v3;
      v14 = v3;
      v15 = v3;
      v16 = v3;
      v17 = v3;
      v18 = v3;
      ++v6;
      v3 = *v11;
      if ( v9 == v3 && v6 < v8 )
        goto LABEL_5;
      if ( v6 >= v10 )
      {
        if ( v15 )
        {
          if ( v17 != v4 )
          {
            v25 = *(unsigned __int16 *)(a1 + 4 * v16 + 2718);
            v26 = *(_DWORD *)(a1 + 5900);
            if ( v26 > 16 - v25 )
            {
              v40 = *(_WORD *)(a1 + 4 * v14 + 2716);
              v41 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v40 << v26;
              *(_BYTE *)(v41 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v42 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v25 - 16;
              *(_WORD *)(a1 + 5896) = v40 >> v42;
            }
            else
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v13 + 2716) << v26;
              *(_DWORD *)(a1 + 5900) = v26 + v25;
            }
            LOWORD(v6) = v6 - 1;
          }
          v27 = *(unsigned __int16 *)(a1 + 2782);
          v28 = *(_DWORD *)(a1 + 5900);
          if ( v28 > 16 - v27 )
          {
            v34 = *(_WORD *)(a1 + 2780);
            v35 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v34 << v28;
            *(_BYTE *)(v35 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v36 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v27 - 16;
            *(_WORD *)(a1 + 5896) = v34 >> v36;
          }
          else
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2780) << v28;
            *(_DWORD *)(a1 + 5900) = v28 + v27;
          }
          v29 = *(_DWORD *)(a1 + 5900);
          if ( v29 <= 14 )
          {
            v9 = v29 + 2;
LABEL_27:
            *(_DWORD *)(a1 + 5900) = v9;
            *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 3) << v29;
            goto LABEL_12;
          }
          v48 = *(int *)(a1 + 40);
          *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 3) << v29;
          *(_BYTE *)(v48 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
          ++*(_DWORD *)(a1 + 40);
          LOBYTE(v9) = *(_BYTE *)(a1 + 5897);
          *(_BYTE *)(*(int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = v9;
          v49 = 16 - *(_BYTE *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 5900) -= 14;
          *(_WORD *)(a1 + 5896) = (unsigned __int16)(v6 - 3) >> v49;
        }
        else
        {
          v30 = *(_DWORD *)(a1 + 5900);
          if ( v6 <= 10 )
          {
            v33 = *(unsigned __int16 *)(a1 + 2786);
            if ( v30 > 16 - v33 )
            {
              v45 = *(_WORD *)(a1 + 2784);
              v46 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v45 << v30;
              *(_BYTE *)(v46 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v47 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v33 - 16;
              *(_WORD *)(a1 + 5896) = v45 >> v47;
            }
            else
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2784) << v30;
              *(_DWORD *)(a1 + 5900) = v30 + v33;
            }
            v29 = *(_DWORD *)(a1 + 5900);
            if ( v29 <= 13 )
            {
              v9 = v29 + 3;
              goto LABEL_27;
            }
            v50 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 3) << v29;
            *(_BYTE *)(v50 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            ++*(_DWORD *)(a1 + 40);
            LOBYTE(v9) = *(_BYTE *)(a1 + 5897);
            *(_BYTE *)(*(int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = v9;
            v51 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) -= 13;
            *(_WORD *)(a1 + 5896) = (unsigned __int16)(v6 - 3) >> v51;
          }
          else
          {
            v31 = *(unsigned __int16 *)(a1 + 2790);
            if ( v30 > 16 - v31 )
            {
              v37 = *(_WORD *)(a1 + 2788);
              v38 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v37 << v30;
              *(_BYTE *)(v38 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v39 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v31 - 16;
              *(_WORD *)(a1 + 5896) = v37 >> v39;
            }
            else
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2788) << v30;
              *(_DWORD *)(a1 + 5900) = v30 + v31;
            }
            v32 = *(_DWORD *)(a1 + 5900);
            if ( v32 > 9 )
            {
              v43 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 11) << v32;
              *(_BYTE *)(v43 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              ++*(_DWORD *)(a1 + 40);
              LOBYTE(v9) = *(_BYTE *)(a1 + 5897);
              *(_BYTE *)(*(int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = v9;
              v44 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) -= 9;
              *(_WORD *)(a1 + 5896) = (unsigned __int16)(v6 - 11) >> v44;
            }
            else
            {
              LOBYTE(v9) = v32 + 7;
              *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 11) << v32;
              *(_DWORD *)(a1 + 5900) = v32 + 7;
            }
          }
        }
      }
      else
      {
        v19 = v18;
        do
        {
          v20 = *(unsigned __int16 *)(a1 + 4 * v19 + 2718);
          v21 = *(_DWORD *)(a1 + 5900);
          if ( v21 > 16 - v20 )
          {
            v22 = *(_WORD *)(a1 + 4 * v19 + 2716);
            v23 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v22 << v21;
            *(_BYTE *)(v23 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v24 = 16 - *(_BYTE *)(a1 + 5900);
            LOBYTE(v9) = v20 - 16;
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v20 - 16;
            *(_WORD *)(a1 + 5896) = v22 >> v24;
          }
          else
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v19 + 2716) << v21;
            LOBYTE(v9) = v21 + v20;
            *(_DWORD *)(a1 + 5900) = v21 + v20;
          }
          --v6;
        }
        while ( v6 );
      }
LABEL_12:
      v6 = 0;
      v4 = v17;
      if ( !v3 )
      {
        v8 = 138;
LABEL_17:
        v10 = 3;
        goto LABEL_5;
      }
      if ( v17 == v3 )
      {
        v8 = 6;
        goto LABEL_17;
      }
      v10 = 4;
      v8 = 7;
LABEL_5:
      v11 += 2;
    }
  }
  return v9;
}
