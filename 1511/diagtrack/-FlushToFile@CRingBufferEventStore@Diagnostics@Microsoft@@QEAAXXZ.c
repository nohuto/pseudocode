/*
 * XREFs of ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001DF6C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x18001E010 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z @ 0x18001E834 (-LogEvent@CBlackBox@Diagnostics@Microsoft@@QEAAXW4BBTrace@23@G_K1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CRingBufferEventStore::FlushToFile(
        Microsoft::Diagnostics::CRingBufferEventStore *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  Microsoft::Diagnostics::CRingBufferEventStore *v2; // rdi
  int v3; // ebp
  int v4; // esi
  Microsoft::Diagnostics::CRingBuffer **v5; // r14
  int v6; // eax
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v2 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  Microsoft::Diagnostics::CBlackBox::LogEvent(&xmmword_180176B80, 5LL, 0LL, 0LL, 0LL);
  v3 = 0;
  do
  {
    v4 = 0;
    v5 = (Microsoft::Diagnostics::CRingBuffer **)v2;
    do
    {
      v6 = Microsoft::Diagnostics::CRingBuffer::Flush(*v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x189,
          (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
          (const char *)(unsigned int)v6,
          v7);
      ++v4;
      ++v5;
    }
    while ( (unsigned __int64)v4 < 2 );
    ++v3;
    v2 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)v2 + 16);
  }
  while ( (unsigned __int64)v3 < 2 );
  LeaveCriticalSection(v1);
}
