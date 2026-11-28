/*
 * XREFs of ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180020CAC
 * Callers:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18002110C (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180021784 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D1A0C (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180021048 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D1938 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(
        Microsoft::Diagnostics::CRingBuffer *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  __int64 v6; // r15
  unsigned int v8; // esi
  Microsoft::Diagnostics::CRingBuffer *v9; // rcx
  __int64 v10; // rsi
  const char *v11; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a2;
  try
  {
    v8 = *((_DWORD *)this + 11);
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           this,
           (Microsoft::Diagnostics::CRingBuffer *)((char *)this + 16),
           *((_DWORD *)this + 18)) )
    {
      if ( (unsigned int)v6 >= v8 )
      {
        Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v9, -2017124091);
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x28D,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                   (const char *)0x1E7,
                   0xFFFFFFFE);
      }
      else if ( a4 > v8 )
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x291,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                   (const char *)0x6F,
                   0xFFFFFFFE);
      }
      else
      {
        v10 = v8 - (unsigned int)v6;
        if ( a4 < (unsigned int)v10 )
          v10 = a4;
        memcpy_0(a3, (const void *)(v6 + 53 + *((_QWORD *)this + 1)), (unsigned int)v10);
        memcpy_0(&a3[v10], (const void *)(*((_QWORD *)this + 1) + 53LL), a4 - (unsigned int)v10);
        result = 0LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v9, -2017124096);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x288,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 0xFFFFFFFE);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x29E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           v11);
  }
  return result;
}
