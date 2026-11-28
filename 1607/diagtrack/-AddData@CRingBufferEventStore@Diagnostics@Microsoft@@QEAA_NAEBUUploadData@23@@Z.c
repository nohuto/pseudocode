/*
 * XREFs of ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18000DBF0
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@AEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x18007C96C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18000DB70 (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000E6F0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ??R?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x180039994 (--R-$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCAsimovCon.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnRealTimeEventAdd@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ @ 0x18004BEA0 (-OnRealTimeEventAdd@CDefaultRingBufferEventStore@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180084878 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x180085058 (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z @ 0x180085354 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800854E0 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::AddData(
        Microsoft::Diagnostics::CRingBufferEventStore *this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  char v6; // al
  char v7; // r8
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v8; // rbx
  unsigned int v9; // esi
  unsigned int *v10; // rbp
  __int64 v11; // r8
  const struct Microsoft::Diagnostics::UploadData *v12; // r8
  Microsoft::Diagnostics::CRingBuffer *v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int8 v17; // si
  int v18; // eax
  void (__fastcall *v20)(Microsoft::Diagnostics::CDefaultRingBufferEventStore *__hidden); // rax
  unsigned int *i; // rbx
  __int64 v22; // rax
  int v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-40h] BYREF
  char v25; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v27; // [rsp+80h] [rbp+8h] BYREF
  char *v28; // [rsp+88h] [rbp+10h]

  v4 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)this + 40);
  v28 = (char *)this + 40;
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
        goto LABEL_45;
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
LABEL_45:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x348,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x8000FFFFLL,
        v23);
      __debugbreak();
    }
    v9 = 1;
  }
LABEL_7:
  v10 = (unsigned int *)*((_QWORD *)this + v9 + 1);
  v27 = this;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v24, &v27);
  v27 = 0LL;
  if ( v9 != v10[14] )
  {
    Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 15), 1LL, v11);
    goto LABEL_44;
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
            &v27,
            v9);
    goto LABEL_11;
  }
  v14 = Microsoft::Diagnostics::CRingBuffer::Write((Microsoft::Diagnostics::CRingBuffer *)v10);
  if ( v14 == -2147024784 )
  {
    for ( i = v10; ; i = (unsigned int *)*((_QWORD *)this + v22 + 1) )
    {
      v22 = i[16];
      if ( *i == (_DWORD)v22 )
        break;
    }
    if ( !i[10] )
      Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
        *((Microsoft::Diagnostics::CRingBuffer **)this + i[15] + 1),
        v27);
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
        (void *)0x17F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)0x800710D9LL,
        v23);
      Microsoft::Diagnostics::CRingBuffer::Clear((Microsoft::Diagnostics::CRingBuffer *)v10);
      Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
        *((Microsoft::Diagnostics::CHeartBeat **)this + 15),
        v10[11]);
    }
    else
    {
      if ( v14 == -2147024784 )
      {
        v8 = v27;
        if ( v27 )
        {
          LOBYTE(v16) = v9 != 0;
          Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(
            *((_QWORD *)this + 15),
            *((unsigned int *)v27 + 16),
            v16);
        }
        goto LABEL_44;
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x195,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
        (const char *)(unsigned int)v14,
        v23);
    }
    v8 = v27;
LABEL_44:
    v17 = 0;
    goto LABEL_14;
  }
  if ( v9 == 3 )
  {
    v20 = *(void (__fastcall **)(Microsoft::Diagnostics::CDefaultRingBufferEventStore *__hidden))(*(_QWORD *)this + 16LL);
    if ( v20 == Microsoft::Diagnostics::CDefaultRingBufferEventStore::OnRealTimeEventAdd )
      Microsoft::Diagnostics::CDefaultRingBufferEventStore::OnRealTimeEventAdd(this);
    else
      v20(this);
  }
  v17 = 1;
  v8 = v27;
LABEL_14:
  if ( v8 )
    std::default_delete<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::operator()(v15, v8);
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
  v18 = _Mtx_unlock(v4);
  if ( v18 )
    std::_Throw_C_error(v18);
  return v17;
}
