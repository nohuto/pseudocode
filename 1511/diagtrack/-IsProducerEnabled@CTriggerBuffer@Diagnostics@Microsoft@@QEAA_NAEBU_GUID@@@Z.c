/*
 * XREFs of ?IsProducerEnabled@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180042F98
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?IsProducerEnabled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18004305C (-IsProducerEnabled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800430F8 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@ULe.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CTriggerBuffer::IsProducerEnabled(
        Microsoft::Diagnostics::CTriggerBuffer *this,
        const struct _GUID *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  RTL_SRWLOCK *v5; // rbp
  Microsoft::Diagnostics::CThrottleMonitor *v6; // rbx
  bool IsProducerEnabled; // di
  __int64 v8; // rax
  __int64 v9; // rdx
  char v11; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    AcquireSRWLockShared(*((PSRWLOCK *)this + 13));
    v6 = (Microsoft::Diagnostics::CThrottleMonitor *)*((_QWORD *)this + 13);
    IsProducerEnabled = Microsoft::Diagnostics::CThrottleMonitor::IsProducerEnabled(v6, a2);
    if ( IsProducerEnabled )
    {
      v8 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
                        (char *)v6 + 5296,
                        &v11,
                        a2);
      if ( v8 != *((_QWORD *)v6 + 662) )
      {
        v9 = *(_QWORD *)(v8 + 48);
        if ( *(_BYTE *)(v9 + 48) )
          ++*(_DWORD *)(v9 + 52);
      }
    }
    ReleaseSRWLockShared(v5);
  }
  else
  {
    IsProducerEnabled = 1;
  }
  LeaveCriticalSection(v4);
  return IsProducerEnabled;
}
