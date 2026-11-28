/*
 * XREFs of ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180020600
 * Callers:
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18002058C (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C2C4 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D2054 (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKKW4TriggerPersistence@@@Z @ 0x1800D2450 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKKW4TriggerPersistence@@@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D276C (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::AddData(
        Microsoft::Diagnostics::CRingBufferEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  char v6; // al
  char v7; // r9
  Microsoft::Diagnostics::CAsimovConstantEventBuffer *v8; // rbx
  unsigned int v9; // esi
  unsigned int *v10; // rbp
  __int64 v11; // r9
  const struct Microsoft::Diagnostics::UploadData *v12; // r8
  Microsoft::Diagnostics::CRingBuffer *v13; // rdx
  int v14; // eax
  __int64 v15; // r9
  unsigned __int8 v16; // si
  int v17; // eax
  unsigned int *i; // rbx
  __int64 v20; // rax
  int v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+38h] [rbp-40h] BYREF
  char v23; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  void *Block; // [rsp+80h] [rbp+8h] BYREF
  char *v26; // [rsp+88h] [rbp+10h]

  v4 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40);
  v26 = (char *)this + 40;
  v5 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = *((_BYTE *)a2 + 1);
  v7 = *(_BYTE *)a2;
  v8 = 0LL;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      v9 = 2;
    }
    else
    {
      if ( v6 != 2 )
        goto LABEL_43;
      v9 = 3;
    }
  }
  else
  {
    if ( v7 != 1 )
    {
      if ( !v7 )
      {
        v9 = 0;
        goto LABEL_7;
      }
LABEL_43:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x351,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x8000FFFFLL,
        v21);
      __debugbreak();
    }
    v9 = 1;
  }
LABEL_7:
  v10 = (unsigned int *)*((_QWORD *)this + v9 + 1);
  Block = this;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v22, &Block);
  Block = 0LL;
  if ( v9 != v10[14] )
  {
    Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(
      *((_QWORD *)this + 15),
      1LL,
      *((_BYTE *)a2 + 2) == 3,
      v11);
    goto LABEL_42;
  }
  if ( *v10 == v10[16] )
  {
    v12 = a2;
    v13 = (Microsoft::Diagnostics::CRingBuffer *)v10;
LABEL_10:
    v14 = Microsoft::Diagnostics::CRingBufferEventStore::AttemptWriteAndHandleOverflow(
            (__int64)this,
            v13,
            (__int64)v12,
            (const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer **)&Block,
            v9);
    goto LABEL_11;
  }
  v14 = Microsoft::Diagnostics::CRingBuffer::Write(v10, a2, 0LL, &Block);
  if ( v14 == -2147024784 )
  {
    for ( i = v10; ; i = (unsigned int *)*((_QWORD *)this + v20 + 1) )
    {
      v20 = i[16];
      if ( *i == (_DWORD)v20 )
        break;
    }
    if ( !i[10] )
      Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
        *((Microsoft::Diagnostics::CRingBuffer **)this + i[15] + 1),
        (const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block);
    v13 = (Microsoft::Diagnostics::CRingBuffer *)i;
    v12 = 0LL;
    goto LABEL_10;
  }
LABEL_11:
  if ( v14 < 0 )
  {
    if ( v14 == -2147020583 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x17D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x800710D9LL,
        v21);
      Microsoft::Diagnostics::CRingBuffer::Clear((Microsoft::Diagnostics::CRingBuffer *)v10);
      Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
        *((Microsoft::Diagnostics::CHeartBeat **)this + 15),
        v10[11]);
    }
    else
    {
      if ( v14 == -2147024784 )
      {
        v8 = (Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block;
        if ( Block )
        {
          LOBYTE(v15) = v9 != 0;
          Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(
            *((_QWORD *)this + 15),
            *((unsigned int *)Block + 16),
            *((unsigned int *)Block + 17),
            v15);
        }
        goto LABEL_42;
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x194,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)(unsigned int)v14,
        v21);
    }
    v8 = (Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block;
LABEL_42:
    v16 = 0;
    goto LABEL_15;
  }
  if ( v9 == 3 )
    (*(void (__fastcall **)(Microsoft::Diagnostics::CRingBufferEventStore *))(*(_QWORD *)this + 16LL))(this);
  v16 = 1;
  v8 = (Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block;
LABEL_15:
  if ( v8 )
  {
    Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer(v8);
    operator delete(v8);
  }
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
  v17 = _Mtx_unlock(v4);
  if ( v17 )
    std::_Throw_C_error(v17);
  return v16;
}
