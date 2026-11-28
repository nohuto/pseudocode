/*
 * XREFs of ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18012F310
 * Callers:
 *     <none>
 * Callees:
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800E4CD0 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x18013673C (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::ReenableProviders(__int64 a1, __int64 *a2)
{
  __int64 *v4; // r14
  __int64 *v5; // rdi
  _BYTE *v6; // rsi
  __int64 v7; // rbx
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(__int64 **)(a1 + 1088);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = (_BYTE *)v5[8];
    if ( !v6[8] && !v6[81] )
    {
      v7 = *a2;
      if ( *std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(a2, &v10, v6 + 48) != v7 )
        Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
          (Microsoft::Diagnostics::EtwSession *)(a1 + 280),
          (const struct Microsoft::Diagnostics::ETWForwarder *)v6);
    }
    if ( !*((_BYTE *)v5 + 25) )
    {
      v8 = (__int64 *)v5[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
  }
}
