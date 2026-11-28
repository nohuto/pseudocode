/*
 * XREFs of WfpAleAuditEvent @ 0x1C014FF8C
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000D0B8 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C001844C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00568BC (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C005A87C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     RtlStringCbCopyW @ 0x1C009ED68 (RtlStringCbCopyW.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WfpAlepConvertAddressAndPortToSockAddr @ 0x1C01501AC (WfpAlepConvertAddressAndPortToSockAddr.c)
 *     WfpReportSysErrorAsHResult @ 0x1C015A874 (WfpReportSysErrorAsHResult.c)
 */

PDEVICE_OBJECT *__fastcall WfpAleAuditEvent(
        unsigned int a1,
        USHORT a2,
        unsigned __int16 a3,
        const wchar_t *a4,
        size_t a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned __int16 a8,
        __int64 a9,
        unsigned __int16 a10,
        unsigned __int16 a11,
        WCHAR *a12,
        WCHAR *a13,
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
  PDEVICE_OBJECT *result; // rax
  NTSTRSAFE_PWSTR pszDest; // [rsp+20h] [rbp-E0h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+28h] [rbp-D8h]
  size_t cbDest; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v34[48]; // [rsp+48h] [rbp-B8h] BYREF

  v18 = a3;
  cbDest = a5;
  pszSrc = a4;
  memset(v34, 0, sizeof(v34));
  v19 = 0LL;
  LODWORD(v34[16].Buffer) = a11;
  *(_QWORD *)&v34[17].Length = a15;
  LODWORD(v34[20].Buffer) = a16;
  pszDest = 0LL;
  *(_QWORD *)&v34[16].Length = v18;
  v34[21].Length = a2;
  LODWORD(v34[17].Buffer) = a1;
  v34[21].Buffer = a12;
  v34[19].Buffer = a13;
  *(_QWORD *)&v34[20].Length = a14;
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
  WfpAlepConvertAddressAndPortToSockAddr(v23, a9, a10, &v34[8]);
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
      result = (PDEVICE_OBJECT *)WfpReportSysErrorAsHResult(v28, "RtlStringCbCopyW", (unsigned int)v27);
      v21 = (__int64)result;
      goto LABEL_15;
    }
    RtlInitUnicodeString(&v34[18], v19);
LABEL_14:
    result = (PDEVICE_OBJECT *)KfdAuditEvent(&v33);
LABEL_15:
    if ( !v21 )
      return result;
  }
  if ( v19 )
    WfpPoolFree((void **)&pszDest);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_d(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xAu,
                               (__int64)&WPP_4491c43e07613a6547b35c3f7ec32a08_Traceguids,
                               a1);
  }
  return result;
}
