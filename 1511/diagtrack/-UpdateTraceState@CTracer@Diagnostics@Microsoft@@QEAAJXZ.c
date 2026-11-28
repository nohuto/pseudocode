/*
 * XREFs of ?UpdateTraceState@CTracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800DAE04
 * Callers:
 *     ?UpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A0EC (-UpdateTraceState@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CTracer::UpdateTraceState(Microsoft::Diagnostics::CTracer *this)
{
  Microsoft::Diagnostics::CTracer *v1; // rbx
  __int64 result; // rax
  __int16 v3; // ax
  BSTR v4; // rdx
  int v5; // eax
  int v7; // ebx
  UINT32 cData; // [rsp+20h] [rbp-88h]
  int pData; // [rsp+28h] [rbp-80h]
  _BYTE v10[32]; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v11; // [rsp+70h] [rbp-38h]
  int v12; // [rsp+78h] [rbp-30h]
  int v13; // [rsp+7Ch] [rbp-2Ch]
  BSTR v14; // [rsp+80h] [rbp-28h]
  _DWORD v15[2]; // [rsp+88h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v1 = this;
  try
  {
    if ( *((_QWORD *)this + 6) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v3 = SysStringLen(*(BSTR *)v1);
        v4 = *(BSTR *)v1;
        v11 = v15;
        v12 = 2;
        v13 = 0;
        v14 = v4;
        v15[0] = (unsigned __int16)(2 * v3);
        v15[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012BB7B, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v10);
      }
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v1 + 5) + 80LL))(
             *((_QWORD *)v1 + 5),
             *((_QWORD *)v1 + 6));
      this = retaddr;
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          413LL,
          (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v5);
      result = 0LL;
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(this);
    pData = 3;
    cData = v7;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      (unsigned __int8 *)&GUID_NULL,
      (unsigned __int8 *)&GUID_NULL,
      0x39u,
      1500,
      cData,
      pData,
      L"CTracer::UpdateTrace() failed");
    if ( v7 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1AD,
        (__int64)"base\\diagnosis\\diagtrack\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  return result;
}
