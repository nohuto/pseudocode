/*
 * XREFs of ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18014331C
 * Callers:
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::CheckCertForMicrosoftRoot(void *a1)
{
  DWORD v1; // eax
  unsigned int v2; // ebx
  CString *v3; // rcx
  __int64 v4; // rdx
  DWORD v5; // eax
  DWORD LastError; // eax
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+40h] [rbp+7h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+50h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+68h] [rbp+2Fh] BYREF
  DWORD dwBufferLength; // [rsp+A8h] [rbp+6Fh] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+B0h] [rbp+77h] BYREF
  PCCERT_CONTEXT Buffer; // [rsp+B8h] [rbp+7Fh] BYREF

  Buffer = 0LL;
  pChainContext = 0LL;
  pChainPara.cbSize = 0;
  memset(&pChainPara.RequestedUsage, 0, sizeof(pChainPara.RequestedUsage));
  *(_QWORD *)&pPolicyPara.cbSize = 0LL;
  pPolicyPara.pvExtraPolicyPara = 0LL;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  dwBufferLength = 8;
  if ( WinHttpQueryOption(a1, 0x4Eu, &Buffer, &dwBufferLength) )
  {
    pChainPara.RequestedUsage.dwType = 0;
    pChainPara.cbSize = 32;
    if ( CertGetCertificateChain(0LL, Buffer, 0LL, Buffer->hCertStore, &pChainPara, 0, 0LL, &pChainContext) )
    {
      pPolicyPara.pvExtraPolicyPara = 0LL;
      pPolicyPara.cbSize = 16;
      pPolicyPara.dwFlags = 0x20000;
      pPolicyStatus.cbSize = 24;
      if ( CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
      {
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            24LL,
            &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids,
            pPolicyStatus.dwError);
        if ( pPolicyStatus.dwError )
          v2 = ERROR_HR_FROM_WIN32(pPolicyStatus.dwError);
        else
          v2 = 0;
      }
      else
      {
        LastError = GetLastError();
        v2 = ERROR_HR_FROM_WIN32(LastError);
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v4 = 23LL;
          goto LABEL_5;
        }
      }
    }
    else
    {
      v5 = GetLastError();
      v2 = ERROR_HR_FROM_WIN32(v5);
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v4 = 22LL;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v1 = GetLastError();
    v2 = ERROR_HR_FROM_WIN32(v1);
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v4 = 21LL;
LABEL_5:
      WPP_SF_D(*((_QWORD *)v3 + 2), v4, &WPP_b943759797273624ac32cc33dd06d9ee_Traceguids, v2);
    }
  }
  if ( pChainContext )
  {
    CertFreeCertificateChain(pChainContext);
    pChainContext = 0LL;
  }
  if ( Buffer )
    CertFreeCertificateContext(Buffer);
  return v2;
}
