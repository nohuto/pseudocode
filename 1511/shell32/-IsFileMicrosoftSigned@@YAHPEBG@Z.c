/*
 * XREFs of ?IsFileMicrosoftSigned@@YAHPEBG@Z @ 0x1805D1248
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4SchemaType@2345@PEBG@Z @ 0x1805D0AA4 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4SchemaType@2345@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

_BOOL8 __fastcall IsFileMicrosoftSigned(const unsigned __int16 *a1)
{
  BOOL v2; // edi
  CRYPT_PROVIDER_DATA *v3; // rax
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+20h] [rbp-69h] BYREF
  int pWVTData; // [rsp+30h] [rbp-59h] BYREF
  __int64 v8; // [rsp+38h] [rbp-51h]
  __int64 v9; // [rsp+40h] [rbp-49h]
  int v10; // [rsp+48h] [rbp-41h]
  int v11; // [rsp+4Ch] [rbp-3Dh]
  int v12; // [rsp+50h] [rbp-39h]
  int *v13; // [rsp+58h] [rbp-31h]
  int v14; // [rsp+60h] [rbp-29h]
  HANDLE hStateData; // [rsp+68h] [rbp-21h]
  __int64 v16; // [rsp+70h] [rbp-19h]
  __int64 v17; // [rsp+78h] [rbp-11h]
  int v18; // [rsp+90h] [rbp+7h] BYREF
  const unsigned __int16 *v19; // [rsp+98h] [rbp+Fh]
  __int128 v20; // [rsp+A0h] [rbp+17h]
  GUID pgActionID; // [rsp+B0h] [rbp+27h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+C0h] [rbp+37h] BYREF

  pgActionID.Data1 = 11191659;
  v2 = 0;
  *(_DWORD *)&pgActionID.Data2 = 298896708;
  *(_DWORD *)pgActionID.Data4 = -1073692020;
  *(_DWORD *)&pgActionID.Data4[4] = -292175281;
  memset_0(&v18, 0, 0x20uLL);
  v19 = a1;
  v18 = 32;
  v20 = 0LL;
  memset_0(&pWVTData, 0, 0x58uLL);
  pWVTData = 88;
  v13 = &v18;
  v11 = 1;
  v12 = 1;
  v14 = 1;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 2;
  hStateData = 0LL;
  v16 = 0LL;
  v17 = 1088LL;
  if ( !WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, &pWVTData) )
  {
    v3 = WTHelperProvDataFromStateData(hStateData);
    if ( v3 )
    {
      ProvSignerFromChain = WTHelperGetProvSignerFromChain(v3, 0, 0, 0);
      if ( ProvSignerFromChain )
      {
        pPolicyPara.cbSize = 16;
        memset(&pPolicyStatus.dwError, 0, 20);
        pPolicyStatus.cbSize = 24;
        pPolicyPara.pvExtraPolicyPara = 0LL;
        pPolicyPara.dwFlags = 0x10000;
        if ( CertVerifyCertificateChainPolicy(
               (LPCSTR)7,
               ProvSignerFromChain->pChainContext,
               &pPolicyPara,
               &pPolicyStatus) )
        {
          v2 = pPolicyStatus.dwError == 0;
        }
      }
    }
  }
  v14 = 2;
  WinVerifyTrust(0LL, &pgActionID, &pWVTData);
  return v2;
}
