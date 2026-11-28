/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800CCB98
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x1800CC924 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800CC7D4 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CryptXmlClose.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x1800CC7EC (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRY.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@QEAX@Z @ 0x1800CCA2C (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 a1)
{
  __int64 v1; // rax
  unsigned int LastErrorPreRelease; // esi
  _QWORD *v3; // rdi
  __int64 v4; // r15
  void *v5; // r14
  DWORD LastError; // ebx
  __int64 v7; // rdx
  HRESULT DocContext; // eax
  unsigned __int64 v9; // r9
  PCRYPT_XML_SIGNATURE *rgpSignature; // rax
  PCRYPT_XML_SIGNATURE v11; // r14
  const struct _CRYPT_XML_KEY_INFO *pKeyInfo; // rcx
  int v13; // eax
  HCERTSTORE v14; // rdi
  LPCWSTR wszNamedCurve; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v17; // r9
  const CERT_CONTEXT *v18; // rbx
  int v19; // eax
  const char *v20; // r9
  HRESULT v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  HRESULT Signature; // eax
  HRESULT Reference; // eax
  LPCWSTR wszUri; // rcx
  __int64 v27; // rax
  HRESULT Status; // eax
  BCRYPT_KEY_HANDLE phKey; // [rsp+38h] [rbp-59h] BYREF
  HCRYPTXML hCryptXml; // [rsp+40h] [rbp-51h] BYREF
  int v32; // [rsp+48h] [rbp-49h] BYREF
  HCERTSTORE hCertStore; // [rsp+50h] [rbp-41h] BYREF
  CRYPT_XML_SIGNATURE *v34; // [rsp+58h] [rbp-39h] BYREF
  CRYPT_XML_DOC_CTXT *ppStruct; // [rsp+60h] [rbp-31h] BYREF
  CRYPT_XML_BLOB pEncoded; // [rsp+68h] [rbp-29h] BYREF
  CRYPT_XML_REFERENCE *v37; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v38[2]; // [rsp+80h] [rbp-11h] BYREF
  char v39; // [rsp+90h] [rbp-1h]
  CRYPT_XML_PROPERTY rgProperty; // [rsp+98h] [rbp+7h] BYREF
  CRYPT_XML_STATUS pStatus; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  rgProperty.dwPropId = CRYPT_XML_PROPERTY_MAX_SIGNATURES;
  rgProperty.pvValue = &v32;
  pEncoded.cbData = *(_DWORD *)(a1 + 8) - *(_DWORD *)a1;
  pEncoded.pbData = *(BYTE **)a1;
  v32 = 1;
  rgProperty.cbValue = 4;
  pEncoded.dwCharset = CRYPT_XML_CHARSET_AUTO;
  hCryptXml = 0LL;
  v1 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CryptXmlClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>>(
         (__int64)v38,
         (__int64)&hCryptXml);
  LastErrorPreRelease = CryptXmlOpenToDecode(0LL, 0x10000000u, &rgProperty, 1u, &pEncoded, (HCRYPTXML *)(v1 + 8));
  if ( v39 )
  {
    v3 = (_QWORD *)v38[0];
    v4 = v38[1];
    v5 = *(void **)v38[0];
    if ( *(_QWORD *)v38[0] )
    {
      LastError = GetLastError();
      CryptXmlClose(v5);
      SetLastError(LastError);
    }
    *v3 = v4;
  }
  if ( (LastErrorPreRelease & 0x80000000) != 0 )
  {
    v7 = 126LL;
LABEL_16:
    v9 = LastErrorPreRelease;
    goto LABEL_17;
  }
  DocContext = CryptXmlGetDocContext(hCryptXml, (const CRYPT_XML_DOC_CTXT **)&ppStruct);
  LastErrorPreRelease = DocContext;
  if ( DocContext < 0 )
  {
    v9 = (unsigned int)DocContext;
    v7 = 129LL;
LABEL_17:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
      (const char *)v9);
    goto LABEL_56;
  }
  if ( ppStruct->cSignature != 1 )
  {
    v7 = 130LL;
LABEL_15:
    LastErrorPreRelease = -2147024883;
    goto LABEL_16;
  }
  rgpSignature = ppStruct->rgpSignature;
  v11 = *rgpSignature;
  pKeyInfo = (*rgpSignature)->pKeyInfo;
  if ( !pKeyInfo )
  {
    v7 = 133LL;
    goto LABEL_15;
  }
  if ( !pKeyInfo->cKeyInfo )
  {
    v7 = 134LL;
    goto LABEL_15;
  }
  hCertStore = 0LL;
  v13 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(pKeyInfo, &hCertStore);
  v14 = hCertStore;
  LastErrorPreRelease = v13;
  if ( v13 >= 0 )
  {
    wszNamedCurve = v11->pKeyInfo->rgKeyInfo[1].KeyValue.ECDSAKeyValue.wszNamedCurve;
    CertificateContext = CertCreateCertificateContext(
                           1u,
                           *((const BYTE **)wszNamedCurve + 2),
                           *((_DWORD *)wszNamedCurve + 2));
    v18 = CertificateContext;
    if ( !CertificateContext )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x91,
                              (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
                              v17);
      goto LABEL_52;
    }
    v19 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(CertificateContext, v14);
    LastErrorPreRelease = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x92,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v19);
