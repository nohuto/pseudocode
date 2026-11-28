/*
 * XREFs of ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18001E324
 * Callers:
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001DE80 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18001E178 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D6244 (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18001E3DC (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D6160 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(
        Microsoft::Diagnostics::CRingBuffer *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  __int64 v6; // r15
  __int64 v8; // rdx
  unsigned int v9; // edi
  Microsoft::Diagnostics::CRingBuffer *v10; // rcx
  __int64 v11; // rdi
  wil *v12; // rcx
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+50h] [rbp+8h]

  v6 = a2;
  try
  {
    v8 = *((_QWORD *)this + 6);
    v9 = *(_DWORD *)(v8 + 28);
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           this,
           (const struct Microsoft::Diagnostics::RingBufferFileHeader *)v8,
           *((_DWORD *)this + 14)) )
    {
      if ( (unsigned int)v6 >= v9 )
      {
        Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v10, -2017124091);
        result = wil::details::in1diag3::Return_Win32PreRelease(
                   retaddr,
                   (void *)0x271,
                   (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                   (const char *)0x1E7,
                   0xFFFFFFFE);
      }
      else if ( a4 > v9 )
      {
        result = wil::details::in1diag3::Return_Win32PreRelease(
                   retaddr,
                   (void *)0x275,
                   (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                   (const char *)0x6F,
                   0xFFFFFFFE);
      }
      else
      {
        v11 = v9 - (unsigned int)v6;
        if ( a4 < (unsigned int)v11 )
          v11 = a4;
        memcpy_0(a3, (const void *)(v6 + *((_QWORD *)this + 2) + 42LL), (unsigned int)v11);
        memcpy_0(&a3[v11], (const void *)(*((_QWORD *)this + 2) + 42LL), a4 - (unsigned int)v11);
        result = 0LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v10, -2017124096);
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 (void *)0x26C,
                 (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 0xFFFFFFFE);
    }
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x282,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v17,
      v14);
    return v17;
  }
  return result;
}
