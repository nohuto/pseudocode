/*
 * XREFs of ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@QEAXQEAU_FILETIME@@@Z @ 0x18010E56C
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x18010E6DC (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@EV-$allocator@E.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEBU_CERT_CHAIN_CONTEXT@@P6AXPEBU1@@Z$1?CertFreeCertificateChain@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010DB90 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEBU_CERT_CHAIN_CONTEXT@@P6AXPEBU1@@Z$1-C.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
        PCCERT_CONTEXT pCertContext,
        HCERTSTORE hAdditionalStore,
        LPFILETIME pTime)
{
  unsigned int LastError; // r14d
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  struct _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+40h] [rbp-9h] BYREF
  struct _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+50h] [rbp+7h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+C8h] [rbp+7Fh] BYREF

  LastError = 0;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  memset(&pChainPara, 0, sizeof(pChainPara));
  pChainPara.cbSize = 32;
  memset(&pChainPara.RequestedUsage, 0, sizeof(pChainPara.RequestedUsage));
  pChainContext = 0LL;
  if ( CertGetCertificateChain(0LL, pCertContext, pTime, hAdditionalStore, &pChainPara, 0x2000u, 0LL, &pChainContext) )
  {
    pPolicyPara.dwFlags = 0;
    memset(&pPolicyStatus.dwError, 0, 20);
    pPolicyPara.pvExtraPolicyPara = 0LL;
    pPolicyPara.cbSize = 16;
    pPolicyStatus.cbSize = 24;
    if ( CertVerifyCertificateChainPolicy((LPCSTR)1, pChainContext, &pPolicyPara, &pPolicyStatus) )
    {
      if ( pPolicyStatus.dwError )
      {
        v9 = 87LL;
      }
      else
      {
        if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
        {
          v8 = 89LL;
          goto LABEL_9;
        }
        if ( !pPolicyStatus.dwError )
          goto LABEL_13;
        v9 = 90LL;
      }
      LastError = -2147023106;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)0x800706FELL);
      goto LABEL_13;
    }
    v8 = 86LL;
  }
  else
  {
    v8 = 77LL;
  }
LABEL_9:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                v7);
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>>(&pChainContext);
  return LastError;
}
