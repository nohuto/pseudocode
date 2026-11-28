/*
 * XREFs of ?StopConsumingForwarder@CAgentETWConsumer@Diagnostics@Microsoft@@UEAAJAEAVIForwarder@23@@Z @ 0x18015CA30
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentETWConsumer::StopConsumingForwarder(
        Microsoft::Diagnostics::CAgentETWConsumer *this,
        struct Microsoft::Diagnostics::IForwarder *a2,
        __int64 a3,
        __int64 cData)
{
  __int64 result; // rax
  ULONG EnableProperty; // eax
  signed int v8; // eax
  unsigned int v9; // ebx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  unsigned int v12; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B0h]
  GUID ProviderId; // [rsp+50h] [rbp-A8h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+60h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-68h] BYREF
  GUID *p_ProviderId; // [rsp+B0h] [rbp-48h]
  int v18; // [rsp+B8h] [rbp-40h]
  int v19; // [rsp+BCh] [rbp-3Ch]
  unsigned int *v20; // [rsp+C0h] [rbp-38h]
  int v21; // [rsp+C8h] [rbp-30h]
  int v22; // [rsp+CCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v13 = -2LL;
  try
  {
    if ( *((_BYTE *)a2 + 8) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
    else if ( *((_QWORD *)this + 8) == -1LL )
    {
      result = 0LL;
    }
    else
    {
      ProviderId = (GUID)*((_OWORD *)a2 + 4);
      memset(&EnableParameters, 0, sizeof(EnableParameters));
      EnableParameters.Version = 2;
      EnableProperty = EnableParameters.EnableProperty;
      if ( *((_BYTE *)a2 + 57) )
        EnableProperty = 32;
      EnableParameters.EnableProperty = EnableProperty;
      v8 = EnableTraceEx2(
             *((_QWORD *)this + 8),
             &ProviderId,
             0,
             0xFFu,
             0xFFFFFFFFFFFFFFFFuLL,
             0LL,
             0,
             &EnableParameters);
      v9 = v8;
      if ( v8 > 0 )
      {
        v9 = (unsigned __int16)v8 | 0x80070000;
        v12 = v9;
      }
      else
      {
        v12 = v8;
      }
      cData = 4LL;
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        p_ProviderId = &ProviderId;
        v18 = 16;
        v19 = 0;
        v20 = &v12;
        v21 = cData;
        v22 = 0;
        TlgWrite(v10, &unk_1801D2FC9, v11, (LPCGUID)cData, cData, (EVENT_DATA_DESCRIPTOR *)pData);
        v9 = v12;
      }
      if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147023728 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)v9);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3EB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                           (const char *)cData);
  }
  return result;
}
