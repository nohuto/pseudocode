/*
 * XREFs of ??$_Insert_nohint@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@_N@1@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Nil@1@@Z @ 0x1800DCCA4
 * Callers:
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE8FC (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     ??$_Insert_at@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Nil@1@@Z @ 0x1800DB718 (--$_Insert_at@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U_Nil@2@@-$_Tree@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_nohint<std::string const &,std::_Nil>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void **a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // r13
  __int64 *v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // r15d
  size_t v11; // r12
  _QWORD *v12; // rdx
  size_t *v13; // rax
  const void *v14; // rcx
  size_t v15; // r8
  unsigned int v16; // r15d
  __int64 v17; // rbx
  __int64 result; // rax
  __int64 v19; // rax
  __int64 i; // rax
  _QWORD *v21; // rcx
  const void *v22; // rdx
  size_t *v23; // r13
  size_t v24; // r12
  size_t v25; // r8
  int v26; // eax
  __int64 v27[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v28; // [rsp+70h] [rbp+8h] BYREF

  v28 = a1;
  v27[1] = -2LL;
  v6 = a1;
  try
  {
    v7 = (_QWORD *)*a1;
    v8 = *(__int64 **)(*a1 + 8LL);
    v9 = *a1;
    LOBYTE(v10) = 1;
    if ( !*((_BYTE *)v8 + 25) )
    {
      v11 = (size_t)a4[2];
      do
      {
        v9 = (__int64)v8;
        v12 = v8 + 4;
        v13 = (size_t *)(v8 + 6);
        v27[0] = (__int64)(v8 + 6);
        if ( (unsigned __int64)v8[7] >= 0x10 )
          v12 = (_QWORD *)*v12;
        if ( (unsigned __int64)a4[3] < 0x10 )
          v14 = a4;
        else
          v14 = *a4;
        v15 = v11;
        if ( *v13 < v11 )
          v15 = *v13;
        v16 = memcmp_0(v14, v12, v15);
        if ( !v16 )
        {
          if ( v11 >= *(_QWORD *)v27[0] )
            v16 = v11 > *(_QWORD *)v27[0];
          else
            v16 = -1;
        }
        v10 = v16 >> 31;
        if ( (_BYTE)v10 )
          v8 = (__int64 *)*v8;
        else
          v8 = (__int64 *)v8[2];
      }
      while ( !*((_BYTE *)v8 + 25) );
      v6 = v28;
    }
    v17 = v9;
    if ( (_BYTE)v10 )
    {
      if ( v9 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Nil>(
                           v6,
                           (__int64 *)&v28,
                           1,
                           (__int64 *)v9,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v17 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v19 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v17 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v17 = i;
          if ( !*(_BYTE *)(v17 + 25) )
            v17 = i;
        }
        else
        {
          do
          {
            v17 = v19;
            v19 = *(_QWORD *)(v19 + 16);
          }
          while ( !*(_BYTE *)(v19 + 25) );
        }
      }
    }
    v21 = (_QWORD *)(v17 + 32);
    if ( (unsigned __int64)a4[3] < 0x10 )
      v22 = a4;
    else
      v22 = *a4;
    v23 = (size_t *)(v17 + 48);
    if ( *(_QWORD *)(v17 + 56) >= 0x10uLL )
      v21 = (_QWORD *)*v21;
    v24 = (size_t)a4[2];
    v25 = *v23;
    if ( v24 < *v23 )
      v25 = (size_t)a4[2];
    v26 = memcmp_0(v21, v22, v25);
    if ( !v26 )
    {
      if ( *v23 >= v24 )
        v26 = *v23 > v24;
      else
        v26 = -1;
    }
    if ( v26 >= 0 )
    {
      *(_QWORD *)a2 = v17;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Nil>(
                         v28,
                         v27,
                         v10,
                         (__int64 *)v9,
                         a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
