/*
 * XREFs of ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@W4TriggerPersistence@@KKPEAEK@Z @ 0x18002A7C4
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4TriggerPersistence@@@Z @ 0x18001ED78 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 * Callees:
 *     crc32 @ 0x180076CD0 (crc32.c)
 *     memcpy_0 @ 0x18008A744 (memcpy_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
        __int64 a1,
        __int64 a2,
        const void **a3,
        char a4,
        int a5,
        int a6,
        __int64 a7,
        unsigned int a8)
{
  _QWORD *v9; // rbx
  unsigned int v10; // esi
  size_t v11; // rbp
  unsigned int v12; // ebx
  __int64 result; // rax
  int v14[5]; // [rsp+20h] [rbp-38h]
  __int16 v15; // [rsp+34h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v14[0] = 0;
  v9 = (_QWORD *)a2;
  v10 = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
  v11 = *(unsigned int *)(a2 + 16);
  v14[1] = a6;
  v14[2] = *(_DWORD *)(a2 + 16);
  v14[3] = v10;
  LOBYTE(v15) = a4;
  HIBYTE(v15) = a1;
  if ( a7 )
  {
    v14[0] = crc32(a1, *a3, v10);
    if ( a8 < 0x16 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x433,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v14[0]);
      __debugbreak();
    }
    *(_OWORD *)a7 = *(_OWORD *)v14;
    *(_DWORD *)(a7 + 16) = a5;
    *(_WORD *)(a7 + 20) = v15;
    if ( (unsigned int)v11 >= 0xFFFFFFEA )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43F,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x80070216LL,
        v14[0]);
      __debugbreak();
    }
    if ( (int)v11 + 22 > a8 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x440,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v14[0]);
      __debugbreak();
    }
    if ( v9[3] >= 0x10uLL )
      v9 = (_QWORD *)*v9;
    memcpy_0((void *)(a7 + 22), v9, v11);
  }
  v12 = v11 + 22;
  if ( (unsigned int)v11 >= 0xFFFFFFEA )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x443,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)0x80070216LL,
      v14[0]);
    JUMPOUT(0x1800A56DCLL);
  }
  if ( a7 )
  {
    if ( v10 + v12 < v12 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44B,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x80070216LL,
        v14[0]);
      __debugbreak();
    }
    if ( v10 + v12 > a8 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x44C,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v14[0]);
      __debugbreak();
    }
    memcpy_0((void *)(a7 + v12), *a3, v10);
  }
  result = v10 + v12;
  if ( (unsigned int)result < v12 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44F,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)0x80070216LL,
      v14[0]);
    __debugbreak();
  }
  return result;
}
