/*
 * XREFs of ?GetIdentityMapping@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@W4StorageBufferType@@W4TriggerPersistence@@W4TriggerLatency@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180039550
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 *     ?AddUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@AEAAXW4UserIdentityType@23@AEAVRingBufferEventStore@23@VJsonConstIterator@@@Z @ 0x18004C628 (-AddUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@AEAAXW4UserIdentityType@23@AEAVRingBuffer.c)
 * Callees:
 *     ?GetRingBufferTypeFromPersistenceAndLatency@RingBufferEventStore@Diagnostics@Microsoft@@SA?AW4RingBufferType@23@W4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18003989C (-GetRingBufferTypeFromPersistenceAndLatency@RingBufferEventStore@Diagnostics@Microsoft@@SA-AW4Ri.c)
 *     ?GetEventBufferByType@RingBuffer@Diagnostics@Microsoft@@AEAAPEAVAsimovEventBuffer@23@W4StorageBufferType@@@Z @ 0x18004097C (-GetEventBufferByType@RingBuffer@Diagnostics@Microsoft@@AEAAPEAVAsimovEventBuffer@23@W4StorageBu.c)
 *     ?GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180044774 (-GetIdentityMapping@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_KW4UserIdentityType@23@AEBV-$b.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RingBufferEventStore::GetIdentityMapping(
        __int64 a1,
        unsigned int a2,
        char a3,
        char a4,
        char a5,
        __int64 a6)
{
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int RingBufferTypeFromPersistenceAndLatency; // eax
  __int64 v15; // rdx
  __int64 EventBufferByType; // rax
  __int64 IdentityMapping; // rdi
  int v18; // eax

  v10 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v11 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v11 )
    std::_Throw_C_error(v11);
  LOBYTE(v12) = a5;
  LOBYTE(v13) = a4;
  RingBufferTypeFromPersistenceAndLatency = Microsoft::Diagnostics::RingBufferEventStore::GetRingBufferTypeFromPersistenceAndLatency(
                                              v13,
                                              v12);
  LOBYTE(v15) = a3;
  EventBufferByType = Microsoft::Diagnostics::RingBuffer::GetEventBufferByType(
                        *(_QWORD *)(a1 + 8LL * RingBufferTypeFromPersistenceAndLatency + 8),
                        v15);
  IdentityMapping = Microsoft::Diagnostics::AsimovEventBuffer::GetIdentityMapping(EventBufferByType, a2, a6);
  v18 = _Mtx_unlock(v10);
  if ( v18 )
    std::_Throw_C_error(v18);
  return IdentityMapping;
}
