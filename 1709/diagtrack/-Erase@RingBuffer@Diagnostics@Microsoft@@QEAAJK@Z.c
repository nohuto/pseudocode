/*
 * XREFs of ?Erase@RingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x18004046C
 * Callers:
 *     ?DeleteData@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x180038A9C (-DeleteData@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?FlushHeaderAfterErase@RingBuffer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800406C0 (-FlushHeaderAfterErase@RingBuffer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x1800409D8 (-IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x180040BC0 (-LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     ?ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180041248 (-ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RingBuffer::Erase(Microsoft::Diagnostics::RingBuffer *this, int a2)
{
  Microsoft::Diagnostics::RingBuffer *v3; // rcx
  const GUID *v4; // r9
  __int64 result; // rax
  int v6; // edx
  const GUID *v7; // r8
  unsigned int v8; // r8d
  Microsoft::Diagnostics::RingBuffer *v9; // rcx
  int v10; // eax
  int v11; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-A0h]
  unsigned __int8 v13[16]; // [rsp+40h] [rbp-98h] BYREF
  int v14; // [rsp+50h] [rbp-88h]
  int v15; // [rsp+54h] [rbp-84h]
  int v16; // [rsp+58h] [rbp-80h]
  _BYTE pData[32]; // [rsp+70h] [rbp-68h] BYREF
  int *v18; // [rsp+90h] [rbp-48h]
  int v19; // [rsp+98h] [rbp-40h]
  int v20; // [rsp+9Ch] [rbp-3Ch]
  char *v21; // [rsp+A0h] [rbp-38h]
  int v22; // [rsp+A8h] [rbp-30h]
  int v23; // [rsp+ACh] [rbp-2Ch]
  int *v24; // [rsp+B0h] [rbp-28h]
  int v25; // [rsp+B8h] [rbp-20h]
  int v26; // [rsp+BCh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v28; // [rsp+E8h] [rbp+10h] BYREF

  v28 = a2;
  v12 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::RingBuffer::IsHeaderValid(
           this,
           (Microsoft::Diagnostics::RingBuffer *)((char *)this + 16),
           *((_DWORD *)this + 18)) )
    {
      if ( v28 == *((_DWORD *)this + 12) )
      {
        if ( Microsoft::Diagnostics::RingBuffer::ReadWrappedFromOffset(this, *((_DWORD *)this + 8), v13, 0x22u) >= 0 )
        {
          v8 = v15 + v16 + v14 + 34;
          v9 = (Microsoft::Diagnostics::RingBuffer *)*((unsigned int *)this + 10);
          if ( v8 <= (unsigned int)v9 )
          {
            *((_DWORD *)this + 8) = (v8 + *((_DWORD *)this + 8)) % *((_DWORD *)this + 11);
            *((_DWORD *)this + 10) = (_DWORD)v9 - v8;
            ++*((_DWORD *)this + 12);
            v10 = Microsoft::Diagnostics::RingBuffer::FlushHeaderAfterErase(this);
            if ( v10 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                758LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                (const char *)(unsigned int)v10);
            result = 0LL;
          }
          else
          {
            Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v9, -2017124089);
            result = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x2EE,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                       (const char *)0x10D9);
          }
        }
        else
        {
          result = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x2E5,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                     (const char *)0x10D9);
        }
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          v18 = &v28;
          v19 = v6 - 28;
          v20 = 0;
          v21 = (char *)this + 48;
          v22 = v6 - 28;
          v23 = 0;
          v11 = *(_DWORD *)this;
          v24 = &v11;
          v25 = v6 - 28;
          v26 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDCEB, v7, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        result = 0LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v3, -2017124096);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x2CB,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2FA,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           (const char *)v4);
  }
  return result;
}
