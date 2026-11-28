/*
 * XREFs of sub_18024DC1C @ 0x18024DC1C
 * Callers:
 *     sub_18024CE8C @ 0x18024CE8C (sub_18024CE8C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18024B750 @ 0x18024B750 (sub_18024B750.c)
 */

__int64 __fastcall sub_18024DC1C(__int64 a1, char *a2)
{
  char v4; // si
  int v5; // edi
  CRYPT_PROVIDER_DATA *v6; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v8; // rbx
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  const CERT_CONTEXT *pCert; // rcx
  const CERT_CHAIN_CONTEXT *pChainContext; // rdx
  _BYTE v13[8]; // [rsp+20h] [rbp-89h] BYREF
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+28h] [rbp-81h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+38h] [rbp-71h] BYREF
  _QWORD pWVTData[12]; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v17[2]; // [rsp+B0h] [rbp+7h] BYREF
  GUID pgActionID; // [rsp+D0h] [rbp+27h] BYREF

  *a2 = 0;
  memset(pWVTData, 0, 0x58uLL);
  memset(v17, 0, sizeof(v17));
  pWVTData[1] = 0LL;
  pWVTData[2] = 0LL;
  pWVTData[7] = 0LL;
  pWVTData[8] = 0LL;
  LODWORD(pWVTData[0]) = 88;
  v4 = 1;
  v17[1] = 0LL;
  LODWORD(pWVTData[4]) = 1;
  pWVTData[5] = v17;
  LODWORD(pWVTData[6]) = 1;
  pgActionID.Data1 = 11191659;
  *(_DWORD *)&pgActionID.Data2 = 298896708;
  *(_DWORD *)pgActionID.Data4 = -1073692020;
  *(_DWORD *)&pgActionID.Data4[4] = -292175281;
  LODWORD(v17[0]) = 32;
  *((_QWORD *)&v17[0] + 1) = a1;
  pWVTData[3] = 0x100000002LL;
  pWVTData[9] = 4228LL;
  v5 = WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  if ( v5 >= 0 )
  {
    v6 = WTHelperProvDataFromStateData((HANDLE)pWVTData[7]);
    if ( v6 )
    {
      ProvSignerFromChain = WTHelperGetProvSignerFromChain(v6, 0, 0, 0);
      v8 = ProvSignerFromChain;
      if ( ProvSignerFromChain )
      {
        ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
        if ( ProvCertFromChain )
        {
          pCert = ProvCertFromChain->pCert;
          if ( pCert )
          {
            v5 = sub_18024B750(pCert, v13);
            if ( v5 >= 0 )
            {
              pChainContext = v8->pChainContext;
              memset(&pPolicyStatus.dwError, 0, 20);
              pPolicyPara.pvExtraPolicyPara = 0LL;
              pPolicyPara.cbSize = 24;
              pPolicyStatus.cbSize = 24;
              pPolicyPara.dwFlags = 0x20000;
              if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus)
                || pPolicyStatus.dwError
                || !v13[0] )
              {
                v4 = 0;
              }
              *a2 = v4;
            }
          }
        }
      }
    }
  }
  LODWORD(pWVTData[6]) = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  return (unsigned int)v5;
}
