/*
 * XREFs of ?StartConsumerThreads@CTriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x180029868
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$emplace_back@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@?$vector@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@QEAAX$$QEAU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x18000DBC4 (--$emplace_back@U-$pair@PEBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6A.c)
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAXAEBQEAX@Z @ 0x18006E66C (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAXAEBQEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CTriggerListener::StartConsumerThreads(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // r14
  int i; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  bool v7; // r8
  __int64 v8; // rcx
  wil *v10; // rcx
  int v11; // eax
  int v12; // [rsp+20h] [rbp-228h]
  _BYTE v13[64]; // [rsp+0h] [rbp-248h] BYREF
  int v14; // [rsp+40h] [rbp-208h]
  int v15; // [rsp+44h] [rbp-204h]
  __int64 v16; // [rsp+48h] [rbp-200h] BYREF
  __int64 v17; // [rsp+50h] [rbp-1F8h]
  _QWORD *v18; // [rsp+58h] [rbp-1F0h]
  __int64 v19; // [rsp+60h] [rbp-1E8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-1E0h]
  _QWORD v21[6]; // [rsp+70h] [rbp-1D8h] BYREF
  _QWORD v22[48]; // [rsp+A0h] [rbp-1A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v21[2] = -2LL;
  v2 = a2;
  v3 = a1;
  v17 = a1;
  v18 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v15 = 1;
  for ( i = 0; ; ++i )
  {
    v14 = i;
    if ( i >= 2 )
      break;
    v5 = *(_QWORD *)(v3 + 16 * (i + 27LL));
    if ( v5 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5) )
      {
        try
        {
          v6 = *(_QWORD *)(v3 + 16 * (i + 27LL));
          (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, &v19);
          std::vector<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>::emplace_back<std::pair<char const *,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
            v2,
            &v19,
            v7);
          if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
            CloseHandle(hObject);
        }
        catch ( ... )
        {
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)v22,
            L"TriggerListener_FailedToStartConsumerThread_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v22[0] = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          LODWORD(v16) = wil::ResultFromCaughtException(v10);
          v21[0] = L"ErrorCode";
          v21[1] = 9LL;
          JsonBuilder::AddValue(
            (unsigned int)v13 + 168,
            (unsigned int)v13 + 136,
            0,
            (unsigned int)v13 + 432,
            (__int64)v21,
            247,
            4,
            &v16);
          v11 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v22,
                  1);
          if ( v11 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x70,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
              (const char *)(unsigned int)v11,
              v12);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v22);
          i = v14;
          v3 = v17;
          v2 = v18;
        }
      }
      v8 = *(_QWORD *)(v3 + 16 * (i + 27LL));
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8) )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 16 * (i + 27LL)) + 56LL))(*(_QWORD *)(v3 + 16 * (i + 27LL)));
        std::vector<void *>::emplace_back<void * const &>(v3 + 904, &v16);
      }
    }
  }
  return v2;
}
