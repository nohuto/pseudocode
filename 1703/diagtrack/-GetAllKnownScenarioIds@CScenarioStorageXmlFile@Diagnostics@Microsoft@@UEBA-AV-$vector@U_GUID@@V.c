/*
 * XREFs of ?GetAllKnownScenarioIds@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18011EF50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z @ 0x180069C88 (--$emplace_back@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXAEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::GetAllKnownScenarioIds(__int64 a1, __int64 a2)
{
  __int64 *v4; // r14
  __int64 *v5; // rbx
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 *v10; // rax
  __int64 *j; // rax
  int v12; // eax
  _Mtx_t v14; // [rsp+30h] [rbp-28h] BYREF
  char v15; // [rsp+38h] [rbp-20h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = *(__int64 **)(a1 + 88);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = (__int64 *)v5[8];
    v7 = (__int64 *)*v6;
    while ( v7 != v6 )
    {
      std::vector<_GUID>::emplace_back<_GUID const &>((const void **)a2, (__int64 *)((char *)v7 + 28));
      if ( !*((_BYTE *)v7 + 25) )
      {
        v8 = (__int64 *)v7[2];
        if ( *((_BYTE *)v8 + 25) )
        {
          for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v7 = i;
          v7 = i;
        }
        else
        {
          do
          {
            v7 = v8;
            v8 = (__int64 *)*v8;
          }
          while ( !*((_BYTE *)v8 + 25) );
        }
      }
    }
    if ( !*((_BYTE *)v5 + 25) )
    {
      v10 = (__int64 *)v5[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( j = (__int64 *)v5[1]; !*((_BYTE *)j + 25) && v5 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v5 = j;
        v5 = j;
      }
      else
      {
        do
        {
          v5 = v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  if ( v15 )
  {
    v12 = _Mtx_unlock(v14);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  return a2;
}
