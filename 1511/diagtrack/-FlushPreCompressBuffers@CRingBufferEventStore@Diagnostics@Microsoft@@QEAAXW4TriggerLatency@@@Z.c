/*
 * XREFs of ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18001F48C
 * Callers:
 *     ??_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003774 (--_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E834 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 *     ?_Delete@?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007D2DC (-_Delete@-$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U-$default_delete@VCAsi.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z @ 0x1800C3D80 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z.c)
 *     ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D6038 (-EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D659C (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(__int64 a1, char a2)
{
  __int64 v2; // rbx
  _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rsi
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v6; // rbx
  __int64 v7; // r8
  wil *v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // r8
  int cData; // [rsp+20h] [rbp-88h]
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v13; // [rsp+38h] [rbp-70h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+40h] [rbp-68h]
  __int64 v15; // [rsp+48h] [rbp-60h]
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  __int64 *v17; // [rsp+70h] [rbp-38h]
  int v18; // [rsp+78h] [rbp-30h]
  int v19; // [rsp+7Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v15 = -2LL;
  v2 = a2;
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  v14 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  Microsoft::Diagnostics::CBlackBox::LogEvent((__int64)&xmmword_180176B80, 3, v2, 0LL, 0LL);
  if ( hProvider > 5u )
  {
    LODWORD(v12) = v2;
    v17 = &v12;
    v18 = 4;
    v19 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012ADA9, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  try
  {
    v13 = 0LL;
    v5 = v2;
    Microsoft::Diagnostics::CRingBuffer::Write(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v2 + 16));
    v6 = v13;
    if ( v13 )
    {
      Microsoft::Diagnostics::CRingBuffer::EnterCriticalOverflowMode(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v5));
      if ( (int)Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
                  *(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v5),
                  v6) < 0 )
      {
        LOBYTE(v10) = *((_BYTE *)v6 + 64);
        Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(xmmword_180176D20, *((unsigned int *)v6 + 17), v10);
      }
    }
    v12 = 0LL;
    Microsoft::Diagnostics::CRingBuffer::Write(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v5));
    if ( v12 )
    {
      LOBYTE(v7) = *(_BYTE *)(v12 + 64);
      Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(xmmword_180176D20, *(unsigned int *)(v12 + 68), v7);
    }
    std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(&v12);
    std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(&v13);
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x1BC,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)v9,
      cData);
    v4 = v14;
  }
  LeaveCriticalSection(v4);
}
