/*
 * XREFs of ?WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z @ 0x1800426AC
 * Callers:
 *     ?AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180038444 (-AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x1800387AC (-AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@2.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x18003FB5C (-CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBuffer::WriteOverflowData(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::AsimovConstantEventBuffer *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  int v10; // [rsp+40h] [rbp-29h] BYREF
  DWORD dwLowDateTime; // [rsp+44h] [rbp-25h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h] BYREF
  char pData[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  int *v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]
  DWORD *p_dwLowDateTime; // [rsp+90h] [rbp+27h]
  __int64 v19; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = Microsoft::Diagnostics::RingBuffer::CommitPreCompressBuffer(
         this,
         *(_BYTE *)a2,
         (__int64)a2 + 8,
         (__int64)a2 + 40,
         *((_DWORD *)a2 + 16),
         *((_BYTE *)a2 + 72),
         (__int64 ***)a2 + 10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        v12 = *((_QWORD *)a2 + 6) - *((_QWORD *)a2 + 5);
        v14 = &v12;
        v10 = *((_DWORD *)a2 + 16);
        v16 = &v10;
        dwLowDateTime = this->dwLowDateTime;
        p_dwLowDateTime = &dwLowDateTime;
        v15 = 8LL;
        v17 = 4LL;
        v19 = 4LL;
        TlgWrite(v7, &unk_1801DDD74, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x202,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
