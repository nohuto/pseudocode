/*
 * XREFs of _tr_flush_block @ 0x18014D9F0
 * Callers:
 *     deflate_fast @ 0x18014C3F0 (deflate_fast.c)
 *     deflate_slow @ 0x18014C7A0 (deflate_slow.c)
 *     deflate_stored @ 0x18014CC40 (deflate_stored.c)
 * Callees:
 *     _tr_stored_block @ 0x18014DC7C (_tr_stored_block.c)
 *     bi_windup @ 0x18014DD8C (bi_windup.c)
 *     build_bl_tree @ 0x18014DDE4 (build_bl_tree.c)
 *     build_tree @ 0x18014DE5C (build_tree.c)
 *     compress_block @ 0x18014E088 (compress_block.c)
 *     init_block @ 0x18014E830 (init_block.c)
 *     send_all_trees @ 0x18014EAB0 (send_all_trees.c)
 *     set_data_type @ 0x18014F2EC (set_data_type.c)
 */

__int64 __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v6; // r9
  unsigned int v9; // edx
  unsigned int v10; // r8d
  int v11; // ecx
  __int64 v12; // rdx
  char v13; // cl
  void *v14; // r8
  void *v15; // rdx
  __int64 v16; // rdx
  char v17; // cl
  __int64 result; // rax

  v6 = 0LL;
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
    v6 = (unsigned int)build_bl_tree(a1);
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
        v12 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 2) << v11;
        *(_BYTE *)(v12 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v13 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 + 2) >> v13;
      }
      v14 = &unk_1801FCB50;
      v15 = &unk_1801FCE20;
    }
    else
    {
      if ( v11 <= 13 )
      {
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 4) << v11;
        *(_DWORD *)(a1 + 5900) = v11 + 3;
      }
      else
      {
        v16 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 4) << v11;
        *(_BYTE *)(v16 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v17 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 + 4) >> v17;
      }
      send_all_trees(
        a1,
        (unsigned int)(*(_DWORD *)(a1 + 2880) + 1),
        (unsigned int)(*(_DWORD *)(a1 + 2904) + 1),
        (unsigned int)(v6 + 1));
      v14 = (void *)(a1 + 2472);
      v15 = (void *)(a1 + 180);
    }
    compress_block(a1, v15, v14, v6);
  }
  result = init_block(a1);
  if ( a4 )
    return bi_windup();
  return result;
}
