/*
 * XREFs of compress_block @ 0x18001A290
 * Callers:
 *     _tr_flush_block @ 0x1800197E4 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall compress_block(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  __int64 result; // rax
  int v7; // r11d
  __int64 v8; // rbx
  int v9; // r11d
  unsigned __int16 *v10; // r8
  int v11; // ecx
  int v12; // ecx
  int v13; // r11d
  int v14; // ecx
  unsigned __int16 v15; // r10
  __int64 v16; // r9
  __int64 v17; // r8
  char v18; // si
  __int64 v19; // rdi
  __int64 v20; // rcx
  int v21; // ebp
  unsigned __int16 *v22; // r8
  int v23; // ecx
  int v24; // r9d
  __int64 v25; // r11
  __int64 v26; // rdx
  int v27; // ecx
  __int64 v28; // rbx
  int v29; // edi
  int v30; // r9d
  int v31; // r11d
  int v32; // ecx
  __int64 v33; // r8
  char v34; // cl
  unsigned __int16 v35; // r9
  __int64 v36; // r8
  char v37; // cl
  int v38; // ebx
  int v39; // ecx
  unsigned __int16 v40; // r9
  __int64 v41; // r8
  char v42; // cl
  unsigned __int16 v43; // r9
  __int64 v44; // r8
  char v45; // cl
  __int64 v46; // r8
  char v47; // cl

  v3 = 0LL;
  result = a1;
  while ( (unsigned int)v3 < *(_DWORD *)(result + 5868) )
  {
    v7 = *(unsigned __int16 *)(*(_QWORD *)(result + 5872) + 2 * v3);
    v8 = *(unsigned __int8 *)(v3 + *(_QWORD *)(result + 5856));
    v3 = (unsigned int)(v3 + 1);
    if ( v7 )
    {
      v19 = length_code[v8];
      v20 = (unsigned int)(v19 + 257);
      v21 = *(unsigned __int16 *)(a2 + 4 * v20 + 2);
      v22 = (unsigned __int16 *)(a2 + 4 * v20);
      v23 = *(_DWORD *)(result + 5900);
      if ( v23 > 16 - v21 )
      {
        v40 = *v22;
        v41 = *(int *)(result + 40);
        *(_WORD *)(result + 5896) |= v40 << v23;
        *(_BYTE *)(v41 + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(result + 40) + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5897);
        v42 = 16 - *(_BYTE *)(result + 5900);
        ++*(_DWORD *)(result + 40);
        *(_DWORD *)(result + 5900) += v21 - 16;
        *(_WORD *)(result + 5896) = v40 >> v42;
      }
      else
      {
        *(_WORD *)(result + 5896) |= *v22 << v23;
        *(_DWORD *)(result + 5900) = v21 + v23;
      }
      v24 = dword_180126A30[v19];
      if ( v24 )
      {
        v38 = v8 - dword_180128E80[v19];
        v39 = *(_DWORD *)(result + 5900);
        if ( v39 > 16 - v24 )
        {
          v46 = *(int *)(result + 40);
          *(_WORD *)(result + 5896) |= (_WORD)v38 << v39;
          *(_BYTE *)(v46 + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5896);
          *(_BYTE *)((int)++*(_DWORD *)(result + 40) + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5897);
          v47 = 16 - *(_BYTE *)(result + 5900);
          ++*(_DWORD *)(result + 40);
          *(_DWORD *)(result + 5900) += v24 - 16;
          *(_WORD *)(result + 5896) = (unsigned __int16)v38 >> v47;
        }
        else
        {
          *(_WORD *)(result + 5896) |= (_WORD)v38 << v39;
          *(_DWORD *)(result + 5900) = v24 + v39;
        }
      }
      v25 = (unsigned int)(v7 - 1);
      if ( (unsigned int)v25 < 0x100 )
        v26 = dist_code[v25];
      else
        v26 = dist_code[((unsigned int)v25 >> 7) + 256];
      v27 = *(_DWORD *)(result + 5900);
      v28 = 4 * v26;
      v29 = *(unsigned __int16 *)(4 * v26 + a3 + 2);
      if ( v27 > 16 - v29 )
      {
        v43 = *(_WORD *)(v28 + a3);
        v44 = *(int *)(result + 40);
        *(_WORD *)(result + 5896) |= v43 << v27;
        *(_BYTE *)(v44 + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(result + 40) + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5897);
        v45 = 16 - *(_BYTE *)(result + 5900);
        ++*(_DWORD *)(result + 40);
        *(_DWORD *)(result + 5900) += v29 - 16;
        *(_WORD *)(result + 5896) = v43 >> v45;
      }
      else
      {
        *(_WORD *)(result + 5896) |= *(_WORD *)(v28 + a3) << v27;
        *(_DWORD *)(result + 5900) = v29 + v27;
      }
      v30 = *(_DWORD *)((char *)&unk_180126F30 + v28);
      if ( !v30 )
        continue;
      v31 = v25 - *(_DWORD *)((char *)&unk_180128F00 + v28);
      v32 = *(_DWORD *)(result + 5900);
      if ( v32 > 16 - v30 )
      {
        v33 = *(int *)(result + 40);
        *(_WORD *)(result + 5896) |= (_WORD)v31 << v32;
        *(_BYTE *)(v33 + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(result + 40) + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5897);
        v34 = 16 - *(_BYTE *)(result + 5900);
        ++*(_DWORD *)(result + 40);
        *(_DWORD *)(result + 5900) += v30 - 16;
        *(_WORD *)(result + 5896) = (unsigned __int16)v31 >> v34;
        continue;
      }
      *(_WORD *)(result + 5896) |= (_WORD)v31 << v32;
      v12 = v30 + v32;
    }
    else
    {
      v9 = *(unsigned __int16 *)(a2 + 4LL * (int)v8 + 2);
      v10 = (unsigned __int16 *)(a2 + 4LL * (int)v8);
      v11 = *(_DWORD *)(result + 5900);
      if ( v11 > 16 - v9 )
      {
        v35 = *v10;
        v36 = *(int *)(result + 40);
        *(_WORD *)(result + 5896) |= v35 << v11;
        *(_BYTE *)(v36 + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(result + 40) + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5897);
        v37 = 16 - *(_BYTE *)(result + 5900);
        ++*(_DWORD *)(result + 40);
        *(_DWORD *)(result + 5900) += v9 - 16;
        *(_WORD *)(result + 5896) = v35 >> v37;
        continue;
      }
      *(_WORD *)(result + 5896) |= *v10 << v11;
      v12 = v9 + v11;
    }
    *(_DWORD *)(result + 5900) = v12;
  }
  v13 = *(unsigned __int16 *)(a2 + 1026);
  v14 = *(_DWORD *)(result + 5900);
  if ( v14 <= 16 - v13 )
  {
    *(_WORD *)(result + 5896) |= *(_WORD *)(a2 + 1024) << v14;
    *(_DWORD *)(result + 5900) = v13 + v14;
  }
  else
  {
    v15 = *(_WORD *)(a2 + 1024);
    v16 = *(int *)(result + 40);
    v17 = *(_QWORD *)(result + 16);
    *(_WORD *)(result + 5896) |= v15 << v14;
    *(_BYTE *)(v16 + v17) = *(_BYTE *)(result + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(result + 40) + *(_QWORD *)(result + 16)) = *(_BYTE *)(result + 5897);
    v18 = 16 - *(_BYTE *)(result + 5900);
    ++*(_DWORD *)(result + 40);
    *(_DWORD *)(result + 5900) += v13 - 16;
    *(_WORD *)(result + 5896) = v15 >> v18;
  }
  *(_DWORD *)(result + 5892) = *(unsigned __int16 *)(a2 + 1026);
  return result;
}
