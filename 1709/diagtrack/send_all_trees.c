/*
 * XREFs of send_all_trees @ 0x18014EAB0
 * Callers:
 *     _tr_flush_block @ 0x18014D9F0 (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x18014ED34 (send_tree.c)
 */

__int64 __fastcall send_all_trees(__int64 a1, int a2, int a3, unsigned __int8 *a4)
{
  __int64 v5; // r11
  int v6; // ecx
  unsigned __int16 v9; // r10
  __int64 v10; // rdx
  char v11; // cl
  int v12; // ecx
  __int64 v13; // rdx
  unsigned __int16 v14; // r8
  char v15; // cl
  int v16; // ecx
  __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // r10
  int v20; // ecx
  __int64 v21; // rax
  unsigned __int16 v22; // r8
  __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // r9

  v5 = (unsigned int)a4;
  v6 = *(_DWORD *)(a1 + 5900);
  if ( v6 <= 11 )
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a2 - 257) << v6;
    *(_DWORD *)(a1 + 5900) = v6 + 5;
  }
  else
  {
    v9 = a2 - 257;
    v10 = *(int *)(a1 + 40);
    *(_WORD *)(a1 + 5896) |= v9 << v6;
    *(_BYTE *)(v10 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v11 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 11;
    *(_WORD *)(a1 + 5896) = v9 >> v11;
  }
  v12 = *(_DWORD *)(a1 + 5900);
  if ( v12 <= 11 )
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a3 - 1) << v12;
    *(_DWORD *)(a1 + 5900) = v12 + 5;
  }
  else
  {
    v13 = *(int *)(a1 + 40);
    v14 = a3 - 1;
    *(_WORD *)(a1 + 5896) |= v14 << v12;
    *(_BYTE *)(v13 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v15 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 11;
    *(_WORD *)(a1 + 5896) = v14 >> v15;
  }
  v16 = *(_DWORD *)(a1 + 5900);
  if ( v16 <= 12 )
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a4 - 4) << v16;
    *(_DWORD *)(a1 + 5900) = v16 + 4;
  }
  else
  {
    v17 = *(int *)(a1 + 40);
    *(_WORD *)(a1 + 5896) |= ((_WORD)a4 - 4) << v16;
    *(_BYTE *)(v17 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v18 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 12;
    *(_WORD *)(a1 + 5896) = (unsigned __int16)((_WORD)a4 - 4) >> v18;
  }
  if ( (int)a4 > 0 )
  {
    a4 = byte_1801FD2A0;
    v19 = v5;
    do
    {
      v20 = *(_DWORD *)(a1 + 5900);
      v21 = *a4;
      if ( v20 <= 13 )
      {
        *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v21 + 2718) << v20;
        *(_DWORD *)(a1 + 5900) = v20 + 3;
      }
      else
      {
        v22 = *(_WORD *)(a1 + 4 * v21 + 2718);
        v23 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= v22 << v20;
        *(_BYTE *)(v23 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v24 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = v22 >> v24;
      }
      ++a4;
      --v19;
    }
    while ( v19 );
  }
  send_tree(a1, a1 + 180, (unsigned int)(a2 - 1), a4);
  return send_tree(a1, a1 + 2472, (unsigned int)(a3 - 1), v25);
}
