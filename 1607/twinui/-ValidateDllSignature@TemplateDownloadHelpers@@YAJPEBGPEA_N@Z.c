/*
 * XREFs of ?ValidateDllSignature@TemplateDownloadHelpers@@YAJPEBGPEA_N@Z @ 0x18031CB48
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x18031BE20 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z @ 0x18031A700 (-CheckCertificateForTemplateDownloadEKU@TemplateDownloadHelpers@@YAJPEBU_CERT_CONTEXT@@PEA_N@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::ValidateDllSignature(
        TemplateDownloadHelpers *this,
        unsigned __int16 *a2,
        bool *a3)
{
  char v5; // si
  LONG v6; // edi
  CRYPT_PROVIDER_DATA *v7; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  CRYPT_PROVIDER_SGNR *v9; // rbx
  CRYPT_PROVIDER_CERT *ProvCertFromChain; // rax
  bool *v11; // r8
  const CERT_CONTEXT *pCert; // rcx
  const CERT_CHAIN_CONTEXT *pChainContext; // rdx
  _CERT_CONTEXT v15; // [rsp+20h] [rbp-89h] BYREF
  __int64 v16; // [rsp+48h] [rbp-61h]
  int pWVTData; // [rsp+50h] [rbp-59h] BYREF
  __int64 v18; // [rsp+58h] [rbp-51h]
  __int64 v19; // [rsp+60h] [rbp-49h]
  int v20; // [rsp+68h] [rbp-41h]
  int v21; // [rsp+6Ch] [rbp-3Dh]
  int v22; // [rsp+70h] [rbp-39h]
  int *v23; // [rsp+78h] [rbp-31h]
  int v24; // [rsp+80h] [rbp-29h]
  HANDLE hStateData; // [rsp+88h] [rbp-21h]
  __int64 v26; // [rsp+90h] [rbp-19h]
  int v27; // [rsp+98h] [rbp-11h]
  int v28; // [rsp+9Ch] [rbp-Dh]
  int v29; // [rsp+B0h] [rbp+7h] BYREF
  TemplateDownloadHelpers *v30; // [rsp+B8h] [rbp+Fh]
  __int128 v31; // [rsp+C0h] [rbp+17h]
  GUID pgActionID; // [rsp+D0h] [rbp+27h] BYREF

  *(_BYTE *)a2 = 0;
  memset_0(&pWVTData, 0, 0x58uLL);
  memset_0(&v29, 0, 0x20uLL);
  v18 = 0LL;
  v19 = 0LL;
  hStateData = 0LL;
  v26 = 0LL;
  v28 = 0;
  pWVTData = 88;
  v5 = 1;
  v31 = 0LL;
  v21 = 1;
  v22 = 1;
  v23 = &v29;
  v24 = 1;
  pgActionID.Data1 = 11191659;
  *(_DWORD *)&pgActionID.Data2 = 298896708;
  *(_DWORD *)pgActionID.Data4 = -1073692020;
  *(_DWORD *)&pgActionID.Data4[4] = -292175281;
  v29 = 32;
  v30 = this;
  v20 = 2;
  v27 = 4228;
  v6 = WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, &pWVTData);
  if ( v6 >= 0 )
  {
    v7 = WTHelperProvDataFromStateData(hStateData);
    if ( v7 )
    {
      ProvSignerFromChain = WTHelperGetProvSignerFromChain(v7, 0, 0, 0);
      v9 = ProvSignerFromChain;
      if ( ProvSignerFromChain )
      {
        ProvCertFromChain = WTHelperGetProvCertFromChain(ProvSignerFromChain, 0);
        if ( ProvCertFromChain )
        {
          pCert = ProvCertFromChain->pCert;
          if ( pCert )
          {
            v6 = TemplateDownloadHelpers::CheckCertificateForTemplateDownloadEKU(pCert, &v15, v11);
            if ( v6 >= 0 )
            {
              pChainContext = v9->pChainContext;
              *(_QWORD *)&v15.cbCertEncoded = 0LL;
              v15.hCertStore = 0LL;
              v16 = 0LL;
              v15.pbCertEncoded = (BYTE *)0x2000000000018LL;
              v15.pCertInfo = (PCERT_INFO)24;
              if ( !CertVerifyCertificateChainPolicy(
                      (LPCSTR)7,
                      pChainContext,
                      (PCERT_CHAIN_POLICY_PARA)&v15.pbCertEncoded,
                      (PCERT_CHAIN_POLICY_STATUS)&v15.pCertInfo)
                || HIDWORD(v15.pCertInfo)
                || !LOBYTE(v15.dwCertEncodingType) )
              {
                v5 = 0;
              }
              *(_BYTE *)a2 = v5;
            }
          }
        }
      }
    }
  }
  v24 = 2;
  WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, &pWVTData);
  return (unsigned int)v6;
}
