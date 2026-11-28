/*
 * XREFs of ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x18003AF48
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180034CA8 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_stri.c)
 *     ?FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800CF064 (-FailFast@Os@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings(
        __int64 a1,
        __int64 **a2,
        _QWORD *a3)
{
  __int64 v6; // rdi
  int v7; // ebx
  PSRWLOCK v8; // rbx
  unsigned int updated; // esi
  int v10; // eax
  int Ptr_high; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h]

  v6 = a1 + 448;
  SRWLock = (PSRWLOCK)(a1 + 448);
  v7 = *(_DWORD *)(a1 + 456);
  if ( v7 == GetCurrentThreadId() )
  {
    v8 = SRWLock;
    Ptr_high = HIDWORD(SRWLock[1].Ptr);
    if ( Ptr_high == -1 )
      Microsoft::Diagnostics::Utils::Os::FailFast(-1073741794, (unsigned __int64)SRWLock, retaddr);
    else
      HIDWORD(SRWLock[1].Ptr) = Ptr_high + 1;
  }
  else
  {
    AcquireSRWLockExclusive(SRWLock);
    _InterlockedExchange((volatile __int32 *)(v6 + 8), GetCurrentThreadId());
    v8 = SRWLock;
  }
  updated = Microsoft::Diagnostics::CScenarioManager::UpdateForwardersFromSettings(
              a2,
              a3,
              *(double *)(a1 + 536),
              a1 + 432);
  v10 = HIDWORD(v8[1].Ptr);
  if ( v10 )
  {
    HIDWORD(v8[1].Ptr) = v10 - 1;
  }
  else
  {
    _InterlockedExchange((volatile __int32 *)(v6 + 8), 0);
    ReleaseSRWLockExclusive(SRWLock);
  }
  return updated;
}
