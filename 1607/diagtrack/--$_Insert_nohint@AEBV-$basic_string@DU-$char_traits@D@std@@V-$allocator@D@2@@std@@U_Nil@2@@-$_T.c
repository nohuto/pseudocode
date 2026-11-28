/*
 * XREFs of ??$_Insert_nohint@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@std@@_N@1@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Nil@1@@Z @ 0x18008EFF4
 * Callers:
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18008FC74 (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 * Callees:
 *     ?compare@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBAHAEBV12@@Z @ 0x180021830 (-compare@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$_Insert_at@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U_Nil@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@U_Nil@1@@Z @ 0x18008DDA0 (--$_Insert_at@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U_Nil@2@@-$_Tree@.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_nohint<std::string const &,std::_Nil>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        char a5)
{
  char v8; // r14
  __int64 v9; // rsi
  __int64 *v10; // rbx
  __int64 v11; // rbx
  __int64 result; // rax
  __int64 v13; // rax
  __int64 i; // rax
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    v9 = *a1;
    v10 = *(__int64 **)(*a1 + 8);
LABEL_2:
    v8 = 1;
    while ( !*((_BYTE *)v10 + 25) )
    {
      v9 = (__int64)v10;
      if ( (int)std::string::compare(a4, v10 + 4) < 0 )
      {
        v10 = (__int64 *)*v10;
        goto LABEL_2;
      }
      v8 = 0;
      v10 = (__int64 *)v10[2];
    }
    v11 = v9;
    if ( v8 )
    {
      if ( v9 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Nil>(
                           a1,
                           &v15,
                           1,
                           (__int64 *)v9,
                           a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v11 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v13 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v11 = i;
          if ( !*(_BYTE *)(v11 + 25) )
            v11 = i;
        }
        else
        {
          do
          {
            v11 = v13;
            v13 = *(_QWORD *)(v13 + 16);
          }
          while ( !*(_BYTE *)(v13 + 25) );
        }
      }
    }
    if ( (int)std::string::compare((_QWORD *)(v11 + 32), a4) >= 0 )
    {
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Insert_at<std::string const &,std::_Nil>(
                         a1,
                         &v15,
                         v8,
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
