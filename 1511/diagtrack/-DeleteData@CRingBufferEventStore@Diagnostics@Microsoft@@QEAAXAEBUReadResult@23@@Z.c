/*
 * XREFs of ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18001DDA0
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001DE80 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E834 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800405F4 (-GetPercentageFull@CRingBufferEventStore@Diagnostics@Microsoft@@QEAANW4TriggerPersistence@@W4Tri.c)
 *     ?ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087844 (-ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800C3E68 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D5FC0 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
        Microsoft::Diagnostics::CRingBuffer **this,
        const struct Microsoft::Diagnostics::ReadResult *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // esi
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)(this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  Microsoft::Diagnostics::CBlackBox::LogEvent(
    &xmmword_180176B80,
    2LL,
    (unsigned int)*((char *)a2 + 81),
    *((unsigned int *)a2 + 18),
    *((unsigned int *)a2 + 19));
  v5 = Microsoft::Diagnostics::CRingBuffer::Erase(*(Microsoft::Diagnostics::CRingBuffer **)a2, *((_DWORD *)a2 + 18));
  v8 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x144,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)(unsigned int)v5,
      v9);
  if ( v8 == -2147020583 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x149,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)0x800710D9LL,
      v9);
    Microsoft::Diagnostics::CRingBuffer::Clear(*(Microsoft::Diagnostics::CRingBuffer **)a2);
    Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
      xmmword_180176D20,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 28LL));
  }
  else if ( v8 < 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x151,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)(unsigned int)v8,
      v9);
  }
  LOBYTE(v6) = 1;
  if ( *((_BYTE *)a2 + 80) == 1 )
  {
    LOBYTE(v7) = *((_BYTE *)a2 + 81);
    if ( Microsoft::Diagnostics::CRingBufferEventStore::GetPercentageFull(this, v6, v7) <= 50.0 )
      Microsoft::Diagnostics::CRingBuffer::ExitCriticalOverflowMode(this[*((char *)a2 + 81)]);
  }
  LeaveCriticalSection(v4);
}
