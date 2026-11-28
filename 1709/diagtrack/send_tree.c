/*
 * XREFs of send_tree @ 0x18014ED34
 * Callers:
 *     send_all_trees @ 0x18014EAB0 (send_all_trees.c)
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
  unsigned __int16 *v11; // rbp
  __int64 i; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned int v15; // r12d
  unsigned int v16; // edx
  int v17; // r14d
  __int64 v18; // rdi
  int v19; // ebx
  int v20; // ecx
  unsigned __int16 v21; // r8
  __int64 v22; // rdx
  char v23; // cl
  int v24; // ebx
  int v25; // ecx
  unsigned __int16 v26; // r8
  __int64 v27; // rdx
  char v28; // cl
  int v29; // ebx
  int v30; // ecx
  unsigned __int16 v31; // r8
  __int64 v32; // rdx
  char v33; // cl
  int v34; // ecx
  __int64 v35; // rdx
  char v36; // cl
  int v37; // ecx
  int v38; // ebx
  unsigned __int16 v39; // r8
  __int64 v40; // rdx
  char v41; // cl
  __int64 v42; // rdx
  char v43; // cl
  int v44; // ebx
  unsigned __int16 v45; // r8
  __int64 v46; // rdx
  char v47; // cl
  int v48; // ecx
  __int64 v49; // rdx
  char v50; // cl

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
      ++v6;
      v13 = v3;
      v14 = v3;
      v15 = v3;
      v16 = v3;
      v9 = v3;
      v17 = v3;
      v3 = *v11;
      if ( v6 < v8 && v9 == v3 )
        goto LABEL_44;
      if ( v6 >= v10 )
      {
        if ( v16 )
        {
          if ( v17 != v4 )
          {
            v24 = *(unsigned __int16 *)(a1 + 4 * v13 + 2718);
            v25 = *(_DWORD *)(a1 + 5900);
            if ( v25 <= 16 - v24 )
            {
              *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v13 + 2716) << v25;
              *(_DWORD *)(a1 + 5900) = v25 + v24;
            }
            else
            {
              v26 = *(_WORD *)(a1 + 4 * v13 + 2716);
              v27 = *(int *)(a1 + 40);
              *(_WORD *)(a1 + 5896) |= v26 << v25;
              *(_BYTE *)(v27 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
              *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
              v28 = 16 - *(_BYTE *)(a1 + 5900);
              ++*(_DWORD *)(a1 + 40);
              *(_DWORD *)(a1 + 5900) += v24 - 16;
              *(_WORD *)(a1 + 5896) = v26 >> v28;
            }
            LOWORD(v6) = v6 - 1;
          }
          v29 = *(unsigned __int16 *)(a1 + 2782);
          v30 = *(_DWORD *)(a1 + 5900);
          if ( v30 <= 16 - v29 )
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2780) << v30;
            *(_DWORD *)(a1 + 5900) = v30 + v29;
          }
          else
          {
            v31 = *(_WORD *)(a1 + 2780);
            v32 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v31 << v30;
            *(_BYTE *)(v32 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v33 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v29 - 16;
            *(_WORD *)(a1 + 5896) = v31 >> v33;
          }
          v34 = *(_DWORD *)(a1 + 5900);
          if ( v34 > 14 )
          {
            v35 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 3) << v34;
            *(_BYTE *)(v35 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            ++*(_DWORD *)(a1 + 40);
            LOBYTE(v9) = *(_BYTE *)(a1 + 5897);
            *(_BYTE *)(*(int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = v9;
            v36 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) -= 14;
            *(_WORD *)(a1 + 5896) = (unsigned __int16)(v6 - 3) >> v36;
            goto LABEL_38;
          }
          v9 = v34 + 2;
LABEL_31:
          *(_DWORD *)(a1 + 5900) = v9;
          *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 3) << v34;
          goto LABEL_38;
        }
        v37 = *(_DWORD *)(a1 + 5900);
        if ( v6 <= 10 )
        {
          v38 = *(unsigned __int16 *)(a1 + 2786);
          if ( v37 <= 16 - v38 )
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2784) << v37;
            *(_DWORD *)(a1 + 5900) = v37 + v38;
          }
          else
          {
            v39 = *(_WORD *)(a1 + 2784);
            v40 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v39 << v37;
            *(_BYTE *)(v40 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v41 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v38 - 16;
            *(_WORD *)(a1 + 5896) = v39 >> v41;
          }
          v34 = *(_DWORD *)(a1 + 5900);
          if ( v34 > 13 )
          {
            v42 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 3) << v34;
            *(_BYTE *)(v42 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            ++*(_DWORD *)(a1 + 40);
            LOBYTE(v9) = *(_BYTE *)(a1 + 5897);
            *(_BYTE *)(*(int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = v9;
            v43 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) -= 13;
            *(_WORD *)(a1 + 5896) = (unsigned __int16)(v6 - 3) >> v43;
            goto LABEL_38;
          }
          v9 = v34 + 3;
          goto LABEL_31;
        }
        v44 = *(unsigned __int16 *)(a1 + 2790);
        if ( v37 <= 16 - v44 )
        {
          *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2788) << v37;
          *(_DWORD *)(a1 + 5900) = v37 + v44;
        }
        else
        {
          v45 = *(_WORD *)(a1 + 2788);
          v46 = *(int *)(a1 + 40);
          *(_WORD *)(a1 + 5896) |= v45 << v37;
          *(_BYTE *)(v46 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
          *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
          v47 = 16 - *(_BYTE *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 5900) += v44 - 16;
          *(_WORD *)(a1 + 5896) = v45 >> v47;
        }
        v48 = *(_DWORD *)(a1 + 5900);
        if ( v48 <= 9 )
        {
          LOBYTE(v9) = v48 + 7;
          *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 11) << v48;
          *(_DWORD *)(a1 + 5900) = v48 + 7;
        }
        else
        {
          v49 = *(int *)(a1 + 40);
          *(_WORD *)(a1 + 5896) |= ((_WORD)v6 - 11) << v48;
          *(_BYTE *)(v49 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
          ++*(_DWORD *)(a1 + 40);
          LOBYTE(v9) = *(_BYTE *)(a1 + 5897);
          *(_BYTE *)(*(int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = v9;
          v50 = 16 - *(_BYTE *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 5900) -= 9;
          *(_WORD *)(a1 + 5896) = (unsigned __int16)(v6 - 11) >> v50;
        }
      }
      else
      {
        v18 = v14;
        do
        {
          v19 = *(unsigned __int16 *)(a1 + 4 * v18 + 2718);
          v20 = *(_DWORD *)(a1 + 5900);
          if ( v20 <= 16 - v19 )
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v18 + 2716) << v20;
            LOBYTE(v9) = v20 + v19;
            *(_DWORD *)(a1 + 5900) = v20 + v19;
          }
          else
          {
            v21 = *(_WORD *)(a1 + 4 * v18 + 2716);
            v22 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v21 << v20;
            *(_BYTE *)(v22 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v23 = 16 - *(_BYTE *)(a1 + 5900);
            LOBYTE(v9) = v19 - 16;
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v19 - 16;
            *(_WORD *)(a1 + 5896) = v21 >> v23;
          }
          --v6;
        }
        while ( v6 );
      }
LABEL_38:
      v6 = 0;
      v4 = v17;
      if ( v3 )
      {
        if ( v15 != v3 )
        {
          v10 = 4;
          v8 = 7;
          goto LABEL_44;
        }
        v8 = 6;
      }
      else
      {
        v8 = 138;
      }
      v10 = 3;
LABEL_44:
      v11 += 2;
    }
  }
  return v9;
}
