/*
 * XREFs of ?ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087844
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18001DDA0 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 * Callees:
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x18001E010 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D5FC0 (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::ExitCriticalOverflowMode(
        Microsoft::Diagnostics::CRingBuffer *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // [rsp+30h] [rbp-68h] BYREF
  int v5; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v7; // [rsp+60h] [rbp-38h]
  int v8; // [rsp+68h] [rbp-30h]
  int v9; // [rsp+6Ch] [rbp-2Ch]
  int *v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]
  int v12; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) )
  {
    if ( hProvider > 5u )
    {
      v2 = *(char *)this;
      v9 = 0;
      v12 = 0;
      v5 = v2;
      v7 = &v5;
      v4 = *((char *)this + 1);
      v10 = &v4;
      v8 = 4;
      v11 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B433, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    Microsoft::Diagnostics::CRingBuffer::Clear(this);
    *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) = 0;
    v3 = Microsoft::Diagnostics::CRingBuffer::Flush(this);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x337,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)(unsigned int)v3);
  }
}
