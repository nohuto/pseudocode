/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x18016D5C8
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18016D288 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18000E064 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CryptXmlClose.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x18016D154 (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRY.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@QEAXQEAU_FILETIME@@@Z @ 0x18016D458 (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 a1, _FILETIME *a2)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  _QWORD *v5; // rdi
  __int64 v6; // r15
  void *v7; // r14
  DWORD LastError; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT DocContext; // eax
  __int64 v12; // rdx
  PCRYPT_XML_SIGNATURE *rgpSignature; // rax
  PCRYPT_XML_SIGNATURE v14; // r14
  const struct _CRYPT_XML_KEY_INFO *pKeyInfo; // rcx
  int v16; // eax
  HCERTSTORE v17; // rdi
  LPCWSTR wszNamedCurve; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v20; // r9
  const CERT_CONTEXT *v21; // rbx
  int v22; // eax
  const char *v23; // r9
  HRESULT Signature; // eax
  __int64 v25; // rdx
  __int64 v26; // rdx
  LPCWSTR wszUri; // rcx
  __int64 v28; // rax
  int v30; // [rsp+30h] [rbp-69h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+38h] [rbp-61h] BYREF
  HCRYPTXML hCryptXml; // [rsp+40h] [rbp-59h] BYREF
  HCERTSTORE hCertStore; // [rsp+48h] [rbp-51h] BYREF
  CRYPT_XML_DOC_CTXT *ppStruct; // [rsp+50h] [rbp-49h] BYREF
  CRYPT_XML_SIGNATURE *v35; // [rsp+58h] [rbp-41h] BYREF
  CRYPT_XML_REFERENCE *v36; // [rsp+60h] [rbp-39h] BYREF
  CRYPT_XML_BLOB pEncoded; // [rsp+68h] [rbp-31h] BYREF
  CRYPT_XML_PROPERTY rgProperty; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v39[2]; // [rsp+90h] [rbp-9h] BYREF
  char v40; // [rsp+A0h] [rbp+7h]
  CRYPT_XML_STATUS pStatus; // [rsp+A8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  rgProperty.dwPropId = CRYPT_XML_PROPERTY_MAX_SIGNATURES;
  rgProperty.pvValue = &v30;
  pEncoded.cbData = *(_DWORD *)(a1 + 8) - *(_DWORD *)a1;
  pEncoded.pbData = *(BYTE **)a1;
  v30 = 1;
  rgProperty.cbValue = 4;
  pEncoded.dwCharset = CRYPT_XML_CHARSET_AUTO;
  hCryptXml = 0LL;
  v3 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CryptXmlClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>>(
         (__int64)v39,
         (__int64)&hCryptXml);
  v4 = CryptXmlOpenToDecode(0LL, 0x10000000u, &rgProperty, 1u, &pEncoded, (HCRYPTXML *)(v3 + 8));
  if ( v40 )
  {
    v5 = (_QWORD *)v39[0];
    v6 = v39[1];
    v7 = *(void **)v39[0];
    if ( *(_QWORD *)v39[0] )
    {
      LastError = GetLastError();
      CryptXmlClose(v7);
      SetLastError(LastError);
    }
    *v5 = v6;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    v9 = v4;
    v10 = 232LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)v9);
    goto LABEL_55;
  }
  DocContext = CryptXmlGetDocContext(hCryptXml, (const CRYPT_XML_DOC_CTXT **)&ppStruct);
  v4 = DocContext;
  if ( DocContext < 0 )
  {
    v9 = (unsigned int)DocContext;
    v10 = 235LL;
    goto LABEL_9;
  }
  if ( ppStruct->cSignature != 1 )
  {
    v12 = 236LL;
LABEL_16:
    v4 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8007000DLL);
    goto LABEL_55;
  }
  rgpSignature = ppStruct->rgpSignature;
  v14 = *rgpSignature;
  pKeyInfo = (*rgpSignature)->pKeyInfo;
  if ( !pKeyInfo )
  {
    v12 = 239LL;
    goto LABEL_16;
  }
  if ( !pKeyInfo->cKeyInfo )
  {
    v12 = 240LL;
    goto LABEL_16;
  }
  hCertStore = 0LL;
  v16 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(pKeyInfo, &hCertStore);
  v17 = hCertStore;
  v4 = v16;
  if ( v16 >= 0 )
  {
    wszNamedCurve = v14->pKeyInfo->rgKeyInfo[1].KeyValue.ECDSAKeyValue.wszNamedCurve;
    CertificateContext = CertCreateCertificateContext(
                           1u,
                           *((const BYTE **)wszNamedCurve + 2),
                           *((_DWORD *)wszNamedCurve + 2));
    v21 = CertificateContext;
    if ( !CertificateContext )
    {
      v4 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xFB,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             v20);
      goto LABEL_51;
    }
    v22 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(CertificateContext, v17, a2);
    v4 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xFC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v22);
LABEL_51:
      if ( v21 )
        CertFreeCertificateContext(v21);
      goto LABEL_53;
    }
    phKey = 0LL;
    if ( !CryptImportPublicKeyInfoEx2(1u, &v21->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &phKey) )
    {
      v4 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x105,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             v23);
      goto LABEL_49;
    }
    Signature = CryptXmlVerifySignature(v14->hSignature, phKey, 0x10000000u);
    v4 = Signature;
    if ( Signature < 0 )
    {
      v25 = 263LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v25,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)Signature);
      goto LABEL_49;
    }
    Signature = CryptXmlGetSignature(v14->hSignature, (const CRYPT_XML_SIGNATURE **)&v35);
    v4 = Signature;
    if ( Signature < 0 )
    {
      v25 = 267LL;
      goto LABEL_40;
    }
    if ( v35->SignedInfo.cReference == 1 )
    {
      Signature = CryptXmlGetReference((*v35->SignedInfo.rgpReference)->hReference, (const CRYPT_XML_REFERENCE **)&v36);
      v4 = Signature;
      if ( Signature < 0 )
      {
        v25 = 275LL;
        goto LABEL_40;
      }
      wszUri = v36->wszUri;
      if ( !wszUri )
        goto LABEL_38;
      v28 = -1LL;
      do
        ++v28;
      while ( wszUri[v28] );
      if ( v28 )
      {
        v26 = 278LL;
      }
      else
      {
LABEL_38:
        Signature = CryptXmlGetStatus(v14->hSignature, &pStatus);
        v4 = Signature;
        if ( Signature < 0 )
        {
          v25 = 282LL;
          goto LABEL_40;
        }
        if ( !pStatus.dwErrorStatus )
        {
          v4 = 0;
LABEL_49:
          if ( phKey )
            BCryptDestroyKey(phKey);
          goto LABEL_51;
        }
        if ( (pStatus.dwErrorStatus & 2) == 0 && (pStatus.dwErrorStatus & 1) == 0 )
        {
          v4 = -2147467259;
          v26 = 292LL;
LABEL_47:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v26,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
            (const char *)v4);
          goto LABEL_49;
        }
        v26 = 289LL;
      }
    }
    else
    {
      v26 = 268LL;
    }
    v4 = -2147023106;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xF4,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)(unsigned int)v16);
LABEL_53:
  if ( v17 )
    CertCloseStore(v17, 0);
LABEL_55:
  if ( hCryptXml )
    CryptXmlClose(hCryptXml);
  return v4;
}
