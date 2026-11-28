/*
 * XREFs of ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18001E178
 * Callers:
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18001E098 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 * Callees:
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18001E324 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18001E3DC (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAKAEAW4TriggerPersistence@@@Z @ 0x18001E480 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     crc32 @ 0x180076CD0 (crc32.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D6160 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Read(
        Microsoft::Diagnostics::CRingBuffer *this,
        struct Microsoft::Diagnostics::ReadResult *a2)
{
  Microsoft::Diagnostics::CRingBuffer *v4; // rcx
  Microsoft::Diagnostics::CRingBuffer *v5; // rcx
  unsigned int v6; // r15d
  unsigned int v7; // esi
  char *v8; // rcx
  bool v9; // cl
  char *v10; // r12
  unsigned __int8 *v11; // r13
  char *v12; // r14
  __int64 v13; // rcx
  Microsoft::Diagnostics::CRingBuffer *v14; // rcx
  __int64 result; // rax
  unsigned int v16; // ebx
  int cData; // [rsp+20h] [rbp-128h]
  unsigned int cDataa; // [rsp+20h] [rbp-128h]
  unsigned int cDatab; // [rsp+20h] [rbp-128h]
  int v20; // [rsp+40h] [rbp-108h] BYREF
  int v21; // [rsp+44h] [rbp-104h] BYREF
  unsigned __int8 *v22; // [rsp+48h] [rbp-100h] BYREF
  int v23; // [rsp+50h] [rbp-F8h] BYREF
  int v24; // [rsp+54h] [rbp-F4h] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-F0h] BYREF
  unsigned __int8 v26[4]; // [rsp+68h] [rbp-E0h] BYREF
  int v27; // [rsp+6Ch] [rbp-DCh] BYREF
  int v28; // [rsp+70h] [rbp-D8h]
  int v29; // [rsp+74h] [rbp-D4h]
  unsigned int v30; // [rsp+78h] [rbp-D0h]
  char v31; // [rsp+7Dh] [rbp-CBh]
  _BYTE pData[32]; // [rsp+80h] [rbp-C8h] BYREF
  char *v33; // [rsp+A0h] [rbp-A8h]
  __int64 v34; // [rsp+A8h] [rbp-A0h]
  unsigned __int8 *v35; // [rsp+B0h] [rbp-98h]
  __int64 v36; // [rsp+B8h] [rbp-90h]
  int *v37; // [rsp+C0h] [rbp-88h]
  __int64 v38; // [rsp+C8h] [rbp-80h]
  int *v39; // [rsp+D0h] [rbp-78h]
  __int64 v40; // [rsp+D8h] [rbp-70h]
  int *v41; // [rsp+E0h] [rbp-68h]
  __int64 v42; // [rsp+E8h] [rbp-60h]
  int *v43; // [rsp+F0h] [rbp-58h]
  __int64 v44; // [rsp+F8h] [rbp-50h]
  unsigned __int8 **v45; // [rsp+100h] [rbp-48h]
  __int64 v46; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v25[1] = -2LL;
  try
  {
    if ( !Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
            this,
            *((const struct Microsoft::Diagnostics::RingBufferFileHeader **)this + 6),
            *((_DWORD *)this + 14)) )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v4, -2017124096);
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0xFB,
               (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
               (const char *)0x10D9,
               cDataa);
    }
    v5 = (Microsoft::Diagnostics::CRingBuffer *)*((_QWORD *)this + 6);
    if ( !*((_DWORD *)v5 + 6) )
      return 2147946706LL;
    v6 = *((_DWORD *)v5 + 4) % *((_DWORD *)v5 + 7);
    if ( *((_DWORD *)v5 + 6) < 0x16u )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v5, -2017124095);
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0x10B,
               (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
               (const char *)0x10D9,
               cDataa);
    }
    if ( Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v6, v26, 0x16u) < 0 )
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0x112,
               (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
               (const char *)0x10D9,
               cDataa);
    v7 = v29 + v28 + 22;
    v8 = (char *)*((_QWORD *)this + 6);
    if ( v7 > *((_DWORD *)v8 + 6) || (unsigned int)(v29 - 1) > 0x3FFFF || v30 > 0x1F4 || v31 && !v28 )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(
        (Microsoft::Diagnostics::CRingBuffer *)v8,
        -2017124094);
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 (void *)0x11F,
                 (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 cDataa);
    }
    else if ( v27 == *((_DWORD *)v8 + 8) )
    {
      v9 = v7 + v6 > *((_DWORD *)v8 + 7);
      *((_BYTE *)a2 + 81) = *((_BYTE *)this + 1);
      if ( v9 )
      {
        nstd::make_unique<unsigned char [0]>(&v22, v7);
        if ( Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v6, v22, v7) < 0 )
        {
          v16 = wil::details::in1diag3::Return_Win32PreRelease(
                  retaddr,
                  (void *)0x147,
                  (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                  (const char *)0x10D9,
                  cDataa);
          operator delete[](v22);
          return v16;
        }
        v10 = (char *)a2 + 80;
        v11 = (unsigned __int8 *)a2 + 76;
        v12 = (char *)a2 + 48;
        Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
          (_DWORD)v22,
          v7,
          (_DWORD)a2 + 8,
          (_DWORD)a2 + 16,
          (__int64)a2 + 48,
          (__int64)a2 + 76,
          (__int64)a2 + 80);
        operator delete[](v22);
      }
      else
      {
        v10 = (char *)a2 + 80;
        v11 = (unsigned __int8 *)a2 + 76;
        v12 = (char *)a2 + 48;
        Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
          v6 + *((_DWORD *)this + 4) + 42,
          v7,
          (_DWORD)a2 + 8,
          (_DWORD)a2 + 16,
          (__int64)a2 + 48,
          (__int64)a2 + 76,
          (__int64)a2 + 80);
      }
      v24 = crc32(v13, *(_QWORD *)v12, (unsigned int)(*((_DWORD *)v12 + 2) - *(_DWORD *)v12));
      if ( v24 == *(_DWORD *)v26 )
      {
        *(_QWORD *)a2 = this;
        v5 = (struct Microsoft::Diagnostics::ReadResult *)((char *)a2 + 72);
        *((_DWORD *)a2 + 18) = *(_DWORD *)(*((_QWORD *)this + 6) + 32LL);
        if ( hProvider > 5u )
        {
          v33 = (char *)a2 + 72;
          v34 = 4LL;
          v35 = v11;
          v36 = 4LL;
          v25[0] = *((_QWORD *)v12 + 1) - *(_QWORD *)v12;
          v37 = (int *)v25;
          v38 = 8LL;
          v21 = *v10;
          v39 = &v21;
          v40 = 4LL;
          v20 = *((char *)a2 + 81);
          v41 = &v20;
          v42 = 4LL;
          v23 = *(char *)this;
          v43 = &v23;
          v44 = 4LL;
          LODWORD(v22) = *((char *)this + 1);
          v45 = &v22;
          v46 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B7F8, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        result = 0LL;
      }
      else
      {
        if ( hProvider > 5u )
        {
          v33 = (char *)&v27;
          v34 = 4LL;
          v35 = v26;
          v36 = 4LL;
          v37 = &v24;
          v38 = 4LL;
          v21 = *(char *)this;
          v39 = &v21;
          v40 = 4LL;
          v20 = *((char *)this + 1);
          v41 = &v20;
          v42 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B884, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v14, -2017124093);
        result = wil::details::in1diag3::Return_Win32PreRelease(
                   retaddr,
                   (void *)0x162,
                   (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                   (const char *)0x10D9,
                   cDatab);
      }
    }
    else
    {
      if ( hProvider > 5u )
      {
        v33 = v8 + 32;
        v34 = 4LL;
        v35 = (unsigned __int8 *)&v27;
        v36 = 4LL;
        v20 = *(char *)this;
        v37 = &v20;
        v38 = 4LL;
        v21 = *((char *)this + 1);
        v39 = &v21;
        v40 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B908, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(
        (Microsoft::Diagnostics::CRingBuffer *)v8,
        -2017124092);
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 (void *)0x12D,
                 (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 cDataa);
    }
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x174,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)(unsigned int)v22,
      cData);
    return (unsigned int)v22;
  }
  return result;
}
