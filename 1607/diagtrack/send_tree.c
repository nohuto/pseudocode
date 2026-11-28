/*
 * XREFs of send_tree @ 0x18003A100
 * Callers:
 *     send_all_trees @ 0x180039F34 (send_all_trees.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  int v3; // r10d
  int v4; // ebp
  __int64 result; // rax
  int v7; // ecx
  int v8; // r9d
  unsigned __int16 *v9; // r11
  __int64 i; // rdi
  __int64 v11; // rbx
  __int64 v12; // r14
  int v13; // ebp
  int v14; // ecx
  unsigned __int16 v15; // r9
  __int64 v16; // r8
  char v17; // cl
  int v18; // ecx
  int v19; // ebp
  int v20; // ecx
  int v21; // ebp
  int v22; // ecx
  int v23; // ebp
  int v24; // ecx
  int v25; // ecx
  int v26; // eax
  int v27; // ebp
  int v28; // ecx
  unsigned __int16 v29; // r9
  __int64 v30; // r8
  char v31; // cl
  unsigned __int16 v32; // r9
  __int64 v33; // r8
  char v34; // cl
  unsigned __int16 v35; // r9
  __int64 v36; // r8
  char v37; // cl
  unsigned __int16 v38; // r9
  __int64 v39; // r8
  char v40; // cl
  __int64 v41; // rdx
  char v42; // cl
  __int64 v43; // rdx
  char v44; // cl
  __int64 v45; // rdx
  char v46; // cl

  v3 = *(unsigned __int16 *)(a2 + 2);
  v4 = -1;
  result = 0LL;
  v7 = 7;
  v8 = 4;
  if ( !*(_WORD *)(a2 + 2) )
  {
    v7 = 138;
    v8 = 3;
  }
  if ( a3 >= 0 )
  {
    v9 = (unsigned __int16 *)(a2 + 6);
    for ( i = a3 + 1LL; i; --i )
    {
      v11 = v3;
      result = (unsigned int)(result + 1);
      v3 = *v9;
      if ( (_DWORD)v11 == v3 && (int)result < v7 )
        goto LABEL_7;
      if ( (int)result < v8 )
      {
        v12 = a1 + 4 * v11;
        do
        {
          v13 = *(unsigned __int16 *)(a1 + 4 * v11 + 2718);
          v14 = *(_DWORD *)(a1 + 5900);
          if ( v14 > 16 - v13 )
          {
            v15 = *(_WORD *)(v12 + 2716);
            v16 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v15 << v14;
            *(_BYTE *)(v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v17 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v13 - 16;
            *(_WORD *)(a1 + 5896) = v15 >> v17;
          }
          else
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(v12 + 2716) << v14;
            *(_DWORD *)(a1 + 5900) = v13 + v14;
          }
          LODWORD(result) = result - 1;
        }
        while ( (_DWORD)result );
        goto LABEL_14;
      }
      if ( (_DWORD)v11 )
      {
        if ( (_DWORD)v11 != v4 )
        {
          v21 = *(unsigned __int16 *)(a1 + 4 * v11 + 2718);
          v22 = *(_DWORD *)(a1 + 5900);
          if ( v22 > 16 - v21 )
          {
            v32 = *(_WORD *)(a1 + 4 * v11 + 2716);
            v33 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v32 << v22;
            *(_BYTE *)(v33 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v34 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v21 - 16;
            *(_WORD *)(a1 + 5896) = v32 >> v34;
          }
          else
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v11 + 2716) << v22;
            *(_DWORD *)(a1 + 5900) = v21 + v22;
          }
          LOWORD(result) = result - 1;
        }
        v23 = *(unsigned __int16 *)(a1 + 2782);
        v24 = *(_DWORD *)(a1 + 5900);
        if ( v24 > 16 - v23 )
        {
          v35 = *(_WORD *)(a1 + 2780);
          v36 = *(int *)(a1 + 40);
          *(_WORD *)(a1 + 5896) |= v35 << v24;
          *(_BYTE *)(v36 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
          *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
          v37 = 16 - *(_BYTE *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 5900) += v23 - 16;
          *(_WORD *)(a1 + 5896) = v35 >> v37;
        }
        else
        {
          *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2780) << v24;
          *(_DWORD *)(a1 + 5900) = v23 + v24;
        }
        v25 = *(_DWORD *)(a1 + 5900);
        if ( v25 <= 14 )
        {
          *(_WORD *)(a1 + 5896) |= ((_WORD)result - 3) << v25;
          v26 = v25 + 2;
LABEL_33:
          *(_DWORD *)(a1 + 5900) = v26;
          goto LABEL_14;
        }
        v45 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)result - 3) << v25;
        *(_BYTE *)(v45 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v46 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 14;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(result - 3) >> v46;
      }
      else
      {
        v18 = *(_DWORD *)(a1 + 5900);
        if ( (int)result <= 10 )
        {
          v19 = *(unsigned __int16 *)(a1 + 2786);
          if ( v18 > 16 - v19 )
          {
            v29 = *(_WORD *)(a1 + 2784);
            v30 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= v29 << v18;
            *(_BYTE *)(v30 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v31 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) += v19 - 16;
            *(_WORD *)(a1 + 5896) = v29 >> v31;
          }
          else
          {
            *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2784) << v18;
            *(_DWORD *)(a1 + 5900) = v19 + v18;
          }
          v20 = *(_DWORD *)(a1 + 5900);
          if ( v20 > 13 )
          {
            v41 = *(int *)(a1 + 40);
            *(_WORD *)(a1 + 5896) |= ((_WORD)result - 3) << v20;
            *(_BYTE *)(v41 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
            *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
            v42 = 16 - *(_BYTE *)(a1 + 5900);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5900) -= 13;
            *(_WORD *)(a1 + 5896) = (unsigned __int16)(result - 3) >> v42;
          }
          else
          {
            *(_WORD *)(a1 + 5896) |= ((_WORD)result - 3) << v20;
            *(_DWORD *)(a1 + 5900) = v20 + 3;
          }
          goto LABEL_14;
        }
        v27 = *(unsigned __int16 *)(a1 + 2790);
        if ( v18 > 16 - v27 )
        {
          v38 = *(_WORD *)(a1 + 2788);
          v39 = *(int *)(a1 + 40);
          *(_WORD *)(a1 + 5896) |= v38 << v18;
          *(_BYTE *)(v39 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
          *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
          v40 = 16 - *(_BYTE *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 5900) += v27 - 16;
          *(_WORD *)(a1 + 5896) = v38 >> v40;
        }
        else
        {
          *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 2788) << v18;
          *(_DWORD *)(a1 + 5900) = v27 + v18;
        }
        v28 = *(_DWORD *)(a1 + 5900);
        if ( v28 <= 9 )
        {
          *(_WORD *)(a1 + 5896) |= ((_WORD)result - 11) << v28;
          v26 = v28 + 7;
          goto LABEL_33;
        }
        v43 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)result - 11) << v28;
        *(_BYTE *)(v43 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v44 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 9;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(result - 11) >> v44;
      }
LABEL_14:
      result = 0LL;
      v4 = v11;
      if ( v3 )
      {
        if ( (_DWORD)v11 == v3 )
        {
          v7 = 6;
          v8 = 3;
        }
        else
        {
          v7 = 7;
          v8 = 4;
        }
      }
      else
      {
        v7 = 138;
        v8 = 3;
      }
LABEL_7:
      v9 += 2;
    }
  }
  return result;
}
