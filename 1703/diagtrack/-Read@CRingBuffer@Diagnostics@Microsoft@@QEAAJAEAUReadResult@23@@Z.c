/*
 * XREFs of ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18002110C
 * Callers:
 *     ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x180020758 (-GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEBA_NW4RingBufferType@23@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180020CAC (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180021048 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x18005C074 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@A.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     crc32 @ 0x180066050 (crc32.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D1938 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Read(
        Microsoft::Diagnostics::CRingBuffer *this,
        struct Microsoft::Diagnostics::ReadResult *a2)
{
  Microsoft::Diagnostics::CRingBuffer *v4; // rcx
  __int64 v5; // r9
  unsigned int v6; // r15d
  Microsoft::Diagnostics::CRingBuffer *v7; // rcx
  unsigned int v8; // esi
  char *v9; // r13
  _QWORD *v10; // r14
  void *v11; // rcx
  Microsoft::Diagnostics::CRingBuffer *v12; // rcx
  _QWORD *v13; // rdi
  __int64 result; // rax
  const GUID *v15; // r8
  const GUID *v16; // r9
  unsigned int v17; // ebx
  const GUID *v18; // r8
  const GUID *v19; // r9
  const GUID *v20; // r8
  char *v21; // r10
  unsigned int cData; // [rsp+20h] [rbp-128h]
  unsigned int cDataa; // [rsp+20h] [rbp-128h]
  void *Block; // [rsp+40h] [rbp-108h] BYREF
  int v25; // [rsp+48h] [rbp-100h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-F8h] BYREF
  unsigned __int8 v27[8]; // [rsp+60h] [rbp-E8h] BYREF
  int v28; // [rsp+68h] [rbp-E0h] BYREF
  int v29; // [rsp+6Ch] [rbp-DCh] BYREF
  int v30; // [rsp+70h] [rbp-D8h]
  int v31; // [rsp+74h] [rbp-D4h]
  int v32; // [rsp+78h] [rbp-D0h]
  unsigned int v33; // [rsp+7Ch] [rbp-CCh]
  char v34; // [rsp+80h] [rbp-C8h]
  _BYTE pData[32]; // [rsp+90h] [rbp-B8h] BYREF
  char *v36; // [rsp+B0h] [rbp-98h]
  __int64 v37; // [rsp+B8h] [rbp-90h]
  int *v38; // [rsp+C0h] [rbp-88h]
  __int64 v39; // [rsp+C8h] [rbp-80h]
  void **v40; // [rsp+D0h] [rbp-78h]
  __int64 v41; // [rsp+D8h] [rbp-70h]
  void **p_Block; // [rsp+E0h] [rbp-68h]
  __int64 v43; // [rsp+E8h] [rbp-60h]
  _QWORD *v44; // [rsp+F0h] [rbp-58h]
  __int64 v45; // [rsp+F8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v26[1] = -2LL;
  try
  {
    if ( !Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
            this,
            (Microsoft::Diagnostics::CRingBuffer *)((char *)this + 16),
            *((_DWORD *)this + 18)) )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v4, -2017124096);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x115,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9,
               cData);
    }
    if ( !*((_DWORD *)this + 10) )
      return 2147946706LL;
    v6 = *((_DWORD *)this + 8) % *((_DWORD *)this + 11);
    if ( *((_DWORD *)this + 10) < 0x22u )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v4, -2017124095);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x125,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9,
               cData);
    }
    if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v6, v27, 0x22u) < 0 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x12C,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9,
               cData);
    v7 = (Microsoft::Diagnostics::CRingBuffer *)(unsigned int)(v32 + v31);
    v8 = (_DWORD)v7 + v30 + 34;
    if ( v8 > *((_DWORD *)this + 10) || (unsigned int)(v32 - 1) > 0x1FFFFF || v33 > 0x3E8 || v34 && !v30 )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v7, -2017124094);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x139,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9,
               cData);
    }
    if ( v29 == *((_DWORD *)this + 12) )
    {
      if ( v8 + v6 <= *((_DWORD *)this + 11) )
      {
        v9 = (char *)a2 + 92;
        v10 = (_QWORD *)((char *)a2 + 64);
        Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
          v6 + *((_DWORD *)this + 2) + 53,
          v8,
          (_DWORD)a2 + 8,
          (_DWORD)a2 + 104,
          (__int64)a2 + 16,
          (__int64)a2 + 48,
          (__int64)a2 + 64,
          (__int64)a2 + 92);
LABEL_13:
        v25 = crc32(v11, *v10, v10[1] - *v10);
        if ( v25 == v28 )
        {
          *(_QWORD *)a2 = this;
          *((_DWORD *)a2 + 22) = *((_DWORD *)this + 12);
          v13 = (_QWORD *)((char *)a2 + 96);
          *v13 = *(_QWORD *)v27;
          v5 = 4LL;
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
          {
            v36 = v21;
            v37 = v5;
            v38 = (int *)v9;
            v39 = v5;
            v26[0] = v10[1] - *v10;
            v40 = (void **)v26;
            v41 = 8LL;
            LODWORD(Block) = *(_DWORD *)this;
            p_Block = &Block;
            v43 = v5;
            v44 = v13;
            v45 = 8LL;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_1801C77DD,
              v20,
              (LPCGUID)v5,
              7u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          return 0LL;
        }
        else
        {
          if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          {
            v36 = (char *)&v29;
            v37 = 4LL;
            v38 = &v28;
            v39 = 4LL;
            v40 = (void **)&v25;
            v41 = 4LL;
            LODWORD(Block) = *(_DWORD *)this;
            p_Block = &Block;
            v43 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C784E, v18, v19, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
          Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v12, -2017124093);
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x17A,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                   (const char *)0x10D9,
                   cDataa);
        }
      }
      std::make_unique<unsigned char [0]>(&Block, v8);
      if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v6, (unsigned __int8 *)Block, v8) >= 0 )
      {
        v9 = (char *)a2 + 92;
        v10 = (_QWORD *)((char *)a2 + 64);
        Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
          (_DWORD)Block,
          v8,
          (_DWORD)a2 + 8,
          (_DWORD)a2 + 104,
          (__int64)a2 + 16,
          (__int64)a2 + 48,
          (__int64)a2 + 64,
          (__int64)a2 + 92);
        v11 = Block;
        if ( Block )
          operator delete(Block);
        goto LABEL_13;
      }
      v17 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x15E,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
              (const char *)0x10D9,
              cData);
      if ( Block )
        operator delete(Block);
      result = v17;
    }
    else
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v36 = (char *)this + 48;
        v37 = 4LL;
        v38 = &v29;
        v39 = 4LL;
        LODWORD(Block) = *(_DWORD *)this;
        v40 = &Block;
        v41 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C78C4, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v7, -2017124092);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x148,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 cData);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x18D,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           (const char *)v5);
  }
  return result;
}
