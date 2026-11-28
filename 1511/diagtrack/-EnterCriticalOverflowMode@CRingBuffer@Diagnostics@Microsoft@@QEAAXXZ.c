/*
 * XREFs of ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D6038
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18001F48C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18003FC84 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x18001E010 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D5FC0 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::EnterCriticalOverflowMode(
        Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v1; // rax
  Microsoft::Diagnostics::CHeartBeat *v3; // rdi
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // [rsp+38h] [rbp-19h] BYREF
  int v8; // [rsp+3Ch] [rbp-15h] BYREF
  char *v9; // [rsp+40h] [rbp-11h] BYREF
  char v10; // [rsp+48h] [rbp-9h]
  _BYTE pData[32]; // [rsp+58h] [rbp+7h] BYREF
  int *v12; // [rsp+78h] [rbp+27h]
  int v13; // [rsp+80h] [rbp+2Fh]
  int v14; // [rsp+84h] [rbp+33h]
  int *v15; // [rsp+88h] [rbp+37h]
  int v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+94h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 6);
  if ( !*(_BYTE *)(v1 + 41) )
  {
    v3 = xmmword_180176D20;
    v4 = *(_DWORD *)(v1 + 24);
    v9 = (char *)xmmword_180176D20 + 152;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)xmmword_180176D20 + 152));
    *((_DWORD *)v3 + 13) += v4;
    ++*((_DWORD *)v3 + 12);
    v10 = 1;
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v9);
    if ( hProvider > 5u )
    {
      v5 = *(char *)this;
      v14 = 0;
      v17 = 0;
      v8 = v5;
      v12 = &v8;
      v7 = *((char *)this + 1);
      v15 = &v7;
      v13 = 4;
      v16 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B487, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::CRingBuffer::Clear(this);
    *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) = 1;
    v6 = Microsoft::Diagnostics::CRingBuffer::Flush(this);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x316,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)(unsigned int)v6);
  }
}
