/*
 * XREFs of ?FlushHeaderAndData@RingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800408A4
 * Callers:
 *     ?FlushAll@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038E18 (-FlushAll@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 *     ?FlushToFile@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x180039228 (-FlushToFile@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F900 (--1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBuffer::FlushHeaderAndData(Microsoft::Diagnostics::RingBuffer *this)
{
  __int64 v1; // rdx
  const char *v3; // r9
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  int v9; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]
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
             (void *)0x384,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
             v3);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v8 = *(_DWORD *)this;
      v13 = 0;
      v9 = v8;
      v11 = &v9;
      v12 = 4;
      TlgWrite(v5, &unk_1801DDA3D, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
