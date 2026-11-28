/*
 * XREFs of ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18000E954
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18000DA58 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 * Callees:
 *     ?FlushHeaderAfterErase@CRingBuffer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000E1AC (-FlushHeaderAfterErase@CRingBuffer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18000E2C0 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x18000E480 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800849E4 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Erase(
        Microsoft::Diagnostics::CRingBuffer *this,
        int a2,
        __int64 a3,
        const GUID *a4)
{
  Microsoft::Diagnostics::CRingBuffer *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  unsigned int v8; // r8d
  Microsoft::Diagnostics::CRingBuffer *v9; // rcx
  int v10; // eax
  __int64 result; // rax
  UINT32 cData; // [rsp+20h] [rbp-A8h]
  int v13; // [rsp+30h] [rbp-98h] BYREF
  __int64 v14; // [rsp+38h] [rbp-90h]
  unsigned __int8 v15[16]; // [rsp+40h] [rbp-88h] BYREF
  int v16; // [rsp+50h] [rbp-78h]
  int v17; // [rsp+54h] [rbp-74h]
  _BYTE pData[32]; // [rsp+60h] [rbp-68h] BYREF
  int *v19; // [rsp+80h] [rbp-48h]
  int v20; // [rsp+88h] [rbp-40h]
  int v21; // [rsp+8Ch] [rbp-3Ch]
  char *v22; // [rsp+90h] [rbp-38h]
  int v23; // [rsp+98h] [rbp-30h]
  int v24; // [rsp+9Ch] [rbp-2Ch]
  int *v25; // [rsp+A0h] [rbp-28h]
  int v26; // [rsp+A8h] [rbp-20h]
  int v27; // [rsp+ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v29; // [rsp+D8h] [rbp+10h] BYREF

  v29 = a2;
  v14 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           this,
           (Microsoft::Diagnostics::CRingBuffer *)((char *)this + 16),
           *((_DWORD *)this + 18),
           a4) )
    {
      if ( v29 == *((_DWORD *)this + 12) )
      {
        if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, *((_DWORD *)this + 8), v15, 0x1Du) < 0 )
        {
          result = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x2BC,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                     (const char *)0x10D9,
                     cData);
        }
        else
        {
          v8 = v17 + v16 + 29;
          v9 = (Microsoft::Diagnostics::CRingBuffer *)*((unsigned int *)this + 10);
          if ( v8 > (unsigned int)v9 )
          {
            Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v9, -2017124089);
            result = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x2C5,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                       (const char *)0x10D9,
                       cData);
          }
          else
          {
            *((_DWORD *)this + 8) = (v8 + *((_DWORD *)this + 8)) % *((_DWORD *)this + 11);
            *((_DWORD *)this + 10) = (_DWORD)v9 - v8;
            ++*((_DWORD *)this + 12);
            v10 = Microsoft::Diagnostics::CRingBuffer::FlushHeaderAfterErase(this);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x2CD,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                (const char *)(unsigned int)v10,
                cData);
            result = 0LL;
          }
        }
      }
      else
      {
        if ( (unsigned int)hProvider > 2
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v19 = &v29;
          v20 = 4;
          v21 = 0;
          v22 = (char *)this + 48;
          v23 = 4;
          v24 = 0;
          v13 = *(_DWORD *)this;
          v25 = &v13;
          v26 = 4;
          v27 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169E66, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        result = 0LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v5, -2017124096);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x2A4,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 cData);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D1,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           (const char *)v7);
  }
  return result;
}
