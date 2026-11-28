/*
 * XREFs of ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18007A62C
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_D @ 0x18010248C (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::CheckCertForMicrosoftRoot(void *a1)
{
  unsigned int v1; // ebx
  DWORD LastError; // eax
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  DWORD v6; // eax
  DWORD v7; // eax
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+40h] [rbp-9h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+50h] [rbp+7h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+68h] [rbp+1Fh] BYREF
  DWORD dwBufferLength; // [rsp+B8h] [rbp+6Fh] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+C0h] [rbp+77h] BYREF
  PCCERT_CONTEXT Buffer; // [rsp+C8h] [rbp+7Fh] BYREF

  dwBufferLength = 8;
  Buffer = 0LL;
  pChainContext = 0LL;
  pChainPara.cbSize = 0;
  memset(&pChainPara.RequestedUsage, 0, sizeof(pChainPara.RequestedUsage));
  *(_QWORD *)&pPolicyPara.cbSize = 0LL;
  pPolicyPara.pvExtraPolicyPara = 0LL;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  if ( !WinHttpQueryOption(a1, 0x4Eu, &Buffer, &dwBufferLength) )
  {
    LastError = GetLastError();
    v1 = ERROR_HR_FROM_WIN32(LastError);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_7;
    v5 = 21LL;
LABEL_22:
    WPP_SF_D(v4[2], v5, &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids, v1);
    goto LABEL_7;
  }
  pChainPara.cbSize = 32;
  pChainPara.RequestedUsage.dwType = 0;
  if ( !CertGetCertificateChain(0LL, Buffer, 0LL, Buffer->hCertStore, &pChainPara, 0, 0LL, &pChainContext) )
  {
    v6 = GetLastError();
    v1 = ERROR_HR_FROM_WIN32(v6);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_7;
    v5 = 22LL;
    goto LABEL_22;
  }
  pPolicyStatus.cbSize = 24;
  pPolicyPara.cbSize = 16;
  pPolicyPara.dwFlags = 0x20000;
  pPolicyPara.pvExtraPolicyPara = 0LL;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v7 = GetLastError();
    v1 = ERROR_HR_FROM_WIN32(v7);
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_7;
    v5 = 23LL;
    goto LABEL_22;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24LL,
      &WPP_751ceb06670a68f026d45ec6ae3e15f8_Traceguids,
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
