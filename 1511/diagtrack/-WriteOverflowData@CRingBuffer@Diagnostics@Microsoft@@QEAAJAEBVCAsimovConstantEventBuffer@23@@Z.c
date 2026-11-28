/*
 * XREFs of ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D659C
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18001F48C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18003FC84 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4TriggerPersistence@@@Z @ 0x18001ED78 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::WriteOverflowData(
        Microsoft::Diagnostics::CRingBuffer *this,
        const struct Microsoft::Diagnostics::CAsimovConstantEventBuffer *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+30h] [rbp-59h] BYREF
  int v8; // [rsp+34h] [rbp-55h] BYREF
  int v9; // [rsp+38h] [rbp-51h] BYREF
  int v10; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v11; // [rsp+40h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-19h]
  __int64 v14; // [rsp+78h] [rbp-11h]
  int *v15; // [rsp+80h] [rbp-9h]
  __int64 v16; // [rsp+88h] [rbp-1h]
  int *v17; // [rsp+90h] [rbp+7h]
  __int64 v18; // [rsp+98h] [rbp+Fh]
  int *v19; // [rsp+A0h] [rbp+17h]
  __int64 v20; // [rsp+A8h] [rbp+1Fh]
  int *v21; // [rsp+B0h] [rbp+27h]
  __int64 v22; // [rsp+B8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v4 = Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
         this,
         *(_BYTE *)a2,
         (__int64)a2 + 8,
         (__int64)a2 + 40,
         *((_DWORD *)a2 + 17),
         *((_BYTE *)a2 + 64));
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( hProvider > 5u )
    {
      v11 = *((_QWORD *)a2 + 6) - *((_QWORD *)a2 + 5);
      v13 = &v11;
      v10 = *((_DWORD *)a2 + 17);
      v15 = &v10;
      v9 = *((char *)a2 + 64);
      v17 = &v9;
      v7 = *(char *)this;
      v19 = &v7;
      v8 = *((char *)this + 1);
      v21 = &v8;
      v14 = 8LL;
      v16 = 4LL;
      v18 = 4LL;
      v20 = 4LL;
      v22 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B573, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x248,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
