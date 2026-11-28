/*
 * XREFs of ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18000E544
 * Callers:
 *     ?GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4RingBufferType@23@AEAUReadResult@23@@Z @ 0x18000DD54 (-GetDataByRingBufferType@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4RingBufferType@23@.c)
 * Callees:
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18000E2C0 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18000E480 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAK@Z @ 0x180039B54 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     crc32 @ 0x180043810 (crc32.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800849E4 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Read(
        Microsoft::Diagnostics::CRingBuffer *this,
        struct Microsoft::Diagnostics::ReadResult *a2,
        __int64 a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::CRingBuffer *v6; // rcx
  __int64 v7; // r9
  unsigned int v8; // r15d
  const GUID *v9; // r8
  const GUID *v10; // r9
  Microsoft::Diagnostics::CRingBuffer *v11; // rcx
  unsigned int v12; // esi
  char *v13; // r13
  _QWORD *v14; // r14
  void *v15; // rcx
  Microsoft::Diagnostics::CRingBuffer *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r8
  _QWORD *v19; // rdi
  __int64 result; // rax
  unsigned int v21; // ebx
  unsigned int cData; // [rsp+20h] [rbp-F8h]
  unsigned int cDataa; // [rsp+20h] [rbp-F8h]
  void *Block; // [rsp+30h] [rbp-E8h] BYREF
  int v25; // [rsp+38h] [rbp-E0h] BYREF
  _QWORD v26[2]; // [rsp+40h] [rbp-D8h] BYREF
  unsigned __int8 v27[8]; // [rsp+50h] [rbp-C8h] BYREF
  int v28; // [rsp+58h] [rbp-C0h] BYREF
  int v29; // [rsp+5Ch] [rbp-BCh] BYREF
  unsigned int v30; // [rsp+60h] [rbp-B8h]
  int v31; // [rsp+64h] [rbp-B4h]
  unsigned int v32; // [rsp+68h] [rbp-B0h]
  char v33; // [rsp+6Ch] [rbp-ACh]
  _BYTE pData[32]; // [rsp+70h] [rbp-A8h] BYREF
  const GUID *v35; // [rsp+90h] [rbp-88h]
  __int64 v36; // [rsp+98h] [rbp-80h]
  int *v37; // [rsp+A0h] [rbp-78h]
  __int64 v38; // [rsp+A8h] [rbp-70h]
  void **v39; // [rsp+B0h] [rbp-68h]
  __int64 v40; // [rsp+B8h] [rbp-60h]
  void **p_Block; // [rsp+C0h] [rbp-58h]
  __int64 v42; // [rsp+C8h] [rbp-50h]
  _QWORD *v43; // [rsp+D0h] [rbp-48h]
  __int64 v44; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v26[1] = -2LL;
  try
  {
    if ( !Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
            this,
            (Microsoft::Diagnostics::CRingBuffer *)((char *)this + 16),
            *((_DWORD *)this + 18),
            a4) )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v6, -2017124096);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xFF,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9,
               cData);
    }
    if ( !*((_DWORD *)this + 10) )
      return 2147946706LL;
    v8 = *((_DWORD *)this + 8) % *((_DWORD *)this + 11);
    if ( *((_DWORD *)this + 10) < 0x1Du )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v6, -2017124095);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x10F,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9,
               cData);
    }
    if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v8, v27, 0x1Du) < 0 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x116,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9,
               cData);
    v11 = (Microsoft::Diagnostics::CRingBuffer *)v30;
    v12 = v31 + v30 + 29;
    if ( v12 > *((_DWORD *)this + 10) || (unsigned int)(v31 - 1) > 0x3FFFF || v32 > 0x1F4 || v33 && !v30 )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(
        (Microsoft::Diagnostics::CRingBuffer *)v30,
        -2017124094);
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x123,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
               (const char *)0x10D9,
               cData);
    }
    if ( v29 == *((_DWORD *)this + 12) )
    {
      if ( v12 + v8 <= *((_DWORD *)this + 11) )
      {
        v13 = (char *)a2 + 76;
        v14 = (_QWORD *)((char *)a2 + 48);
        Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
          v8 + *((_DWORD *)this + 2) + 53,
          v12,
          (_DWORD)a2 + 8,
          (_DWORD)a2 + 16,
          (__int64)a2 + 48,
          (__int64)a2 + 76);
LABEL_13:
        v25 = crc32(v15, *v14, v14[1] - *v14);
        if ( v25 == v28 )
        {
          *(_QWORD *)a2 = this;
          v18 = (const GUID *)((char *)a2 + 72);
          *((_DWORD *)a2 + 18) = *((_DWORD *)this + 12);
          v19 = (_QWORD *)((char *)a2 + 80);
          *v19 = *(_QWORD *)v27;
          if ( (unsigned int)hProvider > 4 )
          {
            v7 = 0x100000LL;
            if ( (qword_1801CD860 & 0x100000) != 0 && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
            {
              v35 = v18;
              v36 = 4LL;
              v37 = (int *)v13;
              v38 = 4LL;
              v26[0] = v14[1] - *v14;
              v39 = (void **)v26;
              v40 = 8LL;
              LODWORD(Block) = *(_DWORD *)this;
              p_Block = &Block;
              v42 = 4LL;
              v43 = v19;
              v44 = 8LL;
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_18016A044,
                v18,
                (LPCGUID)0x100000,
                7u,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          return 0LL;
        }
        else
        {
          if ( (unsigned int)hProvider > 2
            && (qword_1801CD860 & 0x10000) != 0
            && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
          {
            v35 = (const GUID *)&v29;
            v36 = 4LL;
            v37 = &v28;
            v38 = 4LL;
            v39 = (void **)&v25;
            v40 = 4LL;
            LODWORD(Block) = *(_DWORD *)this;
            p_Block = &Block;
            v42 = 4LL;
            TlgWrite(
              (TraceLoggingHProvider)&hProvider,
              &unk_18016A0B5,
              v17,
              (LPCGUID)v7,
              6u,
              (EVENT_DATA_DESCRIPTOR *)pData);
          }
          Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v16, -2017124093);
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x164,
                   (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                   (const char *)0x10D9,
                   cDataa);
        }
      }
      std::make_unique<unsigned char [0]>(&Block, v12);
      if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v8, (unsigned __int8 *)Block, v12) >= 0 )
      {
        v13 = (char *)a2 + 76;
        v14 = (_QWORD *)((char *)a2 + 48);
        Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
          (_DWORD)Block,
          v12,
          (_DWORD)a2 + 8,
          (_DWORD)a2 + 16,
          (__int64)a2 + 48,
          (__int64)a2 + 76);
        v15 = Block;
        if ( Block )
          operator delete(Block);
        goto LABEL_13;
      }
      v21 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x148,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
              (const char *)0x10D9,
              cData);
      if ( Block )
        operator delete(Block);
      result = v21;
    }
    else
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1801CD860 & 0x10000) != 0
        && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
      {
        v35 = (const GUID *)((char *)this + 48);
        v36 = 4LL;
        v37 = &v29;
        v38 = 4LL;
        LODWORD(Block) = *(_DWORD *)this;
        v39 = &Block;
        v40 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A12B, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v11, -2017124092);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x132,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 cData);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x177,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           (const char *)v7);
  }
  return result;
}
