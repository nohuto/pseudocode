/*
 * XREFs of ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x180011F84
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180103F4C (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::CheckCertForMicrosoftRoot(void *a1)
{
  unsigned int v1; // ebx
  DWORD LastError; // eax
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  DWORD v6; // eax
  DWORD v7; // eax
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+40h] [rbp+7h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+50h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+68h] [rbp+2Fh] BYREF
  DWORD dwBufferLength; // [rsp+A8h] [rbp+6Fh] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+B0h] [rbp+77h] BYREF
  PCCERT_CONTEXT Buffer; // [rsp+B8h] [rbp+7Fh] BYREF

  Buffer = 0LL;
  pChainContext = 0LL;
  pChainPara.cbSize = 0;
  pPolicyPara.cbSize = 0;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  memset(&pChainPara.RequestedUsage, 0, sizeof(pChainPara.RequestedUsage));
  *(_QWORD *)&pPolicyPara.dwFlags = 0LL;
  HIDWORD(pPolicyPara.pvExtraPolicyPara) = 0;
  dwBufferLength = 8;
  if ( !WinHttpQueryOption(a1, 0x4Eu, &Buffer, &dwBufferLength) )
  {
    LastError = GetLastError();
    v1 = ERROR_HR_FROM_WIN32(LastError);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_7;
    v5 = 21LL;
LABEL_16:
    WPP_SF_d(v4[2], v5, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v1);
    goto LABEL_7;
  }
  pChainPara.RequestedUsage.dwType = 0;
  pChainPara.cbSize = 32;
  if ( !CertGetCertificateChain(0LL, Buffer, 0LL, Buffer->hCertStore, &pChainPara, 0, 0LL, &pChainContext) )
  {
    v6 = GetLastError();
    v1 = ERROR_HR_FROM_WIN32(v6);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_7;
    v5 = 22LL;
    goto LABEL_16;
  }
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  pPolicyPara.dwFlags = 0x20000;
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v7 = GetLastError();
    v1 = ERROR_HR_FROM_WIN32(v7);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_7;
    v5 = 23LL;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24LL,
      &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
      pPolicyStatus.dwError);
  if ( pPolicyStatus.dwError )
    v1 = ERROR_HR_FROM_WIN32(pPolicyStatus.dwError);
  else
    v1 = 0;
LABEL_7:
  if ( pChainContext )
  {
    CertFreeCertificateChain(pChainContext);
    pChainContext = 0LL;
  }
  if ( Buffer )
    CertFreeCertificateContext(Buffer);
  return v1;
}