LABEL_52:
      if ( v18 )
        CertFreeCertificateContext(v18);
      goto LABEL_54;
    }
    phKey = 0LL;
    if ( !CryptImportPublicKeyInfoEx2(1u, &v18->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &phKey) )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x9B,
                              (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
                              v20);
      goto LABEL_50;
    }
    v21 = CryptXmlVerifySignature(v11->hSignature, phKey, 0x10000000u);
    LastErrorPreRelease = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 157LL;
LABEL_48:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v23,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
        (const char *)v22);
      goto LABEL_50;
    }
    Signature = CryptXmlGetSignature(v11->hSignature, (const CRYPT_XML_SIGNATURE **)&v34);
    LastErrorPreRelease = Signature;
    if ( Signature < 0 )
    {
      v22 = (unsigned int)Signature;
      v23 = 161LL;
      goto LABEL_48;
    }
    if ( v34->SignedInfo.cReference == 1 )
    {
      Reference = CryptXmlGetReference((*v34->SignedInfo.rgpReference)->hReference, (const CRYPT_XML_REFERENCE **)&v37);
      LastErrorPreRelease = Reference;
      if ( Reference < 0 )
      {
        v22 = (unsigned int)Reference;
        v23 = 167LL;
        goto LABEL_48;
      }
      wszUri = v37->wszUri;
      if ( !wszUri )
        goto LABEL_39;
      v27 = -1LL;
      do
        ++v27;
      while ( wszUri[v27] );
      if ( v27 )
      {
        v23 = 170LL;
      }
      else
      {
LABEL_39:
        Status = CryptXmlGetStatus(v11->hSignature, &pStatus);
        LastErrorPreRelease = Status;
        if ( Status < 0 )
        {
          v22 = (unsigned int)Status;
          v23 = 174LL;
          goto LABEL_48;
        }
        if ( !pStatus.dwErrorStatus )
        {
          LastErrorPreRelease = 0;
LABEL_50:
          if ( phKey )
            BCryptDestroyKey(phKey);
          goto LABEL_52;
        }
        if ( (pStatus.dwErrorStatus & 2) == 0 && (pStatus.dwErrorStatus & 1) == 0 )
        {
          LastErrorPreRelease = -2147467259;
          v23 = 184LL;
LABEL_47:
          v22 = LastErrorPreRelease;
          goto LABEL_48;
        }
        v23 = 181LL;
      }
    }
    else
    {
      v23 = 162LL;
    }
    LastErrorPreRelease = -2147023106;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8A,
    (__int64)"base\\diagnosis\\diagtrack\\engine\\xmlfilesignatureverifier.cpp",
    (const char *)(unsigned int)v13);
LABEL_54:
  if ( v14 )
    CertCloseStore(v14, 0);
LABEL_56:
  if ( hCryptXml )
    CryptXmlClose(hCryptXml);
  return LastErrorPreRelease;
}
