/*
 * XREFs of ??1CRingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D1708
 * Callers:
 *     ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x1800208F0 (--0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@AEBV-$basic_string@GU-$ch.c)
 *     ??1?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CB3C0 (--1-$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VCRingBuffer@Diagnostics@M.c)
 * Callees:
 *     ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001EE5C (--1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x180021874 (-FlushHeaderAndData@CRingBuffer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBuffer::~CRingBuffer(Microsoft::Diagnostics::CRingBuffer *this)
{
  int v2; // eax
  Microsoft::Diagnostics::CAsimovEventBuffer *v3; // rdi
  Microsoft::Diagnostics::CAsimovEventBuffer *v4; // rsi
  const void *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 77) )
  {
    *((_BYTE *)this + 68) = 0;
    v2 = Microsoft::Diagnostics::CRingBuffer::FlushHeaderAndData(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)(unsigned int)v2);
  }
  v3 = (Microsoft::Diagnostics::CAsimovEventBuffer *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    v4 = (Microsoft::Diagnostics::CAsimovEventBuffer *)*((_QWORD *)this + 11);
    while ( v3 != v4 )
    {
      Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer(v3);
      v3 = (Microsoft::Diagnostics::CAsimovEventBuffer *)((char *)v3 + 200);
    }
    std::_Deallocate(*((char **)this + 10), (*((_QWORD *)this + 12) - *((_QWORD *)this + 10)) / 200LL, 0xC8uLL);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  v5 = (const void *)*((_QWORD *)this + 1);
  if ( v5 )
    UnmapViewOfFile(v5);
}
