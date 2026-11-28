/*
 * XREFs of ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18001E098
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18001E178 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E834 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18002C5F4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1800C3E68 (-IncreaseResetEventSubStoreCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D5FC0 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
        __int64 a1,
        char a2,
        struct Microsoft::Diagnostics::ReadResult *a3)
{
  __int64 v4; // rdi
  _RTL_CRITICAL_SECTION *v6; // rbx
  char v7; // si
  __int64 v8; // r15
  __int64 *v9; // rdi
  __int64 v10; // rbp
  int v11; // eax
  __int64 v13; // rdi
  int v14; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF
  char v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h]

  v4 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  v18 = a1 + 32;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v7 = 0;
  Microsoft::Diagnostics::CBlackBox::LogEvent(&xmmword_180176B80, 1LL, (unsigned __int16)v4, 0LL, 0LL);
  v8 = v4;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 8 * v4) + 48LL) + 41LL) )
    v16 = 0x100000000LL;
  else
    v16 = 1LL;
  v9 = &v16;
  while ( 1 )
  {
    v10 = *(int *)v9;
    v11 = Microsoft::Diagnostics::CRingBuffer::Read(
            *(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * (v8 + 2 * v10)),
            a3);
    if ( v11 >= 0 )
    {
      v7 = 1;
      goto LABEL_6;
    }
    if ( v11 != -2147020590 )
      break;
    v9 = (__int64 *)((char *)v9 + 4);
    if ( v9 == (__int64 *)&v17 )
      goto LABEL_6;
  }
  if ( v11 == -2147020583 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xC5,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)0x800710D9LL,
      v14);
    v13 = v8 + 2 * v10;
    Microsoft::Diagnostics::CRingBuffer::Clear(*(Microsoft::Diagnostics::CRingBuffer **)(a1 + 8 * v13));
    Microsoft::Diagnostics::CHeartBeat::IncreaseResetEventSubStoreCounter(
      xmmword_180176D20,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8 * v13) + 48LL) + 28LL));
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xCE,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
      (const char *)(unsigned int)v11,
      v14);
  }
LABEL_6:
  LeaveCriticalSection(v6);
  return v7;
}
