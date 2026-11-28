/*
 * XREFs of ?GetResolvedUserSessionId@ITrigger@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002AAE0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18001F860 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetProcessKey@ITrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18002AD40 (-GetProcessKey@ITrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetProcessId@ITrigger@Diagnostics@Microsoft@@UEBAKXZ @ 0x18002AD50 (-GetProcessId@ITrigger@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ITrigger::GetResolvedUserSessionId(Microsoft::Diagnostics::ITrigger *this)
{
  unsigned __int64 (__fastcall *v2)(Microsoft::Diagnostics::ITrigger *__hidden); // rax
  __int64 ProcessKey; // rax
  __int64 v4; // rdi
  unsigned int (__fastcall *v5)(Microsoft::Diagnostics::ITrigger *__hidden); // rax
  unsigned int ProcessId; // eax
  __int64 v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v12; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+40h] [rbp-18h]
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  if ( !RtlIsMultiSessionSku() )
    return 0LL;
  v2 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)this + 64LL);
  if ( v2 == Microsoft::Diagnostics::ITrigger::GetProcessKey )
    ProcessKey = Microsoft::Diagnostics::ITrigger::GetProcessKey(this);
  else
    ProcessKey = v2(this);
  v4 = ProcessKey;
  v5 = *(unsigned int (__fastcall **)(Microsoft::Diagnostics::ITrigger *__hidden))(*(_QWORD *)this + 56LL);
  if ( v5 == Microsoft::Diagnostics::ITrigger::GetProcessId )
    ProcessId = Microsoft::Diagnostics::ITrigger::GetProcessId(this);
  else
    ProcessId = v5(this);
  v12 = ProcessId;
  v13 = v4;
  v7 = *((_QWORD *)xmmword_1801CF000 + 8);
  v14 = v7 + 432;
  v8 = _Mtx_lock((_Mtx_t)(v7 + 432));
  if ( v8 )
    std::_Throw_C_error(v8);
  v15 = 1;
  Microsoft::Diagnostics::CAppIdMetadata::GetProcess((_QWORD *)v7, &v16, (unsigned __int8 *)&v12);
  if ( v16 == *(_QWORD *)(v7 + 344) )
  {
    v10 = _Mtx_unlock((_Mtx_t)(v7 + 432));
    if ( v10 )
      std::_Throw_C_error(v10);
    return (unsigned int)-1;
  }
  else
  {
    v9 = *(_DWORD *)(*(_QWORD *)(v16 + 80) + 24LL);
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v14);
    if ( !v9 )
      return *((unsigned int *)*(&xmmword_1801CF050 + 1) + 46);
  }
  return v9;
}
