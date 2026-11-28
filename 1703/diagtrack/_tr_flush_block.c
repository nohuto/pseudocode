/*
 * XREFs of _tr_flush_block @ 0x1800644A4
 * Callers:
 *     deflate_slow @ 0x180022140 (deflate_slow.c)
 *     deflate_fast @ 0x1801687F0 (deflate_fast.c)
 *     deflate_stored @ 0x180168B90 (deflate_stored.c)
 * Callees:
 *     send_all_trees @ 0x180063A88 (send_all_trees.c)
 *     build_bl_tree @ 0x1800642F8 (build_bl_tree.c)
 *     build_tree @ 0x180064620 (build_tree.c)
 *     init_block @ 0x180064C7C (init_block.c)
 *     compress_block @ 0x180064CF0 (compress_block.c)
 *     bi_windup @ 0x18006517C (bi_windup.c)
 *     _tr_stored_block @ 0x1801690F0 (_tr_stored_block.c)
 *     set_data_type @ 0x18016929C (set_data_type.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v6; // r9d
  unsigned int v9; // edx
  unsigned int v10; // r8d
  int v11; // ecx
  void *v12; // r8
  void *v13; // rdx
  __int64 result; // rax
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // rdx
  char v18; // cl

  v6 = 0;
  if ( *(int *)(a1 + 164) <= 0 )
  {
    v9 = a3 + 5;
    v10 = a3 + 5;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 48) == 2 )
      set_data_type();
    build_tree(a1, a1 + 2872);
    build_tree(a1, a1 + 2896);
    v6 = build_bl_tree(a1);
    v9 = (unsigned int)(*(_DWORD *)(a1 + 5884) + 10) >> 3;
    v10 = v9;
    if ( v9 > (unsigned int)(*(_DWORD *)(a1 + 5880) + 10) >> 3 )
      v10 = (unsigned int)(*(_DWORD *)(a1 + 5880) + 10) >> 3;
  }
  if ( a3 + 4 <= v10 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 5900);
    if ( v9 == v10 )
    {
      if ( v11 <= 13 )
      {
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 2) << v11;
        *(_DWORD *)(a1 + 5900) = v11 + 3;
      }
      else
      {
        v17 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 2) << v11;
        *(_BYTE *)(v17 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v18 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 + 2) >> v18;
      }
      v12 = &unk_1801C56C0;
      v13 = &unk_1801C51C0;
    }
    else
    {
      if ( v11 > 13 )
      {
        v15 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 4) << v11;
        *(_BYTE *)(v15 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v16 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 + 4) >> v16;
      }
      else
      {
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 4) << v11;
        *(_DWORD *)(a1 + 5900) = v11 + 3;
      }
      send_all_trees(
        a1,
        *(_DWORD *)(a1 + 2880) + 1,
        *(_DWORD *)(a1 + 2904) + 1,
        (unsigned __int8 *)(unsigned int)(v6 + 1));
      v12 = (void *)(a1 + 2472);
      v13 = (void *)(a1 + 180);
    }
    compress_block(a1, v13, v12);
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
