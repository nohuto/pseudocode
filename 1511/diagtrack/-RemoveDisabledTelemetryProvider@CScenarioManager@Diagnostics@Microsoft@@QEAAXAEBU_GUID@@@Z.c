/*
 * XREFs of ?RemoveDisabledTelemetryProvider@CScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800DB33C
 * Callers:
 *     ?StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z @ 0x180029A10 (-StartConsumingForwarder@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@_K@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@V32@0@Z @ 0x180070844 (-erase@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 *     ?_Eqrange@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@V12@@2@AEBU_GUID@@@Z @ 0x1800DB460 (-_Eqrange@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::RemoveDisabledTelemetryProvider(
        Microsoft::Diagnostics::CScenarioManager *this,
        const struct _GUID *a2)
{
  __int64 v4; // r8
  __int64 **v5; // r9
  __int64 **v6; // rax
  __int64 *v7; // rcx
  __int64 *i; // rcx
  char *v9; // [rsp+28h] [rbp-30h] BYREF
  char v10; // [rsp+30h] [rbp-28h]
  _BYTE v11[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 **v12; // [rsp+60h] [rbp+8h] BYREF

  v9 = (char *)this + 320;
  EnterCriticalSection((LPCRITICAL_SECTION)this + 8);
  v10 = 1;
  v4 = std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Eqrange((char *)this + 360, v11, a2);
  v5 = *(__int64 ***)(v4 + 8);
  v6 = *(__int64 ***)v4;
  while ( v6 != v5 )
  {
    if ( !*((_BYTE *)v6 + 25) )
    {
      v7 = v6[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          v6 = (__int64 **)i;
        v6 = (__int64 **)i;
      }
      else
      {
        do
        {
          v6 = (__int64 **)v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
  std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::erase(
    (__int64 ****)this + 45,
    &v12,
    *(__int64 ***)v4,
    v5);
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v9);
}
