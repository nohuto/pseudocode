/*
 * XREFs of ?GetIdentityMapping@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@3@Z @ 0x18007B16C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x180017FEC (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbp
  __int64 v7; // rdi
  _RTL_CRITICAL_SECTION *v10; // rbx
  unsigned __int64 IdentityMapping; // rdi

  v6 = a4;
  v7 = a3;
  v10 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  IdentityMapping = Microsoft::Diagnostics::CAsimovEventBuffer::GetIdentityMapping(
                      *(_QWORD *)(a1 + 8 * (v6 + 2 * v7)) + 64LL,
                      a2,
                      a5,
                      a6);
  LeaveCriticalSection(v10);
  return IdentityMapping;
}
