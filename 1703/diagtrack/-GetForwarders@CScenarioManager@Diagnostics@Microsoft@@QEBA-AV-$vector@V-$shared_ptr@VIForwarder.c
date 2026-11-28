/*
 * XREFs of ?GetForwarders@CScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18003AFF0
 * Callers:
 *     ?ReenableProviders@CETWConsumer@Diagnostics@Microsoft@@UEAAJXZ @ 0x180041970 (-ReenableProviders@CETWConsumer@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801559D0 (-StartFileBackedShutdownLogger@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180057AF0 (--$emplace_back@AEBV-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManager::GetForwarders(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *i; // rax
  int v8; // eax
  _Mtx_t v10; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+38h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (struct _Mtx_internal_imp_t *)(a1 + 152));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = *(__int64 **)(a1 + 232);
  v5 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
      a2,
      v5 + 8);
    if ( !*((_BYTE *)v5 + 25) )
    {
      v6 = (__int64 *)v5[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v6;
          v6 = (__int64 *)*v6;
        }
        while ( !*((_BYTE *)v6 + 25) );
      }
    }
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return a2;
}
