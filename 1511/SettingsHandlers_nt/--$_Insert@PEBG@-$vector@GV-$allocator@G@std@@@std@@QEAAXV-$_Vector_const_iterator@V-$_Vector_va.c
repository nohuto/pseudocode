/*
 * XREFs of ??$_Insert@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG1Uforward_iterator_tag@1@@Z @ 0x1801179F4
 * Callers:
 *     ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0@Z @ 0x1801177B4 (--$_Construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEBG0@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000D99C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x180088B44 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x180119690 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 *     ?_Grow_to@?$vector@GV?$allocator@G@std@@@std@@IEBA_K_K@Z @ 0x1801220E4 (-_Grow_to@-$vector@GV-$allocator@G@std@@@std@@IEBA_K_K@Z.c)
 */

void __fastcall std::vector<unsigned short>::_Insert<unsigned short const *>(
        __int64 a1,
        const void *a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v6; // rbx
  void *v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  char *v10; // rax
  char *v11; // rsi
  size_t v12; // r12
  char *v13; // rcx
  char *v14; // rax
  unsigned __int64 v15; // rbx
  size_t v16; // rbx
  char *v18; // [rsp+70h] [rbp+18h]

  v6 = (a4 - (__int64)a3) >> 1;
  if ( v6 )
  {
    v7 = *(void **)(a1 + 8);
    if ( (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 1 >= v6 )
    {
      v16 = 2 * v6;
      memmove_0(v7, a3, v16);
      std::rotate<unsigned short *>(a2, *(_QWORD *)(a1 + 8), v16 + *(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 8) += v16;
    }
    else
    {
      v8 = ((__int64)v7 - *(_QWORD *)a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v8 < v6 )
        std::_Xlength_error("vector<T> too long");
      v9 = std::vector<unsigned short>::_Grow_to(a1, v8 + v6);
      v10 = (char *)std::_Allocate<unsigned short>(v9);
      v11 = v10;
      v18 = v10;
      try
      {
        v12 = 2 * (((__int64)a2 - *(_QWORD *)a1) >> 1);
        v13 = (char *)memmove_0(v10, *(const void **)a1, v12) + v12;
        v14 = (char *)memmove_0(v13, a3, 2 * v6);
        memmove_0(&v14[2 * v6], a2, 2 * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)a2) >> 1));
      }
      catch ( ... )
      {
        operator delete(v18);
        throw;
      }
      v15 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) + v6;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v11[2 * v9];
      *(_QWORD *)(a1 + 8) = &v11[2 * v15];
      *(_QWORD *)a1 = v11;
    }
  }
}
