/*
 * XREFs of ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800D66E8
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4TriggerPersistence@@@Z @ 0x18001ED78 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 * Callees:
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D6160 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(
        Microsoft::Diagnostics::CRingBuffer *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 result; // rax
  wil *v11; // rcx
  unsigned int v12; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h]

  try
  {
    v8 = *((_QWORD *)this + 6);
    v9 = *a4;
    if ( (unsigned int)v9 < *(_DWORD *)(v8 + 28) )
    {
      if ( a3 <= *(_DWORD *)(v8 + 28) )
      {
        if ( a3 >= *(_DWORD *)(v8 + 28) - (int)v9 )
          v12 = *(_DWORD *)(v8 + 28) - v9;
        else
          v12 = a3;
        memcpy_0((void *)(v9 + 42 + *((_QWORD *)this + 2)), a2, v12);
        memcpy_0((void *)(*((_QWORD *)this + 2) + 42LL), &a2[v12], a3 - v12);
        *a4 += a3;
        result = 0LL;
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32PreRelease(
                   retaddr,
                   (void *)0x29D,
                   (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                   (const char *)0x6F);
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(this);
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 (void *)0x299,
                 (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x1E7);
    }
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v11);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      683LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v15);
    return v15;
  }
  return result;
}
