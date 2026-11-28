/*
 * XREFs of ??1RingBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F900
 * Callers:
 *     ??0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@5@@Z @ 0x180037E44 (--0RingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char.c)
 *     ??1?$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800381E0 (--1-$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VRingBuffer@Diagnostics@Mic.c)
 *     ??4?$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180038384 (--4-$unique_ptr@VRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VRingBuffer@Diagnostics@Mic.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003F814 (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FlushHeaderAndData@RingBuffer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800408A4 (-FlushHeaderAndData@RingBuffer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void __fastcall Microsoft::Diagnostics::RingBuffer::~RingBuffer(Microsoft::Diagnostics::RingBuffer *this)
{
  int v2; // eax
  Microsoft::Diagnostics::AsimovEventBuffer *v3; // rdi
  Microsoft::Diagnostics::AsimovEventBuffer *v4; // rsi
  const void *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 77) )
  {
    *((_BYTE *)this + 68) = 0;
    v2 = Microsoft::Diagnostics::RingBuffer::FlushHeaderAndData(this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        152LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)(unsigned int)v2);
  }
  v3 = (Microsoft::Diagnostics::AsimovEventBuffer *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    v4 = (Microsoft::Diagnostics::AsimovEventBuffer *)*((_QWORD *)this + 11);
    while ( v3 != v4 )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(v3);
      v3 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v3 + 152);
    }
    std::_Deallocate(*((char **)this + 10), (*((_QWORD *)this + 12) - *((_QWORD *)this + 10)) / 152LL, 0x98uLL);
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
  }
  v5 = (const void *)*((_QWORD *)this + 1);
  if ( v5 )
    UnmapViewOfFile(v5);
}
