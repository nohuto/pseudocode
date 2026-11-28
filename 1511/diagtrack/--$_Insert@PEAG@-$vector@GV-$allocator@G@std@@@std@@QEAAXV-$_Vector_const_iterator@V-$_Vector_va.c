/*
 * XREFs of ??$_Insert@PEAG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEAG1Uforward_iterator_tag@1@@Z @ 0x18010873C
 * Callers:
 *     ??$_Construct@PEAG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEAG0@Z @ 0x1801086A4 (--$_Construct@PEAG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEAG0@Z.c)
 * Callees:
 *     ?JsonThrowLengthError@@YAXPEBD@Z @ 0x180089C5C (-JsonThrowLengthError@@YAXPEBD@Z.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1800B6C38 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ??$_Umove@PEAG@?$vector@GV?$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z @ 0x1800F7DC8 (--$_Umove@PEAG@-$vector@GV-$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x1800F97A4 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 *     ?_Grow_to@?$vector@GV?$allocator@G@std@@@std@@IEBA_K_K@Z @ 0x1800FD71C (-_Grow_to@-$vector@GV-$allocator@G@std@@@std@@IEBA_K_K@Z.c)
 */

void __fastcall std::vector<unsigned short>::_Insert<unsigned short *>(
        const void **a1,
        __int16 *a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v6; // rsi
  void *v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  char *v10; // rax
  __int64 v11; // rcx
  char *v12; // r14
  char *v13; // rax
  char *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  char *v18; // [rsp+70h] [rbp+18h]

  v6 = (a4 - (__int64)a3) >> 1;
  if ( v6 )
  {
    v7 = (void *)a1[1];
    if ( ((_BYTE *)a1[2] - (_BYTE *)v7) >> 1 >= v6 )
    {
      memmove(v7, a3, 2 * v6);
      std::rotate<unsigned short *>(a2, (__int64)a1[1], (__int16 *)a1[1] + v6);
      a1[1] = (char *)a1[1] + 2 * v6;
    }
    else
    {
      v8 = ((_BYTE *)v7 - (_BYTE *)*a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v8 < v6 )
        JsonThrowLengthError("vector<T> too long");
      v9 = std::vector<unsigned short>::_Grow_to(a1, v8 + v6);
      v10 = (char *)std::_Allocate<unsigned short>(v9);
      v12 = v10;
      v18 = v10;
      try
      {
        v13 = std::vector<unsigned short>::_Umove<unsigned short *>(v11, *a1, (__int64)a2, v10);
        v14 = (char *)memmove(v13, a3, 2 * v6);
        std::vector<unsigned short>::_Umove<unsigned short *>(v15, a2, (__int64)a1[1], &v14[2 * v6]);
      }
      catch ( ... )
      {
        operator delete(v18);
        throw;
      }
      v16 = (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1) + v6;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v12[2 * v9];
      a1[1] = &v12[2 * v16];
      *a1 = v12;
    }
  }
}
