/*
 * XREFs of ?FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000E130
 * Callers:
 *     ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000D990 (-FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180084754 (--1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::FlushHeaderAndData(Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v1; // rdx
  const GUID *v3; // r8
  const char *v4; // r9
  int v6; // eax
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  *(_OWORD *)v1 = *((_OWORD *)this + 1);
  *(_OWORD *)(v1 + 16) = *((_OWORD *)this + 2);
  *(_OWORD *)(v1 + 32) = *((_OWORD *)this + 3);
  *(_DWORD *)(v1 + 48) = *((_DWORD *)this + 16);
  *(_BYTE *)(v1 + 52) = *((_BYTE *)this + 68);
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x35A,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
             v4);
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v6 = *(_DWORD *)this;
    v11 = 0;
    v7 = v6;
    v9 = &v7;
    v10 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169BB8, v3, (LPCGUID)v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
