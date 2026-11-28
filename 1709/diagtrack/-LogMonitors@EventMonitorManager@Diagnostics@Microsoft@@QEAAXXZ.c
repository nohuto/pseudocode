/*
 * XREFs of ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016F7B0
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180058E74 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18009A1B0 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_18009A1B0.c)
 *     ??$emplace_back@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18016E3BC (--$emplace_back@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$default_delete@VAs.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016ED8C (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016F1F8 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EventMonitorManager::LogMonitors(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  char *v2; // rdi
  ULONGLONG TickCount64; // rax
  __int64 v4; // rdx
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v5; // rcx
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 *i; // rax
  __int64 *v12; // rdi
  __int64 *v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 *j; // rax
  int v18; // eax
  struct Microsoft::Diagnostics::AsimovSyntheticEvent **v19; // rbx
  struct Microsoft::Diagnostics::AsimovSyntheticEvent **v20; // rsi
  char *k; // rbx
  _Mtx_t v22; // [rsp+28h] [rbp-28h] BYREF
  char v23; // [rsp+30h] [rbp-20h]
  char *v24; // [rsp+38h] [rbp-18h] BYREF
  __int128 v25; // [rsp+40h] [rbp-10h]
  __int64 v26; // [rsp+70h] [rbp+20h] BYREF

  v2 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1288));
  TickCount64 = GetTickCount64();
  v4 = *((_QWORD *)this + 160);
  if ( !v4
    || (v5 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)(TickCount64 - v4), TickCount64 - v4 > 0x1499700) )
  {
    *((_QWORD *)this + 160) = TickCount64;
    v6 = *(__int64 **)this;
    v7 = **(__int64 ***)this;
    while ( v7 != v6 )
    {
      v8 = (__int64 *)(**(__int64 (__fastcall ***)(__int64, __int64 *))v7[8])(v7[8], &v26);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (unsigned __int64 *)&v24,
        v8);
      if ( v26 )
        std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v9);
      if ( !*((_BYTE *)v7 + 25) )
      {
        v10 = (__int64 *)v7[2];
        if ( *((_BYTE *)v10 + 25) )
        {
          for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v7 = i;
          v7 = i;
        }
        else
        {
          do
          {
            v7 = v10;
            v10 = (__int64 *)*v10;
          }
          while ( !*((_BYTE *)v10 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear(this);
    v12 = (__int64 *)*((_QWORD *)this + 2);
    v13 = (__int64 *)*v12;
    while ( v13 != v12 )
    {
      v14 = (__int64 *)(**(__int64 (__fastcall ***)(__int64, __int64 *))v13[8])(v13[8], &v26);
      std::vector<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        (unsigned __int64 *)&v24,
        v14);
      if ( v26 )
        std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v15);
      if ( !*((_BYTE *)v13 + 25) )
      {
        v16 = (__int64 *)v13[2];
        if ( *((_BYTE *)v16 + 25) )
        {
          for ( j = (__int64 *)v13[1]; !*((_BYTE *)j + 25) && v13 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v13 = j;
          v13 = j;
        }
        else
        {
          do
          {
            v13 = v16;
            v16 = (__int64 *)*v16;
          }
          while ( !*((_BYTE *)v16 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::clear((_QWORD *)this + 2);
    Microsoft::Diagnostics::EventMonitorManager::Load(this);
    Microsoft::Diagnostics::EventMonitorManager::Clean(this);
    v2 = v24;
  }
  if ( v23 )
  {
    v18 = _Mtx_unlock(v22);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
  v19 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent **)v2;
  v20 = (struct Microsoft::Diagnostics::AsimovSyntheticEvent **)v25;
  while ( v19 != v20 )
  {
    v5 = *v19;
    if ( *v19 )
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(v5, 0);
    ++v19;
  }
  if ( v2 )
  {
    for ( k = v2; k != (char *)v20; k += 8 )
    {
      if ( *(_QWORD *)k )
        std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()(v5);
    }
    std::_Deallocate(v2, (__int64)(*((_QWORD *)&v25 + 1) - (_QWORD)v2) >> 3, 8uLL);
  }
}
