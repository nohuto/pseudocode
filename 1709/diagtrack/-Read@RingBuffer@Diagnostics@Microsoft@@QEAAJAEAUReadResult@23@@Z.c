/*
 * XREFs of ?Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180040C98
 * Callers:
 *     ?GetDataByRingBufferType@RingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x18003943C (-GetDataByRingBufferType@RingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@A.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x180040144 (-DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AE.c)
 *     ?IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x1800409D8 (-IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x180040BC0 (-LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     ?ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180041248 (-ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     crc32 @ 0x18014BCC8 (crc32.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::RingBuffer::Read(
        Microsoft::Diagnostics::RingBuffer *this,
        struct Microsoft::Diagnostics::ReadResult *a2)
{
  Microsoft::Diagnostics::RingBuffer *v4; // rcx
  const GUID *v5; // r9
  __int64 result; // rax
  __int64 v7; // r15
  Microsoft::Diagnostics::RingBuffer *v8; // rcx
  unsigned int v9; // esi
  const GUID *v10; // r8
  const GUID *v11; // r9
  char *v12; // r13
  _QWORD *v13; // r14
  unsigned int v14; // ebx
  Microsoft::Diagnostics::RingBuffer *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  _QWORD *v18; // rdi
  const GUID *v19; // r8
  void *Block; // [rsp+40h] [rbp-F8h] BYREF
  int v21; // [rsp+48h] [rbp-F0h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-E8h] BYREF
  unsigned __int8 v23[8]; // [rsp+60h] [rbp-D8h] BYREF
  int v24; // [rsp+68h] [rbp-D0h] BYREF
  int v25; // [rsp+6Ch] [rbp-CCh] BYREF
  int v26; // [rsp+70h] [rbp-C8h]
  int v27; // [rsp+74h] [rbp-C4h]
  int v28; // [rsp+78h] [rbp-C0h]
  unsigned int v29; // [rsp+7Ch] [rbp-BCh]
  char v30; // [rsp+80h] [rbp-B8h]
  _BYTE pData[32]; // [rsp+90h] [rbp-A8h] BYREF
  const GUID *v32; // [rsp+B0h] [rbp-88h]
  __int64 v33; // [rsp+B8h] [rbp-80h]
  int *v34; // [rsp+C0h] [rbp-78h]
  __int64 v35; // [rsp+C8h] [rbp-70h]
  void **p_Block; // [rsp+D0h] [rbp-68h]
  __int64 v37; // [rsp+D8h] [rbp-60h]
  void **v38; // [rsp+E0h] [rbp-58h]
  __int64 v39; // [rsp+E8h] [rbp-50h]
  _QWORD *v40; // [rsp+F0h] [rbp-48h]
  __int64 v41; // [rsp+F8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v22[1] = -2LL;
  try
  {
    if ( !Microsoft::Diagnostics::RingBuffer::IsHeaderValid(
            this,
            (Microsoft::Diagnostics::RingBuffer *)((char *)this + 16),
            *((_DWORD *)this + 18)) )
    {
      Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v4, -2017124096);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x107,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9);
    }
    if ( !*((_DWORD *)this + 10) )
      return 2147946706LL;
    v7 = (unsigned int)(*((_DWORD *)this + 8) % *((_DWORD *)this + 11));
    if ( *((_DWORD *)this + 10) < 0x22u )
    {
      Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v4, -2017124095);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x117,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9);
    }
    if ( Microsoft::Diagnostics::RingBuffer::ReadWrappedFromOffset(this, v7, v23, 0x22u) < 0 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x11E,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9);
    v8 = (Microsoft::Diagnostics::RingBuffer *)(unsigned int)(v28 + v27);
    v9 = (_DWORD)v8 + v26 + 34;
    if ( v9 > *((_DWORD *)this + 10) || (unsigned int)(v28 - 1) > 0x1FFFFF || v29 > 0x3E8 || v30 && !v26 )
    {
      Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v8, -2017124094);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x12B,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9);
    }
    if ( v25 != *((_DWORD *)this + 12) )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        v32 = (const GUID *)((char *)this + 48);
        v33 = 4LL;
        v34 = &v25;
        v35 = 4LL;
        LODWORD(Block) = *(_DWORD *)this;
        p_Block = &Block;
        v37 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDFD6, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v8, -2017124092);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x13A,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9);
    }
    if ( v9 + (unsigned int)v7 <= *((_DWORD *)this + 11) )
    {
      v12 = (char *)a2 + 92;
      v13 = (_QWORD *)((char *)a2 + 64);
      Microsoft::Diagnostics::RingBuffer::DeserializeUploadData(
        (__m128i *)(v7 + *((_QWORD *)this + 1) + 53LL),
        v9,
        (_BYTE *)a2 + 8,
        (_BYTE *)a2 + 104,
        (_OWORD *)a2 + 1,
        (__int64)a2 + 48,
        (_QWORD *)a2 + 8,
        (_DWORD *)a2 + 23);
LABEL_28:
      v21 = crc32(0LL, *v13, v13[1] - *v13);
      if ( v21 == v24 )
      {
        *(_QWORD *)a2 = this;
        v5 = (const GUID *)((char *)a2 + 88);
        *((_DWORD *)a2 + 22) = *((_DWORD *)this + 12);
        v18 = (_QWORD *)((char *)a2 + 96);
        *v18 = *(_QWORD *)v23;
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          v32 = v5;
          v33 = 4LL;
          v34 = (int *)v12;
          v35 = 4LL;
          v22[0] = v13[1] - *v13;
          p_Block = (void **)v22;
          v37 = 8LL;
          LODWORD(Block) = *(_DWORD *)this;
          v38 = &Block;
          v39 = 4LL;
          v40 = v18;
          v41 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDEEF, v19, v5, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        return 0LL;
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          v32 = (const GUID *)&v25;
          v33 = 4LL;
          v34 = &v24;
          v35 = 4LL;
          p_Block = (void **)&v21;
          v37 = 4LL;
          LODWORD(Block) = *(_DWORD *)this;
          v38 = &Block;
          v39 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDF60, v16, v17, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v15, -2017124093);
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x16C,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9);
      }
    }
    std::make_unique<unsigned char [0],void>(&Block, v9);
    if ( Microsoft::Diagnostics::RingBuffer::ReadWrappedFromOffset(this, v7, (unsigned __int8 *)Block, v9) >= 0 )
    {
      v12 = (char *)a2 + 92;
      v13 = (_QWORD *)((char *)a2 + 64);
      Microsoft::Diagnostics::RingBuffer::DeserializeUploadData(
        (__m128i *)Block,
        v9,
        (_BYTE *)a2 + 8,
        (_BYTE *)a2 + 104,
        (_OWORD *)a2 + 1,
        (__int64)a2 + 48,
        (_QWORD *)a2 + 8,
        (_DWORD *)a2 + 23);
      if ( Block )
        operator delete(Block);
      goto LABEL_28;
    }
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x150,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
            (const char *)0x10D9);
    if ( Block )
      operator delete(Block);
    result = v14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           (const char *)v5);
  }
  return result;
}
