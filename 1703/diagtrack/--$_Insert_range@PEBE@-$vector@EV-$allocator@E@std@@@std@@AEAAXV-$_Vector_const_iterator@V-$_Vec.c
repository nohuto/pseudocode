/*
 * XREFs of ??$_Insert_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1Uforward_iterator_tag@1@@Z @ 0x180112B8C
 * Callers:
 *     ??$insert@PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE1@Z @ 0x180113320 (--$insert@PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 * Callees:
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x18001EF24 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180021E48 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Insert_range<unsigned char const *>(
        const void **a1,
        _BYTE *a2,
        const void *a3,
        __int64 a4)
{
  size_t v7; // r14
  char *result; // rax
  char v9; // si
  _BYTE *v10; // r12
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r12
  char *v13; // rdi
  _BYTE *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8
  signed __int64 v17; // rsi
  __int64 v18; // rcx
  char *v19; // rdi
  __int64 v20; // rcx
  char *v21; // rdi
  const void **v22; // rbx
  __int64 v25; // [rsp+78h] [rbp+10h]
  char *v26; // [rsp+80h] [rbp+18h]
  const void *v27; // [rsp+80h] [rbp+18h]
  __int64 v28; // [rsp+88h] [rbp+20h]
  char *v29; // [rsp+88h] [rbp+20h]

  v7 = a4 - (_QWORD)a3;
  v28 = a4 - (_QWORD)a3;
  result = (char *)(a2 - (_BYTE *)*a1);
  v26 = result;
  if ( a4 - (_QWORD)a3 == 1 && a2 == a1[1] )
  {
    v9 = a4 - (_BYTE)a3;
  }
  else
  {
    v9 = 0;
    if ( !v7 )
      return result;
  }
  v10 = a1[1];
  if ( v7 <= (_BYTE *)a1[2] - v10 )
  {
    v27 = a1[1];
    v17 = v10 - a2;
    if ( v7 >= v10 - a2 )
    {
      v19 = &a2[v7];
      v29 = &a2[v7];
      memmove(&a2[v7], a2, v10 - a2);
      a1[1] = &v19[v17];
      try
      {
        result = (char *)memmove(a2, a3, v7);
      }
      catch ( ... )
      {
        try
        {
          v22 = a1;
          std::vector<_GUID>::_Umove(v20, v29, (__int64)a1[1], a2);
        }
        catch ( ... )
        {
          a1[1] = a2;
          throw;
        }
        v22[1] = v27;
        throw;
      }
    }
    else
    {
      memmove(v10, &v10[-v7], a4 - (_QWORD)a3);
      a1[1] = &v10[v7];
      memmove(&a2[v7], a2, &v10[-v7] - a2);
      try
      {
        result = (char *)memmove(a2, a3, v7);
      }
      catch ( ... )
      {
        try
        {
          v21 = &a2[2 * v28];
          std::vector<_GUID>::_Umove(v18, &a2[v28], (__int64)v21, a2);
        }
        catch ( ... )
        {
          a1[1] = a2;
          throw;
        }
        std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(v21);
        a1[1] = v27;
        throw;
      }
    }
  }
  else
  {
    v11 = v10 - (_BYTE *)*a1;
    if ( v7 > ~v11 )
      std::_Xlength_error("vector<T> too long");
    v25 = v11 + v7;
    v12 = std::vector<unsigned char>::_Calculate_growth(a1, v11 + v7);
    v13 = (char *)std::_Allocate(v12, 1uLL);
    try
    {
      memmove(&v26[(_QWORD)v13], a3, v7);
      v14 = *a1;
      v15 = v13;
      if ( v9 )
      {
        v16 = (_BYTE *)a1[1] - v14;
      }
      else
      {
        memmove(v13, v14, a2 - (_BYTE *)*a1);
        v15 = &v26[(_QWORD)v13 + v7];
        v16 = (_BYTE *)a1[1] - a2;
        v14 = a2;
      }
      memmove(v15, v14, v16);
    }
    catch ( ... )
    {
      std::_Deallocate(v13, v12, 1uLL);
      throw;
    }
    return (char *)std::vector<unsigned char>::_Change_array((__int64)a1, (__int64)v13, v25, v12);
  }
  return result;
}
