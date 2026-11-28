/*
 * XREFs of ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18003FC84
 * Callers:
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18003FD3C (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU-$char.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?_Delete@?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007D2DC (-_Delete@-$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U-$default_delete@VCAsi.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z @ 0x1800C3D80 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800C3E68 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D5FC0 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D6038 (-EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D659C (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CRingBufferEventStore::AddData(
        Microsoft::Diagnostics::CRingBuffer **this,
        const struct Microsoft::Diagnostics::UploadData *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // r13
  int v7; // eax
  __int64 v8; // r8
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v9; // rbx
  char v10; // si
  __int64 v12; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v14; // [rsp+70h] [rbp+8h] BYREF
  char *v15; // [rsp+78h] [rbp+10h]

  v4 = (_RTL_CRITICAL_SECTION *)(this + 4);
  v15 = (char *)(this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  v5 = *(char *)a2;
  v6 = *((char *)a2 + 1);
  v14 = 0LL;
  v7 = Microsoft::Diagnostics::CRingBuffer::Write(*(&this[2 * v5] + v6), (char *)a2, (__int64 *)&v14);
  v9 = v14;
  v10 = 1;
  if ( *(_BYTE *)a2 == 1 )
  {
    if ( v14 )
    {
      LODWORD(v5) = 0;
      Microsoft::Diagnostics::CRingBuffer::EnterCriticalOverflowMode(this[v6]);
      v7 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(this[v6], v9);
      if ( v7 == -2147024784 )
      {
        if ( *((_BYTE *)a2 + 1) != 1 )
          goto LABEL_13;
        LODWORD(v5) = 1;
        LODWORD(v6) = 0;
        v7 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(this[2], v9);
        if ( v7 == -2147024784 )
        {
          LODWORD(v5) = 0;
          Microsoft::Diagnostics::CRingBuffer::EnterCriticalOverflowMode(*this);
          v7 = Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(*this, v9);
        }
      }
    }
  }
  if ( v7 < 0 )
  {
    if ( v7 == -2147020583 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x11C,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
        (const char *)0x800710D9LL);
      v12 = (int)v6 + 2LL * (int)v5;
      Microsoft::Diagnostics::CRingBuffer::Clear(this[v12]);
      Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
        xmmword_180176D20,
        *(_DWORD *)(*((_QWORD *)this[v12] + 6) + 28LL));
LABEL_15:
      v10 = 0;
      goto LABEL_3;
    }
    if ( v7 != -2147024784 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x132,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_15;
    }
LABEL_13:
    if ( v9 )
    {
      LOBYTE(v8) = *((_BYTE *)v9 + 64);
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(xmmword_180176D20, *((unsigned int *)v9 + 17), v8);
    }
    goto LABEL_15;
  }
LABEL_3:
  std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(&v14);
  LeaveCriticalSection(v4);
  return v10;
}
