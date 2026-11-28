/*
 * XREFs of ?IsScenarioIdValid@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x1800E1D70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800E4CD0 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioStorageXmlFile::IsScenarioIdValid(
        Microsoft::Diagnostics::ScenarioStorageXmlFile *this,
        const struct _GUID *a2)
{
  __int64 *v4; // rsi
  __int64 *v5; // rdi
  __int64 v6; // rbx
  __int64 *v7; // rax
  __int64 *i; // rax
  int v9; // eax
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]
  char v14; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::ScenarioStorageXmlFile *)((char *)this + 8));
  v4 = (__int64 *)*((_QWORD *)this + 11);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5[8];
    if ( *(_QWORD *)std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(v5 + 8, &v14, a2) != v6 )
    {
      if ( v13 )
      {
        v9 = _Mtx_unlock(v12);
        if ( v9 )
          std::_Throw_C_error(v9);
      }
      return 1;
    }
    if ( !*((_BYTE *)v5 + 25) )
    {
      v7 = (__int64 *)v5[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
  if ( v13 )
  {
    v11 = _Mtx_unlock(v12);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  return 0;
}
