/*
 * XREFs of ?AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180038444
 * Callers:
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@W4TriggerCategory@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVHeartBeat@23@AEAVRingBufferEventStore@23@@Z @ 0x18003D740 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180032250 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038214 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x1800387AC (-AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@2.c)
 *     ?GetRingBufferTypeFromPersistenceAndLatency@RingBufferEventStore@Diagnostics@Microsoft@@SA?AW4RingBufferType@23@W4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18003989C (-GetRingBufferTypeFromPersistenceAndLatency@RingBufferEventStore@Diagnostics@Microsoft@@SA-AW4Ri.c)
 *     ?Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003FA0C (-Clear@RingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0 (-Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$un.c)
 *     ?WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z @ 0x1800426AC (-WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKW4TriggerPersistence@@@Z @ 0x18015CC30 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKW4TriggerPersistence@@@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015CF38 (-IncreaseResetEventSubStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::RingBufferEventStore::AddData(
        Microsoft::Diagnostics::RingBufferEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  unsigned int RingBufferTypeFromPersistenceAndLatency; // r13d
  unsigned int *v10; // r14
  char v11; // r15
  Microsoft::Diagnostics::AsimovConstantEventBuffer *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  const struct Microsoft::Diagnostics::UploadData *v15; // r8
  unsigned int *v16; // rdx
  int v17; // eax
  unsigned int *i; // rbx
  __int64 v19; // rax
  int v20; // eax
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  void *Block; // [rsp+90h] [rbp+40h] BYREF
  char *v24; // [rsp+98h] [rbp+48h]

  v4 = (Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40);
  v24 = (char *)this + 40;
  v5 = _Mtx_lock((Microsoft::Diagnostics::RingBufferEventStore *)((char *)this + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  LOBYTE(v6) = *((_BYTE *)a2 + 1);
  LOBYTE(v7) = *(_BYTE *)a2;
  RingBufferTypeFromPersistenceAndLatency = Microsoft::Diagnostics::RingBufferEventStore::GetRingBufferTypeFromPersistenceAndLatency(
                                              v7,
                                              v6);
  v10 = (unsigned int *)*((_QWORD *)this + RingBufferTypeFromPersistenceAndLatency + 1);
  v11 = 1;
  v12 = 0LL;
  Block = 0LL;
  if ( RingBufferTypeFromPersistenceAndLatency != v10[14] )
  {
    v13 = *((_BYTE *)a2 + 2) == 3;
    LOBYTE(v8) = *(_BYTE *)a2;
    v14 = 1LL;
    goto LABEL_5;
  }
  if ( *v10 == v10[16] )
  {
    v15 = a2;
    v16 = v10;
  }
  else
  {
    v17 = Microsoft::Diagnostics::RingBuffer::Write((Microsoft::Diagnostics::RingBuffer *)v10);
    if ( v17 != -2147024784 )
      goto LABEL_16;
    for ( i = v10; ; i = (unsigned int *)*((_QWORD *)this + v19 + 1) )
    {
      v19 = i[16];
      if ( *i == (_DWORD)v19 )
        break;
    }
    if ( !i[10] )
      Microsoft::Diagnostics::RingBuffer::WriteOverflowData(
        *((Microsoft::Diagnostics::RingBuffer **)this + i[15] + 1),
        (const struct Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block);
    v16 = i;
    v15 = 0LL;
  }
  v17 = Microsoft::Diagnostics::RingBufferEventStore::AttemptWriteAndHandleOverflow(
          this,
          v16,
          v15,
          &Block,
          RingBufferTypeFromPersistenceAndLatency);
LABEL_16:
  if ( v17 < 0 )
  {
    v8 = 2147946713LL;
    if ( v17 == -2147020583 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        370LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x800710D9LL);
      Microsoft::Diagnostics::RingBuffer::Clear((Microsoft::Diagnostics::RingBuffer *)v10);
      Microsoft::Diagnostics::HeartBeat::IncreaseResetEventSubStoreCounter(
        *((Microsoft::Diagnostics::HeartBeat **)this + 15),
        v10[11]);
    }
    else
    {
      if ( v17 == -2147024784 )
      {
        v12 = (Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
        if ( !Block )
          goto LABEL_27;
        LOBYTE(v8) = RingBufferTypeFromPersistenceAndLatency != 0;
        v13 = *((unsigned int *)Block + 17);
        v14 = *((unsigned int *)Block + 16);
LABEL_5:
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 15), v14, v13, v8);
LABEL_27:
        v11 = 0;
        goto LABEL_28;
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        393LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)(unsigned int)v17);
    }
    v12 = (Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
    goto LABEL_27;
  }
  if ( RingBufferTypeFromPersistenceAndLatency == 3 )
    (*(void (__fastcall **)(Microsoft::Diagnostics::RingBufferEventStore *))(*(_QWORD *)this + 16LL))(this);
  v12 = (Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
LABEL_28:
  if ( v12 )
  {
    Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(v12);
    operator delete(v12);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::RingBufferEventStore *))(*(_QWORD *)this + 8LL))(this);
  v20 = _Mtx_unlock(v4);
  if ( v20 )
    std::_Throw_C_error(v20);
  return v11;
}
