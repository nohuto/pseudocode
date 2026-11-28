/*
 * XREFs of ?LogMonitors@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180037914
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037750 (-Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037B10 (-Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCSentinelMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800386D0 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$emplace_back@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18006CDAC (--$emplace_back@V-$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VC.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CEventMonitorManager::LogMonitors(__int64 **this)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 *i; // rax
  __int64 *v8; // rdi
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 *j; // rax
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent *v14; // rcx
  int v15; // eax
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent **v16; // rdi
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent **v17; // rbx
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent **v18; // rsi
  struct Microsoft::Diagnostics::CAsimovSyntheticEvent **k; // rbx
  _Mtx_t v20; // [rsp+28h] [rbp-28h] BYREF
  char v21; // [rsp+30h] [rbp-20h]
  void *v22[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+48h] [rbp-8h]
  __int64 (__fastcall ***v24)(_QWORD, __int64); // [rsp+70h] [rbp+20h] BYREF

  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v20,
    (struct _Mtx_internal_imp_t *)(this + 160));
  v2 = *this;
  v3 = (__int64 *)**this;
  while ( v3 != v2 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, _QWORD))v3[8])(v3[8], &v24);
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>(
      v22,
      v4);
    if ( v24 )
      std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v5, v24);
    if ( !*((_BYTE *)v3 + 25) )
    {
      v6 = (__int64 *)v3[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v6;
          v6 = (__int64 *)*v6;
        }
        while ( !*((_BYTE *)v6 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>>>,0>>::clear(this);
  v8 = this[2];
  v9 = (__int64 *)*v8;
  while ( v9 != v8 )
  {
    v10 = (**(__int64 (__fastcall ***)(__int64, _QWORD))v9[8])(v9[8], &v24);
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>(
      v22,
      v10);
    if ( v24 )
      std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(v11, v24);
    if ( !*((_BYTE *)v9 + 25) )
    {
      v12 = (__int64 *)v9[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( j = (__int64 *)v9[1]; !*((_BYTE *)j + 25) && v9 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v9 = j;
        v9 = j;
      }
      else
      {
        do
        {
          v9 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CSentinelMonitor>>>,0>>::clear(this + 2);
  Microsoft::Diagnostics::CEventMonitorManager::Load((Microsoft::Diagnostics::CEventMonitorManager *)this);
  Microsoft::Diagnostics::CEventMonitorManager::Clean((Microsoft::Diagnostics::CEventMonitorManager *)this);
  if ( v21 )
  {
    v15 = _Mtx_unlock(v20);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  v16 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent **)v22[0];
  v17 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent **)v22[0];
  v18 = (struct Microsoft::Diagnostics::CAsimovSyntheticEvent **)v22[1];
  while ( v17 != v18 )
  {
    v14 = *v17;
    if ( *v17 )
      Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(v14, 0);
    ++v17;
  }
  if ( v16 )
  {
    for ( k = v16; k != v18; ++k )
    {
      if ( *k )
        std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
          (__int64)v14,
          (__int64 (__fastcall ***)(_QWORD, __int64))*k);
    }
    std::_Deallocate(v16, (v23 - (__int64)v16) >> 3, 8uLL);
  }
}
