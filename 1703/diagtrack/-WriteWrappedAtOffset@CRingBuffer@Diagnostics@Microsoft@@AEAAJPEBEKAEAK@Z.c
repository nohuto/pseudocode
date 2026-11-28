/*
 * XREFs of ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800D2178
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D17CC (-Clear@CRingBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D1938 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(
        Microsoft::Diagnostics::CRingBuffer *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v8; // edi
  __int64 result; // rax
  const char *v10; // r9
  __int64 v11; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v8 = *((_DWORD *)this + 11);
    if ( *a4 < v8 )
    {
      if ( a3 <= v8 )
      {
        v11 = v8 - *a4;
        if ( a3 < (unsigned int)v11 )
          v11 = a3;
        memcpy_0((void *)(*a4 + 53LL + *((_QWORD *)this + 1)), a2, (unsigned int)v11);
        memcpy_0((void *)(*((_QWORD *)this + 1) + 53LL), &a2[v11], a3 - (unsigned int)v11);
        *a4 += a3;
        result = 0LL;
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x2B8,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                   (const char *)0x6F);
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(this, -2017124090);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x2B4,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x1E7);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2C6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           v10);
  }
  return result;
}
