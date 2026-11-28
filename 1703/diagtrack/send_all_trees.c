/*
 * XREFs of send_all_trees @ 0x180063A88
 * Callers:
 *     _tr_flush_block @ 0x1800644A4 (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x180063D20 (send_tree.c)
 */

__int64 __fastcall send_all_trees(__int64 a1, int a2, int a3, unsigned __int8 *a4)
{
  __int64 v5; // r11
  int v6; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rdx
  char v12; // cl
  __int64 v13; // r10
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // r9
  unsigned __int16 v18; // r8
  __int64 v19; // rdx
  char v20; // cl
  unsigned __int16 v21; // r10
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  unsigned __int16 v25; // r8
  char v26; // cl

  v5 = (unsigned int)a4;
  v6 = *(_DWORD *)(a1 + 5900);
  if ( v6 > 11 )
  {
    v21 = a2 - 257;
    v22 = *(int *)(a1 + 40);
    *(_WORD *)(a1 + 5896) |= v21 << v6;
    *(_BYTE *)(v22 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v23 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 11;
    *(_WORD *)(a1 + 5896) = v21 >> v23;
  }
  else
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a2 - 257) << v6;
    *(_DWORD *)(a1 + 5900) = v6 + 5;
  }
  v9 = *(_DWORD *)(a1 + 5900);
  if ( v9 > 11 )
  {
    v24 = *(int *)(a1 + 40);
    v25 = a3 - 1;
    *(_WORD *)(a1 + 5896) |= v25 << v9;
    *(_BYTE *)(v24 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v26 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 11;
    *(_WORD *)(a1 + 5896) = v25 >> v26;
  }
  else
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a3 - 1) << v9;
    *(_DWORD *)(a1 + 5900) = v9 + 5;
  }
  v10 = *(_DWORD *)(a1 + 5900);
  if ( v10 <= 12 )
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a4 - 4) << v10;
    *(_DWORD *)(a1 + 5900) = v10 + 4;
  }
  else
  {
    v11 = *(int *)(a1 + 40);
    *(_WORD *)(a1 + 5896) |= ((_WORD)a4 - 4) << v10;
    *(_BYTE *)(v11 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v12 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 12;
    *(_WORD *)(a1 + 5896) = (unsigned __int16)((_WORD)a4 - 4) >> v12;
  }
  if ( (int)a4 > 0 )
  {
    a4 = (unsigned __int8 *)&unk_1801C4B08;
    v13 = v5;
    do
    {
      v14 = *(_DWORD *)(a1 + 5900);
      v15 = *a4;
      if ( v14 > 13 )
      {
        v18 = *(_WORD *)(a1 + 4 * v15 + 2718);
        v19 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= v18 << v14;
        *(_BYTE *)(v19 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v20 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = v18 >> v20;
      }
      else
      {
        *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v15 + 2718) << v14;
        *(_DWORD *)(a1 + 5900) = v14 + 3;
      }
      ++a4;
      --v13;
    }
    while ( v13 );
  }
  send_tree(a1, a1 + 180, (unsigned int)(a2 - 1), a4);
  return send_tree(a1, a1 + 2472, (unsigned int)(a3 - 1), v16);
}
