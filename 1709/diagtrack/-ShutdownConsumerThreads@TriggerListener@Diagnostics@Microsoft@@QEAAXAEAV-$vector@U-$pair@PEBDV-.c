/*
 * XREFs of ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1801307A0
 * Callers:
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Mylast@?$_Vector_alloc@U?$_Vec_base_types@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@std@@QEBAAEBQEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@2@XZ @ 0x180024178 (-_Mylast@-$_Vector_alloc@U-$_Vec_base_types@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$han.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x1800BF8C4 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  const char *v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdi
  HANDLE *lpHandles[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v3 = (_QWORD *)(a1 + 432);
  v4 = 3LL;
  do
  {
    if ( *v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 8LL))(*v3);
    v3 += 2;
    --v4;
  }
  while ( v4 );
  v5 = (_QWORD *)std::_Vector_alloc<std::_Vec_base_types<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>>::_Mylast((__int64)a2);
  v6 = *a2;
  if ( *a2 != *v5 )
  {
    *(_OWORD *)lpHandles = 0LL;
    v12 = 0LL;
    v7 = a2[1];
    while ( v6 != v7 )
    {
      v14 = *(_QWORD *)(v6 + 8);
      std::vector<void *>::emplace_back<void *>((const void **)lpHandles, &v14);
      v6 += 16LL;
    }
    if ( WaitForMultipleObjects(lpHandles[1] - lpHandles[0], lpHandles[0], 1, 0xFFFFFFFF) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        140LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        v8);
    if ( lpHandles[0] )
      std::_Deallocate((char *)lpHandles[0], (signed __int64)(v12 - (unsigned __int64)lpHandles[0]) >> 3, 8uLL);
  }
  v9 = *a2;
  v10 = a2[1];
  while ( v9 != v10 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)(v9 + 8),
      0LL);
    v9 += 16LL;
  }
}
