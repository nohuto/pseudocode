/*
 * XREFs of WfpAleAuditEvent @ 0x1C0150B48
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C003173C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C00337EC (WfpAleAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0061938 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00771E0 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeAccept @ 0x1C0089880 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     RtlStringCbCopyW @ 0x1C0080888 (RtlStringCbCopyW.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     WfpAlepConvertAddressAndPortToSockAddr @ 0x1C0150D60 (WfpAlepConvertAddressAndPortToSockAddr.c)
 *     WfpReportSysErrorAsHResult @ 0x1C0157778 (WfpReportSysErrorAsHResult.c)
 */

TraceLoggingHProvider *__fastcall WfpAleAuditEvent(
        unsigned int a1,
        __int16 a2,
        unsigned __int16 a3,
        const wchar_t *a4,
        size_t a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16)
{
  __int64 v18; // r14
  const WCHAR *v19; // r12
  int v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  const wchar_t *v24; // rsi
  size_t v25; // rdi
  __int64 v26; // rax
  NTSTATUS v27; // eax
  __int64 v28; // rcx
  TraceLoggingHProvider *result; // rax
  NTSTRSAFE_PWSTR pszDest; // [rsp+20h] [rbp-E0h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+28h] [rbp-D8h]
  size_t cbDest; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v34[760]; // [rsp+48h] [rbp-B8h] BYREF

  v18 = a3;
  cbDest = a5;
  pszSrc = a4;
  memset(v34, 0, sizeof(v34));
  v19 = 0LL;
  *(_DWORD *)&v34[264] = a11;
  *(_QWORD *)&v34[272] = a15;
  *(_DWORD *)&v34[328] = a16;
  pszDest = 0LL;
  *(_QWORD *)&v34[256] = v18;
  *(_WORD *)&v34[336] = a2;
  *(_DWORD *)&v34[280] = a1;
  *(_QWORD *)&v34[344] = a12;
  *(_QWORD *)&v34[312] = a13;
  *(_QWORD *)&v34[320] = a14;
  if ( a1 <= 0x1423 )
  {
    v33 = 4;
  }
  else
  {
    v20 = 5;
    if ( a1 > 0x1425 )
      v20 = 3;
    v33 = v20;
  }
  v21 = 0LL;
  if ( a7 )
    v22 = **(_QWORD **)(a7 + 16);
  else
    v22 = 0LL;
  WfpAlepConvertAddressAndPortToSockAddr(a6, v22, a8, v34);
  WfpAlepConvertAddressAndPortToSockAddr(v23, a9, a10, &v34[128]);
  v24 = pszSrc;
  if ( !pszSrc )
    goto LABEL_14;
  v25 = cbDest;
  v26 = WfpPoolAllocNonPaged(cbDest, 0x4B656C41u, &pszDest);
  v19 = (const WCHAR *)pszDest;
  v21 = v26;
  if ( !v26 )
  {
    v27 = RtlStringCbCopyW(pszDest, v25, v24);
    if ( v27 < 0 )
    {
      result = (TraceLoggingHProvider *)WfpReportSysErrorAsHResult(v28, "RtlStringCbCopyW", (unsigned int)v27);
      v21 = (__int64)result;
      goto LABEL_15;
    }
    RtlInitUnicodeString((PUNICODE_STRING)&v34[288], v19);
LABEL_14:
    result = (TraceLoggingHProvider *)KfdAuditEvent(&v33);
LABEL_15:
    if ( !v21 )
      return result;
  }
  if ( v19 )
    WfpPoolFree((void **)&pszDest);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    return (TraceLoggingHProvider *)WPP_SF_d(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0xAu,
                                      (__int64)&WPP_4491c43e07613a6547b35c3f7ec32a08_Traceguids,
                                      a1);
  }
  return result;
}
