/*
 * XREFs of ??$_Insert_range@PEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1Uforward_iterator_tag@1@@Z @ 0x180021CD0
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 *     ??$insert@PEAE@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x180021C80 (--$insert@PEAE@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_.c)
 * Callees:
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x18001EF24 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z @ 0x180021E48 (-_Calculate_growth@-$vector@EV-$allocator@E@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

char *__fastcall std::vector<unsigned char>::_Insert_range<unsigned char *>(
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
  __int64 v12; // r12
  bool v13; // r8
  char *v14; // rdi
  const void *v15; // rdx
  char *v16; // rcx
  size_t v17; // r8
  signed __int64 v18; // rsi
  char *v19; // rdi
  __int64 v20; // rcx
  char *v21; // rdi
  const void **v22; // rbx
  __int64 v23; // rcx
  __int64 v26; // [rsp+78h] [rbp+10h]
  char *v27; // [rsp+80h] [rbp+18h]
  const void *v28; // [rsp+80h] [rbp+18h]
  __int64 v29; // [rsp+88h] [rbp+20h]
  char *v30; // [rsp+88h] [rbp+20h]

  v7 = a4 - (_QWORD)a3;
  v29 = a4 - (_QWORD)a3;
  result = (char *)(a2 - (_BYTE *)*a1);
  v27 = result;
  if ( a4 - (_QWORD)a3 == 1 && a2 == a1[1] )
  {
    v9 = 1;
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
    v28 = a1[1];
    v18 = v10 - a2;
    if ( v7 < v10 - a2 )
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
          v21 = &a2[2 * v29];
          std::vector<_GUID>::_Umove(v23, &a2[v29], v21);
        }
        catch ( ... )
        {
          a1[1] = a2;
          throw;
        }
        std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(v21);
        a1[1] = v28;
        throw;
      }
    }
    else
    {
      v19 = &a2[v7];
      v30 = &a2[v7];
      memmove(&a2[v7], a2, v10 - a2);
      a1[1] = &v19[v18];
      try
      {
        result = (char *)memmove(a2, a3, v7);
      }
      catch ( ... )
      {
        try
        {
          v22 = a1;
          std::vector<_GUID>::_Umove(v20, v30, a1[1]);
        }
        catch ( ... )
        {
          a1[1] = a2;
          throw;
        }
        v22[1] = v28;
        throw;
      }
    }
  }
  else
  {
    v11 = v10 - (_BYTE *)*a1;
    if ( v7 > ~v11 )
      std::_Xlength_error("vector<T> too long");
    v26 = v11 + v7;
    v12 = std::vector<unsigned char>::_Calculate_growth(a1, v11 + v7);
    v14 = (char *)std::_Allocate(v12, 1uLL, v13);
    try
    {
      memmove(&v27[(_QWORD)v14], a3, v7);
      v15 = *a1;
      v16 = v14;
      if ( v9 )
      {
        v17 = (_BYTE *)a1[1] - (_BYTE *)*a1;
      }
      else
      {
        memmove(v14, v15, a2 - (_BYTE *)v15);
        v16 = &v27[(_QWORD)v14 + v7];
        v17 = (_BYTE *)a1[1] - a2;
        v15 = a2;
      }
      memmove(v16, v15, v17);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v12, 1uLL);
      throw;
    }
    return (char *)std::vector<unsigned char>::_Change_array((__int64)a1, (__int64)v14, v26, v12);
  }
  return result;
}
