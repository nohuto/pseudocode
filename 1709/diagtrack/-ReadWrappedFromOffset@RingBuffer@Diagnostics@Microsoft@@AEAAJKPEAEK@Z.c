/*
 * XREFs of ?ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180041248
 * Callers:
 *     ?Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18004046C (-Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180040C98 (-Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180041394 (-RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     memcpy_0 @ 0x180019D6D (memcpy_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x1800409D8 (-IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x180040BC0 (-LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBuffer::ReadWrappedFromOffset(
        Microsoft::Diagnostics::RingBuffer *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  __int64 v6; // r15
  unsigned int v8; // esi
  Microsoft::Diagnostics::RingBuffer *v9; // rcx
  __int64 result; // rax
  const char *v11; // r9
  __int64 v12; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a2;
  try
  {
    v8 = *((_DWORD *)this + 11);
    if ( Microsoft::Diagnostics::RingBuffer::IsHeaderValid(
           this,
           (Microsoft::Diagnostics::RingBuffer *)((char *)this + 16),
           *((_DWORD *)this + 18)) )
    {
      if ( (unsigned int)v6 < v8 )
      {
        if ( a4 <= v8 )
        {
          v12 = v8 - (unsigned int)v6;
          if ( a4 < (unsigned int)v12 )
            v12 = a4;
          memcpy_0(a3, (const void *)(v6 + 53 + *((_QWORD *)this + 1)), (unsigned int)v12);
          memcpy_0(&a3[v12], (const void *)(*((_QWORD *)this + 1) + 53LL), a4 - (unsigned int)v12);
          result = 0LL;
        }
        else
        {
          result = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x283,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                     (const char *)0x6F);
        }
      }
      else
      {
        Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v9, -2017124091);
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x27F,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                   (const char *)0x1E7);
      }
    }
    else
    {
      Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v9, -2017124096);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x27A,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x290,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           v11);
  }
  return result;
}
