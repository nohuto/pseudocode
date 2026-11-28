/*
 * XREFs of ??$emplace_back@W4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAAX$$QEAW4StorageBufferType@@@Z @ 0x18001EFC0
 * Callers:
 *     ?GetPreCompressBufferTypes@CRingBuffer@Diagnostics@Microsoft@@QEBA?AV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@XZ @ 0x1800218F0 (-GetPreCompressBufferTypes@CRingBuffer@Diagnostics@Microsoft@@QEBA-AV-$vector@W4StorageBufferTyp.c)
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x18001EF24 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::vector<enum StorageBufferType>::emplace_back<enum StorageBufferType>(
        __int64 a1,
        char *a2,
        bool a3)
{
  char *v5; // rcx
  char *v6; // rbx
  char *v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  char *v11; // rax
  void *v12; // r14
  char *v13; // rax
  void *v14; // [rsp+70h] [rbp+18h]

  v5 = *(char **)(a1 + 16);
  v6 = *(char **)(a1 + 8);
  if ( v5 == v6 )
  {
    v7 = &v6[-*(_QWORD *)a1];
    if ( v7 == (char *)-1LL )
      std::_Xlength_error("vector<T> too long");
    v8 = (unsigned __int64)&v5[-*(_QWORD *)a1];
    v9 = v8 >> 1;
    if ( v8 > ~(v8 >> 1) )
    {
      v10 = (unsigned __int64)(v7 + 1);
    }
    else
    {
      v10 = v9 + v8;
      if ( v9 + v8 < (unsigned __int64)(v7 + 1) )
        v10 = (unsigned __int64)(v7 + 1);
    }
    v11 = (char *)std::_Allocate(v10, 1uLL, a3);
    v12 = v11;
    v14 = v11;
    try
    {
      v13 = &v11[(_QWORD)v7];
      if ( v13 )
        *v13 = *a2;
      memmove(v12, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v10, 1uLL);
      throw;
    }
    std::vector<unsigned char>::_Change_array(a1, (__int64)v12, (__int64)(v7 + 1), v10);
  }
  else
  {
    if ( v6 )
      *v6 = *a2;
    ++*(_QWORD *)(a1 + 8);
  }
}
