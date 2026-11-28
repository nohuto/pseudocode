/*
 * XREFs of ??$_Insert@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@PEBK1Uforward_iterator_tag@1@@Z @ 0x18001A318
 * Callers:
 *     ??$_Construct@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXPEBK0@Z @ 0x18001A2CC (--$_Construct@PEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXPEBK0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     ??$_Rotate@PEAK_JK@std@@YAXPEAK00PEA_J0@Z @ 0x18001AF20 (--$_Rotate@PEAK_JK@std@@YAXPEAK00PEA_J0@Z.c)
 *     ?_Xlen@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEBAXXZ @ 0x18001CF14 (-_Xlen@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDes.c)
 */

void __fastcall std::vector<unsigned long>::_Insert<unsigned long const *>(
        __int64 a1,
        char *a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v7; // r14
  __int64 v8; // r8
  void *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // r15
  size_t v16; // rdi
  char *v17; // rcx
  char *v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // r14
  size_t v21; // r14
  char *v22; // rdx
  char *v23; // [rsp+80h] [rbp+18h]

  v7 = (a4 - (__int64)a3) >> 2;
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(void **)(a1 + 8);
    if ( (v8 - (__int64)v9) >> 2 >= v7 )
    {
      v21 = 4 * v7;
      memmove_0(v9, a3, v21);
      v22 = *(char **)(a1 + 8);
      if ( a2 != v22 && v22 != &v22[v21] )
        std::_Rotate<unsigned long *,__int64,unsigned long>(a2);
      *(_QWORD *)(a1 + 8) += v21;
    }
    else
    {
      v10 = ((__int64)v9 - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < v7 )
        std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Xlen();
      v11 = v10 + v7;
      v12 = (v8 - *(_QWORD *)a1) >> 2;
      v13 = 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1);
      v14 = 0LL;
      if ( v13 >= v12 )
        v14 = v12 + (v12 >> 1);
      if ( v14 >= v11 )
        v11 = v14;
      v15 = 0LL;
      v23 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v15 = (char *)operator new(4 * v11), (v23 = v15) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        v16 = (unsigned __int64)&a2[-*(_QWORD *)a1] & 0xFFFFFFFFFFFFFFFCuLL;
        v17 = (char *)memmove_0(v15, *(const void **)a1, v16) + v16;
        v18 = (char *)memmove_0(v17, a3, 4 * v7);
        memmove_0(&v18[4 * v7], a2, (*(_QWORD *)(a1 + 8) - (_QWORD)a2) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      catch ( ... )
      {
        std::_Wrap_alloc<std::allocator<std::_Tree_node<int,void *>>>::deallocate(v19, v23);
        throw;
      }
      v20 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + v7;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v15[4 * v11];
      *(_QWORD *)(a1 + 8) = &v15[4 * v20];
      *(_QWORD *)a1 = v15;
    }
  }
}
