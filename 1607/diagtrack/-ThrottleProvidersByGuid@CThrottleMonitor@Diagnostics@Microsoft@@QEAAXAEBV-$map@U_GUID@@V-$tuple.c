/*
 * XREFs of ?ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$map@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@@std@@@Z @ 0x180112050
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011151C (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x1800B74EC (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 *     ?DisableForwarders@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x180111FD0 (-DisableForwarders@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CThrottleMonitor::ThrottleProvidersByGuid(__int64 a1, __int64 ***a2)
{
  unsigned int v4; // eax
  Microsoft::Diagnostics::CThrottleMonitor *v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // r12
  __int64 **v8; // rdi
  __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 *i; // rax
  __int64 **v12; // rdi
  const struct _GUID *v13; // rbx
  const struct _GUID *v14; // rax
  const struct _GUID *j; // rax
  __int64 v16; // [rsp+38h] [rbp-50h] BYREF
  char v17; // [rsp+40h] [rbp-48h]
  _BYTE v18[24]; // [rsp+48h] [rbp-40h] BYREF

  v16 = a1 + 8;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 8));
  std::_Check_C_return(v4);
  v17 = 1;
  v7 = *(_QWORD *)(a1 + 96);
  v8 = *a2;
  v9 = **a2;
  while ( v9 != (__int64 *)v8 )
  {
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
      (__int64 *)(a1 + 88),
      (__int64)v18,
      v6,
      v9 + 4);
    if ( !*((_BYTE *)v9 + 25) )
    {
      v10 = (__int64 *)v9[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        do
        {
          v9 = v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  if ( v7 < *(_QWORD *)(a1 + 96) )
    Microsoft::Diagnostics::CETWConsumer::UpdateDisallowList(*(Microsoft::Diagnostics::CETWConsumer **)a1);
  v12 = *a2;
  v13 = (const struct _GUID *)**a2;
  while ( v13 != (const struct _GUID *)v12 )
  {
    Microsoft::Diagnostics::CThrottleMonitor::DisableForwarders(v5, v13 + 2);
    if ( !v13[1].Data4[1] )
    {
      v14 = *(const struct _GUID **)&v13[1].Data1;
      if ( v14[1].Data4[1] )
      {
        for ( j = *(const struct _GUID **)v13->Data4;
              !j[1].Data4[1] && v13 == *(const struct _GUID **)&j[1].Data1;
              j = *(const struct _GUID **)j->Data4 )
        {
          v13 = j;
        }
        v13 = j;
      }
      else
      {
        do
        {
          v13 = v14;
          v14 = *(const struct _GUID **)&v14->Data1;
        }
        while ( !v14[1].Data4[1] );
      }
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v16);
}
