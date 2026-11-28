/*
 * XREFs of ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18002047C
 * Callers:
 *     ?DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVCTenant@23@@Z @ 0x180022DD0 (-DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVCTenant@23@@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E43C (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180021784 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800D276C (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
        Microsoft::Diagnostics::CHeartBeat **this,
        const struct Microsoft::Diagnostics::ReadResult *a2)
{
  Microsoft::Diagnostics::CRingBufferEventStore *v4; // rbx
  int v5; // eax
  Microsoft::Diagnostics::CRingBufferEventStore *v6; // rax
  int v7; // eax
  int v8; // esi
  int *v9; // rcx
  int v10; // eax
  Microsoft::Diagnostics::CHeartBeat *v11; // rcx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF
  char v15; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::Diagnostics::CHeartBeat **v17; // [rsp+70h] [rbp+8h] BYREF
  char *v18; // [rsp+78h] [rbp+10h]

  v4 = (Microsoft::Diagnostics::CRingBufferEventStore *)(this + 5);
  v18 = (char *)(this + 5);
  v5 = _Mtx_lock((_Mtx_t)(this + 5));
  if ( v5 )
    std::_Throw_C_error(v5);
  Microsoft::Diagnostics::CBlackBox::LogEvent(
    (__int64)&qword_18024C300,
    2,
    0,
    *((unsigned int *)a2 + 22),
    *((unsigned int *)a2 + 23));
  v6 = (Microsoft::Diagnostics::CRingBufferEventStore *)(this + 1);
  if ( this + 1 != (Microsoft::Diagnostics::CHeartBeat **)v4 )
  {
    do
    {
      if ( *(_QWORD *)v6 == *(_QWORD *)a2 )
        break;
      v6 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)v6 + 8);
    }
    while ( v6 != v4 );
    if ( v6 != v4 )
    {
      v17 = this;
      wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v14, &v17);
      v7 = Microsoft::Diagnostics::CRingBuffer::Erase(*(Microsoft::Diagnostics::CRingBuffer **)a2, *((_DWORD *)a2 + 22));
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v7,
          v13);
      if ( v8 == -2147020583 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x244,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)0x800710D9LL,
          v13);
        Microsoft::Diagnostics::CRingBuffer::Clear(*(Microsoft::Diagnostics::CRingBuffer **)a2);
        Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
          this[15],
          *(_DWORD *)(*(_QWORD *)a2 + 44LL));
      }
      else if ( v8 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x24C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v8,
          v13);
      }
      v9 = *(int **)a2;
      if ( **(_DWORD **)a2 != *(_DWORD *)(*(_QWORD *)a2 + 64LL) && (double)v9[10] * 100.0 / (double)v9[11] < 80.0 )
      {
        v11 = this[v9[16] + 1];
        v12 = *(_DWORD *)v11;
        *((_DWORD *)v11 + 16) = *(_DWORD *)v11;
        *((_DWORD *)v11 + 15) = v12;
        *((_DWORD *)v11 + 14) = v12;
        *(_DWORD *)(*(_QWORD *)a2 + 64LL) = **(_DWORD **)a2;
      }
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  v10 = _Mtx_unlock(v4);
  if ( v10 )
    std::_Throw_C_error(v10);
}
