/*
 * XREFs of _tr_flush_block @ 0x18003B1B8
 * Callers:
 *     deflate_slow @ 0x18003A920 (deflate_slow.c)
 *     deflate_fast @ 0x180108FC0 (deflate_fast.c)
 *     deflate_stored @ 0x180109380 (deflate_stored.c)
 * Callees:
 *     send_all_trees @ 0x180039F34 (send_all_trees.c)
 *     build_bl_tree @ 0x18003A684 (build_bl_tree.c)
 *     build_tree @ 0x18003B2E0 (build_tree.c)
 *     bi_windup @ 0x18003B94C (bi_windup.c)
 *     init_block @ 0x18003BD7C (init_block.c)
 *     compress_block @ 0x18003BE00 (compress_block.c)
 *     _tr_stored_block @ 0x1801096CC (_tr_stored_block.c)
 *     set_data_type @ 0x180109810 (set_data_type.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v6; // r9d
  unsigned int v9; // ecx
  unsigned int v10; // edx
  bool v11; // zf
  int v12; // ecx
  void *v13; // r8
  void *v14; // rdx
  __int64 result; // rax
  __int64 v16; // rdx
  char v17; // cl
  __int64 v18; // rdx
  char v19; // cl

  v6 = 0;
  if ( *(int *)(a1 + 164) <= 0 )
  {
    v10 = a3 + 5;
LABEL_15:
    v9 = v10;
    goto LABEL_5;
  }
  if ( *(_BYTE *)(a1 + 48) == 2 )
    set_data_type();
  build_tree(a1, a1 + 2872);
  build_tree(a1, a1 + 2896);
  v6 = build_bl_tree((unsigned int *)a1);
  v9 = (unsigned int)(*(_DWORD *)(a1 + 5880) + 10) >> 3;
  v10 = (unsigned int)(*(_DWORD *)(a1 + 5884) + 10) >> 3;
  if ( v10 <= v9 )
    goto LABEL_15;
LABEL_5:
  if ( a3 + 4 <= v9 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else
  {
    v11 = v10 == v9;
    v12 = *(_DWORD *)(a1 + 5900);
    if ( v11 )
    {
      if ( v12 <= 13 )
      {
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 2) << v12;
        *(_DWORD *)(a1 + 5900) = v12 + 3;
      }
      else
      {
        v16 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 2) << v12;
        *(_BYTE *)(v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v17 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 + 2) >> v17;
      }
      v13 = &unk_180166A50;
      v14 = &unk_180166550;
    }
    else
    {
      if ( v12 > 13 )
      {
        v18 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 4) << v12;
        *(_BYTE *)(v18 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v19 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 + 4) >> v19;
      }
      else
      {
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 4) << v12;
        *(_DWORD *)(a1 + 5900) = v12 + 3;
      }
      send_all_trees(
        a1,
        *(_DWORD *)(a1 + 2880) + 1,
        *(_DWORD *)(a1 + 2904) + 1,
        (unsigned __int8 *)(unsigned int)(v6 + 1));
      v13 = (void *)(a1 + 2472);
      v14 = (void *)(a1 + 180);
    }
    compress_block(a1, v14, v13);
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
