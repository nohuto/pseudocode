/*
 * XREFs of ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D2054
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18002017C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18002058C (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180020600 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *a2)
{
  char *v2; // r8
  const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *v3; // rdi
  const void **v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  UINT32 cData; // [rsp+20h] [rbp-59h]
  char pData; // [rsp+28h] [rbp-51h]
  __int64 **v14; // [rsp+30h] [rbp-49h]
  int v15; // [rsp+40h] [rbp-39h] BYREF
  DWORD dwLowDateTime; // [rsp+44h] [rbp-35h] BYREF
  __int64 v17; // [rsp+48h] [rbp-31h] BYREF
  char v18[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-9h]
  __int64 v20; // [rsp+78h] [rbp-1h]
  int *v21; // [rsp+80h] [rbp+7h]
  const GUID *v22; // [rsp+88h] [rbp+Fh]
  DWORD *p_dwLowDateTime; // [rsp+90h] [rbp+17h]
  const GUID *v24; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = (char *)a2 + 8;
  v14 = (__int64 **)((char *)a2 + 80);
  v3 = a2;
  pData = *((_BYTE *)a2 + 72);
  cData = *((_DWORD *)a2 + 16);
  v5 = (const void **)((char *)a2 + 40);
  LOBYTE(a2) = *(_BYTE *)a2;
  v6 = Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
         this,
         (__int64)a2,
         (__int64)v2,
         v5,
         cData,
         pData,
         v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v17 = *((_QWORD *)v3 + 6) - *((_QWORD *)v3 + 5);
        v19 = &v17;
        v15 = *((_DWORD *)v3 + 16);
        v21 = &v15;
        dwLowDateTime = this->dwLowDateTime;
        p_dwLowDateTime = &dwLowDateTime;
        v20 = 8LL;
        v22 = v11;
        v24 = v11;
        TlgWrite(v9, &unk_1801C7662, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)v18);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x210,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
