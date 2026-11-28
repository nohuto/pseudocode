/*
 * XREFs of ?GetIdentityMapping@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@W4StorageBufferType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@4@Z @ 0x1800C9E64
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800CA998 (-GetIdentityMapping@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4IdentityProviderType@@AEBV.c)
 *     ?GetEventBufferByType@CRingBuffer@Diagnostics@Microsoft@@AEAAPEAVCAsimovEventBuffer@23@W4StorageBufferType@@@Z @ 0x1800CAC34 (-GetEventBufferByType@CRingBuffer@Diagnostics@Microsoft@@AEAAPEAVCAsimovEventBuffer@23@W4Storage.c)
 *     ?GetRingBufferTypeFromPersistenceAndLatency@CRingBufferEventStore@Diagnostics@Microsoft@@SA?AW4RingBufferType@23@W4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D0F88 (-GetRingBufferTypeFromPersistenceAndLatency@CRingBufferEventStore@Diagnostics@Microsoft@@SA-AW4R.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetIdentityMapping(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  struct _Mtx_internal_imp_t *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int RingBufferTypeFromPersistenceAndLatency; // eax
  __int64 v16; // rdx
  __int64 EventBufferByType; // rax
  __int64 v18; // rdx
  __int64 IdentityMapping; // rdi
  int v20; // eax

  v11 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v12 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v12 )
    std::_Throw_C_error(v12);
  LOBYTE(v13) = a5;
  LOBYTE(v14) = a4;
  RingBufferTypeFromPersistenceAndLatency = Microsoft::Diagnostics::CRingBufferEventStore::GetRingBufferTypeFromPersistenceAndLatency(
                                              v14,
                                              v13);
  LOBYTE(v16) = a3;
  EventBufferByType = Microsoft::Diagnostics::CRingBuffer::GetEventBufferByType(
                        *(_QWORD *)(a1 + 8LL * RingBufferTypeFromPersistenceAndLatency + 8),
                        v16);
  LOBYTE(v18) = a2;
  IdentityMapping = Microsoft::Diagnostics::CAsimovEventBuffer::GetIdentityMapping(EventBufferByType, v18, a6, a7, -2LL);
  v20 = _Mtx_unlock(v11);
  if ( v20 )
    std::_Throw_C_error(v20);
  return IdentityMapping;
}
