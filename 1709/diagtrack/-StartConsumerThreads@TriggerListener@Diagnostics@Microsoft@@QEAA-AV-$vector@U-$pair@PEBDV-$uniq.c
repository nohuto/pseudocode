/*
 * XREFs of ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x1801308C4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ?push_back@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@@Z @ 0x18002787C (-push_back@-$vector@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x1800BF8C4 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  HANDLE *v4; // rbx
  int i; // r14d
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rcx
  const char *v12; // r9
  _BYTE v14[8]; // [rsp+30h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp-40h]
  HANDLE *v16; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v4 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    v6 = *(_QWORD *)(a1 + 16 * (i + 27LL));
    if ( v6 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6) )
      {
        try
        {
          v7 = *(_QWORD *)(a1 + 16 * (i + 27LL));
          (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v14);
          v8 = std::forward<unsigned __int64>((__int64)v14);
          std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::push_back(
            (__int64)a2,
            v8);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
        }
        catch ( ... )
        {
          wil::details::in1diag3::FailFast_CaughtException(
            retaddr,
            (void *)0x60,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
            v9);
          JUMPOUT(0x180130ABBLL);
        }
      }
      v10 = *(_QWORD *)(a1 + 16 * (i + 27LL));
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 32LL))(v10) )
      {
        v11 = *(_QWORD *)(a1 + 16 * (i + 27LL));
        v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11);
        std::vector<void *>::emplace_back<void *>((const void **)&v16, &v19);
        v4 = v16;
      }
    }
  }
  if ( v4 != (HANDLE *)v17 && WaitForMultipleObjects((__int64)(v17 - (_QWORD)v4) >> 3, v4, 1, 0x7530u) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      110LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
      v12);
  if ( v4 )
    std::_Deallocate((char *)v4, (__int64)(*((_QWORD *)&v17 + 1) - (_QWORD)v4) >> 3, 8uLL);
  return a2;
}
