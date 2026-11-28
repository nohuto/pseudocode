/*
 * XREFs of ?GetIdentityMapping@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@3@Z @ 0x18007D898
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x18003905C (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 *     ?GetRingBufferTypeFromPersistenceAndLatency@CRingBufferEventStore@Diagnostics@Microsoft@@SA?AW4RingBufferType@23@W4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800843A4 (-GetRingBufferTypeFromPersistenceAndLatency@CRingBufferEventStore@Diagnostics@Microsoft@@SA-AW4R.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        const void **a6)
{
  struct _Mtx_internal_imp_t *v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int RingBufferTypeFromPersistenceAndLatency; // eax
  __int64 IdentityMapping; // rdi
  unsigned int v16; // eax

  v10 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v11 = _Mtx_lock((_Mtx_t)(a1 + 40));
  std::_Check_C_return(v11);
  LOBYTE(v12) = a4;
  LOBYTE(v13) = a3;
  RingBufferTypeFromPersistenceAndLatency = Microsoft::Diagnostics::CRingBufferEventStore::GetRingBufferTypeFromPersistenceAndLatency(
                                              v13,
                                              v12);
  IdentityMapping = Microsoft::Diagnostics::CAsimovEventBuffer::GetIdentityMapping(
                      *(_QWORD *)(a1 + 8LL * RingBufferTypeFromPersistenceAndLatency + 8) + 80LL,
                      a2,
                      a5,
                      a6);
  v16 = _Mtx_unlock(v10);
  std::_Check_C_return(v16);
  return IdentityMapping;
}
