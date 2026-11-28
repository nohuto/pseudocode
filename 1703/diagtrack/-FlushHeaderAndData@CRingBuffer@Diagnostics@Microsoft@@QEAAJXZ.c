/*
 * XREFs of ?FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180021874
 * Callers:
 *     ?FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180020350 (-FlushAll@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800203C8 (-FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D1708 (--1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::FlushHeaderAndData(Microsoft::Diagnostics::CRingBuffer *this)
{
  __int64 v1; // rdx
  const char *v3; // r9
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  int v9; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  int *v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+60h] [rbp-28h]
  int v13; // [rsp+64h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  *(_OWORD *)v1 = *((_OWORD *)this + 1);
  *(_OWORD *)(v1 + 16) = *((_OWORD *)this + 2);
  *(_OWORD *)(v1 + 32) = *((_OWORD *)this + 3);
  *(_DWORD *)(v1 + 48) = *((_DWORD *)this + 16);
  *(_BYTE *)(v1 + 52) = *((_BYTE *)this + 68);
  if ( !FlushViewOfFile(*((LPCVOID *)this + 1), 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x392,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
             v3);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v8 = *(_DWORD *)this;
      v13 = 0;
      v9 = v8;
      v11 = &v9;
      v12 = 4;
      TlgWrite(v5, &unk_1801C732B, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
