/*
 * XREFs of ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x18001E010
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012C30 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV-$basi.c)
 *     ??1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013D74 (--1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001DE80 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001DF6C (-FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180087844 (-ExitCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D6038 (-EnterCriticalOverflowMode@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Flush(Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  const char *v4; // r9
  int v6; // eax
  int v7; // [rsp+30h] [rbp-68h] BYREF
  int v8; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  int *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = *((_QWORD *)this + 6);
  v3 = *((_QWORD *)this + 2);
  *(_OWORD *)v3 = *(_OWORD *)v1;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(v1 + 16);
  *(_QWORD *)(v3 + 32) = *(_QWORD *)(v1 + 32);
  *(_WORD *)(v3 + 40) = *(_WORD *)(v1 + 40);
  if ( !FlushViewOfFile(*((LPCVOID *)this + 2), 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x39C,
             (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
             v4);
  if ( hProvider > 5u )
  {
    v6 = *(char *)this;
    v12 = 0;
    v15 = 0;
    v8 = v6;
    v10 = &v8;
    v7 = *((char *)this + 1);
    v13 = &v7;
    v11 = 4;
    v14 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B365, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
