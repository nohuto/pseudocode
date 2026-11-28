/*
 * XREFs of ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@QEAX@Z @ 0x1800CCA2C
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800CCB98 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@EV-$allocator@E.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
        PCCERT_CONTEXT pCertContext,
        HCERTSTORE hAdditionalStore)
{
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned int LastErrorPreRelease; // ebx
  struct _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+40h] [rbp+7h] BYREF
  struct _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+50h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+B0h] [rbp+77h] BYREF

  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  memset_0(&pChainPara, 0, sizeof(pChainPara));
  pChainContext = 0LL;
  pChainPara.cbSize = 32;
  memset(&pChainPara.RequestedUsage, 0, sizeof(pChainPara.RequestedUsage));
  if ( !CertGetCertificateChain(0LL, pCertContext, 0LL, hAdditionalStore, &pChainPara, 0x2000u, 0LL, &pChainContext) )
  {
    v5 = 75LL;
LABEL_9:
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v5,
                            (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
                            v4);
    goto LABEL_14;
  }
  pPolicyPara.dwFlags = 0;
  memset(&pPolicyStatus.dwError, 0, 20);
  pPolicyPara.pvExtraPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)1, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v5 = 84LL;
    goto LABEL_9;
  }
  if ( pPolicyStatus.dwError )
  {
    v6 = 85LL;
LABEL_12:
    LastErrorPreRelease = -2147023106;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
      (const char *)0x800706FELL);
    goto LABEL_14;
  }
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v5 = 87LL;
    goto LABEL_9;
  }
  if ( pPolicyStatus.dwError )
  {
    v6 = 88LL;
    goto LABEL_12;
  }
  LastErrorPreRelease = 0;
LABEL_14:
  if ( pChainContext )
    CertFreeCertificateChain(pChainContext);
  return LastErrorPreRelease;
}
