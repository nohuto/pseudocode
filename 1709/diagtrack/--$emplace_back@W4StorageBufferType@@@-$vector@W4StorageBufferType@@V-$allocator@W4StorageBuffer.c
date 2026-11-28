/*
 * XREFs of ??$emplace_back@W4StorageBufferType@@@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@QEAAX$$QEAW4StorageBufferType@@@Z @ 0x180037B84
 * Callers:
 *     ?GetPreCompressBufferTypes@RingBuffer@Diagnostics@Microsoft@@QEBA?AV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@XZ @ 0x180039700 (-GetPreCompressBufferTypes@RingBuffer@Diagnostics@Microsoft@@QEBA-AV-$vector@W4StorageBufferType.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141414 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180142394 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x180039D50 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 */

char __fastcall std::vector<enum StorageBufferType>::emplace_back<enum StorageBufferType>(__int64 a1, char *a2)
{
  char *v4; // rax
  char *v5; // rbx
  char *v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  char *v10; // rax
  void *v11; // r14
  char *v12; // rax
  char *v14; // [rsp+70h] [rbp+18h]

  v4 = *(char **)(a1 + 16);
  v5 = *(char **)(a1 + 8);
  if ( v4 == v5 )
  {
    v6 = &v5[-*(_QWORD *)a1];
    if ( v6 == (char *)0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = (unsigned __int64)&v4[-*(_QWORD *)a1];
    v8 = v7 >> 1;
    if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < (unsigned __int64)(v6 + 1) )
        v9 = (unsigned __int64)(v6 + 1);
    }
    else
    {
      v9 = (unsigned __int64)(v6 + 1);
    }
    v10 = (char *)std::_Allocate(v9, 1uLL, 1);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = &v10[(_QWORD)v6];
      if ( v12 )
        *v12 = *a2;
      memmove(v11, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v9, 1uLL);
      throw;
    }
    LOBYTE(v4) = std::vector<unsigned char>::_Change_array(a1, v11, v6 + 1, v9, -2LL);
  }
  else
  {
    if ( v5 )
    {
      LOBYTE(v4) = *a2;
      *v5 = *a2;
    }
    ++*(_QWORD *)(a1 + 8);
  }
  return (char)v4;
}
