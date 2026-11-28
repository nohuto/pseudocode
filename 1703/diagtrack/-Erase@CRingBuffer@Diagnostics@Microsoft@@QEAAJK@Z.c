/*
 * XREFs of ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJK@Z @ 0x180021784
 * Callers:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18002047C (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FlushHeaderAfterErase@CRingBuffer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180020B90 (-FlushHeaderAfterErase@CRingBuffer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180020CAC (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180021048 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D1938 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Erase(Microsoft::Diagnostics::CRingBuffer *this, int a2)
{
  Microsoft::Diagnostics::CRingBuffer *v3; // rcx
  const GUID *v4; // r9
  unsigned int v5; // r8d
  Microsoft::Diagnostics::CRingBuffer *v6; // rcx
  int v7; // eax
  __int64 result; // rax
  const GUID *v9; // r8
  UINT32 cData; // [rsp+20h] [rbp-C8h]
  int v11; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-B0h]
  unsigned __int8 v13[16]; // [rsp+40h] [rbp-A8h] BYREF
  int v14; // [rsp+50h] [rbp-98h]
  int v15; // [rsp+54h] [rbp-94h]
  int v16; // [rsp+58h] [rbp-90h]
  _BYTE pData[32]; // [rsp+70h] [rbp-78h] BYREF
  int *v18; // [rsp+90h] [rbp-58h]
  int v19; // [rsp+98h] [rbp-50h]
  int v20; // [rsp+9Ch] [rbp-4Ch]
  char *v21; // [rsp+A0h] [rbp-48h]
  int v22; // [rsp+A8h] [rbp-40h]
  int v23; // [rsp+ACh] [rbp-3Ch]
  int *v24; // [rsp+B0h] [rbp-38h]
  int v25; // [rsp+B8h] [rbp-30h]
  int v26; // [rsp+BCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  int v28; // [rsp+F8h] [rbp+10h] BYREF

  v28 = a2;
  v12 = -2LL;
  try
  {
    if ( Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
           this,
           (Microsoft::Diagnostics::CRingBuffer *)((char *)this + 16),
           *((_DWORD *)this + 18)) )
    {
      if ( v28 == *((_DWORD *)this + 12) )
      {
        if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, *((_DWORD *)this + 8), v13, 0x22u) < 0 )
        {
          result = wil::details::in1diag3::Return_Win32(
                     retaddr,
                     (void *)0x2F3,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                     (const char *)0x10D9,
                     cData);
        }
        else
        {
          v5 = v15 + v16 + v14 + 34;
          v6 = (Microsoft::Diagnostics::CRingBuffer *)*((unsigned int *)this + 10);
          if ( v5 > (unsigned int)v6 )
          {
            Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v6, -2017124089);
            result = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)0x2FC,
                       (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                       (const char *)0x10D9,
                       cData);
          }
          else
          {
            *((_DWORD *)this + 8) = (v5 + *((_DWORD *)this + 8)) % *((_DWORD *)this + 11);
            *((_DWORD *)this + 10) = (_DWORD)v6 - v5;
            ++*((_DWORD *)this + 12);
            v7 = Microsoft::Diagnostics::CRingBuffer::FlushHeaderAfterErase(this);
            if ( v7 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x304,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                (const char *)(unsigned int)v7,
                cData);
            result = 0LL;
          }
        }
      }
      else
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v18 = &v28;
          v19 = 4;
          v20 = 0;
          v21 = (char *)this + 48;
          v22 = 4;
          v23 = 0;
          v11 = *(_DWORD *)this;
          v24 = &v11;
          v25 = 4;
          v26 = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C75D9, v9, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        result = 0LL;
      }
    }
    else
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v3, -2017124096);
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x2D9,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                 (const char *)0x10D9,
                 cData);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x308,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           (const char *)v4);
  }
  return result;
}
