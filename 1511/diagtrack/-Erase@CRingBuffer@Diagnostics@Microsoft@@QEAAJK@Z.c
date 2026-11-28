/*
 * XREFs of ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18001DE80
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18001DDA0 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 * Callees:
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x18001E010 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18001E324 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18001E3DC (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D6160 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Erase(Microsoft::Diagnostics::CRingBuffer *this, int a2)
{
  Microsoft::Diagnostics::CRingBuffer *v3; // rcx
  unsigned int *v4; // rcx
  unsigned int v5; // r8d
  Microsoft::Diagnostics::CRingBuffer *v6; // rcx
  int v7; // eax
  __int64 result; // rax
  UINT32 cData; // [rsp+20h] [rbp-B8h]
  UINT32 cDataa; // [rsp+20h] [rbp-B8h]
  unsigned int v11; // [rsp+30h] [rbp-A8h] BYREF
  int v12; // [rsp+34h] [rbp-A4h] BYREF
  __int64 v13; // [rsp+38h] [rbp-A0h]
  unsigned __int8 v14[8]; // [rsp+40h] [rbp-98h] BYREF
  int v15; // [rsp+48h] [rbp-90h]
  int v16; // [rsp+4Ch] [rbp-8Ch]
  _BYTE pData[32]; // [rsp+60h] [rbp-78h] BYREF
  int *v18; // [rsp+80h] [rbp-58h]
  int v19; // [rsp+88h] [rbp-50h]
  int v20; // [rsp+8Ch] [rbp-4Ch]
  unsigned int *v21; // [rsp+90h] [rbp-48h]
  int v22; // [rsp+98h] [rbp-40h]
  int v23; // [rsp+9Ch] [rbp-3Ch]
  int *v24; // [rsp+A0h] [rbp-38h]
  int v25; // [rsp+A8h] [rbp-30h]
  int v26; // [rsp+ACh] [rbp-2Ch]
  unsigned int *v27; // [rsp+B0h] [rbp-28h]
  int v28; // [rsp+B8h] [rbp-20h]
  int v29; // [rsp+BCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v31; // [rsp+E8h] [rbp+10h] BYREF

  v31 = a2;
  v13 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           this,
           *((const struct Microsoft::Diagnostics::RingBufferFileHeader **)this + 6),
           *((_DWORD *)this + 14)) )
    {
      v4 = (unsigned int *)*((_QWORD *)this + 6);
      if ( v31 == v4[8] )
      {
        if ( Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v4[4], v14, 0x16u) < 0 )
        {
          result = wil::details::in1diag3::Return_Win32PreRelease(
                     retaddr,
                     (void *)0x2D6,
                     (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                     (const char *)0x10D9,
                     cDataa);
        }
        else
        {
          v5 = v16 + v15 + 22;
          v6 = (Microsoft::Diagnostics::CRingBuffer *)*((_QWORD *)this + 6);
          if ( v5 > *((_DWORD *)v6 + 6) )
          {
            Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v6, -2017124089);
            result = wil::details::in1diag3::Return_Win32PreRelease(
                       retaddr,
                       (void *)0x2DF,
                       (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                       (const char *)0x10D9,
                       cDataa);
          }
          else
          {
            *((_DWORD *)v6 + 4) = (v5 + *((_DWORD *)v6 + 4)) % *((_DWORD *)v6 + 7);
            *(_DWORD *)(*((_QWORD *)this + 6) + 24LL) -= v5;
            ++*(_DWORD *)(*((_QWORD *)this + 6) + 32LL);
            v7 = Microsoft::Diagnostics::CRingBuffer::Flush(this);
            v4 = (unsigned int *)retaddr;
            if ( v7 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2E7,
                (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                (const char *)(unsigned int)v7,
                cDataa);
            result = 0LL;
          }
        }
      }
      else
      {
        if ( hProvider > 5u )
        {
          v18 = &v31;
          v19 = 4;
          v20 = 0;
          v21 = v4 + 8;
          v22 = 4;
          v23 = 0;
          v12 = *(char *)this;
          v24 = &v12;
          v25 = 4;
          v26 = 0;
          v11 = *((char *)this + 1);
          v27 = &v11;
          v28 = 4;
          v29 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B4DC, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        result = 0LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v3, -2017124096);
      result = wil::details::in1diag3::Return_Win32PreRelease(
                 retaddr,
                 (void *)0x2BF,
                 (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 cDataa);
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException((wil *)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EB,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v11,
      cData);
    return v11;
  }
  return result;
}
