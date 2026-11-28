/*
 * XREFs of ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x1800CC7EC
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800CCB98 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@EV-$allocator@E.c)
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
        const struct _CRYPT_XML_KEY_INFO *a1,
        void **a2)
{
  HCERTSTORE v4; // rbx
  const char *v5; // r9
  unsigned int LastErrorPreRelease; // esi
  UINT i; // esi
  CRYPT_XML_KEY_INFO_ITEM *rgKeyInfo; // rax
  unsigned __int64 v9; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v11; // r9
  const CERT_CONTEXT *v12; // rdi
  const char *v13; // r9
  void *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v4 = CertOpenStore((LPCSTR)2, 0, 0LL, 0x2000u, 0LL);
  if ( v4 )
  {
    for ( i = 0; i < a1->cKeyInfo; ++i )
    {
      rgKeyInfo = a1->rgKeyInfo;
      v9 = (unsigned __int64)i << 7;
      if ( *(DWORD *)((char *)&rgKeyInfo->dwType + v9) == 4 )
      {
        CertificateContext = CertCreateCertificateContext(
                               1u,
                               (*(const BYTE ***)((char *)&rgKeyInfo->KeyValue.ECDSAKeyValue.wszNamedCurve + v9))[2],
                               (*(_DWORD **)((char *)&rgKeyInfo->KeyValue.ECDSAKeyValue.wszNamedCurve + v9))[2]);
        v12 = CertificateContext;
        if ( !CertificateContext )
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x2A,
                                  (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
                                  v11);
          goto LABEL_10;
        }
        if ( !CertAddCertificateContextToStore(v4, CertificateContext, 3u, 0LL) )
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                  retaddr,
                                  (void *)0x2B,
                                  (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
                                  v13);
          CertFreeCertificateContext(v12);
          goto LABEL_10;
        }
        CertFreeCertificateContext(v12);
      }
    }
    v14 = v4;
    v4 = 0LL;
    LastErrorPreRelease = 0;
    *a2 = v14;
LABEL_10:
    if ( v4 )
      CertCloseStore(v4, 0);
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastErrorPreRelease(
                           retaddr,
                           (void *)0x20,
                           (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
                           v5);
  }
  return LastErrorPreRelease;
}
