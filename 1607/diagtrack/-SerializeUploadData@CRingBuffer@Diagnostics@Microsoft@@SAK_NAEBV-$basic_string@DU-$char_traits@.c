/*
 * XREFs of ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KKPEAEK@Z @ 0x180011ABC
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@K@Z @ 0x18000E378 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     crc32 @ 0x180043810 (crc32.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
        char a1,
        __int64 a2,
        const void **a3,
        int a4,
        int a5,
        _FILETIME SystemTimeAsFileTime,
        unsigned int a7)
{
  unsigned int v8; // esi
  _QWORD *v10; // rbx
  _FILETIME v11; // rdi
  size_t v12; // r14
  unsigned int v13; // ebx
  __int64 result; // rax
  __int128 v15; // [rsp+20h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v8 = *((_DWORD *)a3 + 2) - *(_DWORD *)a3;
  LODWORD(v15) = 0;
  v10 = (_QWORD *)a2;
  v11 = SystemTimeAsFileTime;
  v12 = *(unsigned int *)(a2 + 16);
  HIDWORD(v15) = a5;
  LODWORD(v16) = *(_DWORD *)(a2 + 16);
  HIDWORD(v16) = v8;
  if ( SystemTimeAsFileTime )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_FILETIME *)&v15 = SystemTimeAsFileTime;
    DWORD2(v15) = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))crc32)(
                    SystemTimeAsFileTime,
                    *a3,
                    (unsigned int)(*((_DWORD *)a3 + 2) - *(_DWORD *)a3));
    if ( a7 < 0x1D )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x430,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v15);
      __debugbreak();
    }
    *(_OWORD *)*(_QWORD *)&v11 = v15;
    *(_QWORD *)(*(_QWORD *)&v11 + 16LL) = v16;
    *(_DWORD *)(*(_QWORD *)&v11 + 24LL) = a4;
    *(_BYTE *)(*(_QWORD *)&v11 + 28LL) = a1;
    if ( (unsigned int)v12 >= 0xFFFFFFE3 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x80070216LL,
        v15);
      __debugbreak();
    }
    if ( (int)v12 + 29 > a7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x43D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v15);
      __debugbreak();
    }
    if ( v10[3] >= 0x10uLL )
      v10 = (_QWORD *)*v10;
    memcpy_0((void *)(*(_QWORD *)&v11 + 29LL), v10, v12);
  }
  v13 = v12 + 29;
  if ( (unsigned int)v12 >= 0xFFFFFFE3 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x440,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x80070216LL,
      v15);
    __debugbreak();
  }
  if ( v11 )
  {
    if ( v8 + v13 < v13 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x448,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x80070216LL,
        v15);
      __debugbreak();
    }
    if ( v8 + v13 > a7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x449,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v15);
      __debugbreak();
    }
    memcpy_0((void *)(*(_QWORD *)&v11 + v13), *a3, v8);
  }
  result = v8 + v13;
  if ( (unsigned int)result < v13 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x44C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x80070216LL,
      v15);
    __debugbreak();
  }
  return result;
}
