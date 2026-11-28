/*
 * XREFs of ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180040A4C
 * Callers:
 *     ?insert@?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@2@AEBU_GUID@@@Z @ 0x180027E4C (-insert@-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA-AU-$pair@V-$_Tree_const_i.c)
 *     ?OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z @ 0x180040918 (-OnReceiveAtEventStore@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@@Z.c)
 * Callees:
 *     ??$_Insert_at@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@_NPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@U_Nil@1@@Z @ 0x18006DC04 (--$_Insert_at@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_G.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        const void *a4)
{
  int v6; // r13d
  __int64 **v7; // r14
  __int64 *v8; // rsi
  char v9; // r15
  __int64 *v10; // rbx
  __int64 *v11; // rbx
  __int64 result; // rax
  __int64 *v13; // rax
  __int64 *i; // rax
  char v15; // [rsp+70h] [rbp+8h] BYREF

  v6 = (int)a1;
  try
  {
    v7 = *a1;
    v10 = (*a1)[1];
    v8 = (__int64 *)*a1;
    v9 = 1;
    while ( !*((_BYTE *)v10 + 25) )
    {
      v8 = v10;
      if ( memcmp_0(a4, (char *)v10 + 28, 0x10uLL) < 0 )
      {
        v9 = 1;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v9 = 0;
        v10 = (__int64 *)v10[2];
      }
    }
    v11 = v8;
    if ( v9 )
    {
      if ( v8 == *v7 )
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_at<_GUID const &,std::_Nil>(
                                     v6,
                                     (unsigned int)&v15,
                                     1,
                                     (_DWORD)v8,
                                     (__int64)a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v8 + 25) )
      {
        v11 = (__int64 *)v8[2];
      }
      else
      {
        v13 = (__int64 *)*v8;
        if ( *(_BYTE *)(*v8 + 25) )
        {
          for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v11 == (__int64 *)*i; i = (__int64 *)i[1] )
            v11 = i;
          if ( !*((_BYTE *)v11 + 25) )
            v11 = i;
        }
        else
        {
          do
          {
            v11 = v13;
            v13 = (__int64 *)v13[2];
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
      }
    }
    if ( memcmp_0((char *)v11 + 28, a4, 0x10uLL) < 0 )
    {
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_at<_GUID const &,std::_Nil>(
                                   v6,
                                   (unsigned int)&v15,
                                   v9,
                                   (_DWORD)v8,
                                   (__int64)a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    else
    {
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
