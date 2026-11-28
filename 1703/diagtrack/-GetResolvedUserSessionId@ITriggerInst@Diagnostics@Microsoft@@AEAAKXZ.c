/*
 * XREFs of ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x180041130
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180033040 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x180034C8C (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetProcessId@ITriggerInst@Diagnostics@Microsoft@@UEBAKXZ @ 0x1800412D0 (-GetProcessId@ITriggerInst@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     ?GetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800412E0 (-GetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId(
        Microsoft::Diagnostics::ITriggerInst *this)
{
  unsigned __int64 (__fastcall *v2)(Microsoft::Diagnostics::ITriggerInst *__hidden); // rax
  __int64 ProcessKey; // rax
  __int64 v4; // rdi
  unsigned int (__fastcall *v5)(Microsoft::Diagnostics::ITriggerInst *__hidden); // rax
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

  if ( RtlIsMultiSessionSku() )
  {
    if ( (*((_BYTE *)this + 121) & 4) == 0 )
    {
      v2 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *__hidden))(*(_QWORD *)this + 80LL);
      if ( v2 == Microsoft::Diagnostics::ITriggerInst::GetProcessKey )
        ProcessKey = Microsoft::Diagnostics::ITriggerInst::GetProcessKey(this);
      else
        ProcessKey = v2(this);
      v4 = ProcessKey;
      v5 = *(unsigned int (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *__hidden))(*(_QWORD *)this + 72LL);
      if ( v5 == Microsoft::Diagnostics::ITriggerInst::GetProcessId )
        ProcessId = Microsoft::Diagnostics::ITriggerInst::GetProcessId(this);
      else
        ProcessId = v5(this);
      v12 = ProcessId;
      v13 = v4;
      v7 = *((_QWORD *)*(&xmmword_18024C518 + 1) + 8);
      v14 = v7 + 368;
      v8 = _Mtx_lock((_Mtx_t)(v7 + 368));
      if ( v8 )
        std::_Throw_C_error(v8);
      v15 = 1;
      Microsoft::Diagnostics::CAppIdMetadata::GetProcess((_QWORD *)v7, &v16, (unsigned __int8 *)&v12);
      if ( v16 == *(_QWORD *)(v7 + 280) )
      {
        v10 = _Mtx_unlock((_Mtx_t)(v7 + 368));
        if ( v10 )
          std::_Throw_C_error(v10);
        return (unsigned int)-1;
      }
      v9 = *(_DWORD *)(*(_QWORD *)(v16 + 112) + 24LL);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v14);
      if ( v9 )
        return v9;
    }
    return *((unsigned int *)xmmword_18024C578 + 46);
  }
  if ( (*((_BYTE *)this + 121) & 4) != 0 )
    return *((unsigned int *)xmmword_18024C578 + 46);
  return 0LL;
}
