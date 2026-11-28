/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x18010E6DC
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18010E3A4 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800156B8 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CryptXmlClose.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?BCryptDestroyKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010DB30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-BCryptDestroyKey@@YAJ0@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CryptXmlClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010DB50 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CryptXmlClose@@YAJ0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CertCloseStoreNoParam@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010DB70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CertCloseStoreNoParam@de.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1?CertFreeCertificateContext@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010DBB0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1-CertFre.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x18010E26C (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRY.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@QEAXQEAU_FILETIME@@@Z @ 0x18010E56C (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 a1, _FILETIME *a2)
{
  __int64 v3; // rax
  unsigned int v4; // edi
  _QWORD *v5; // rsi
  __int64 v6; // r15
  void *v7; // r14
  DWORD LastError; // ebx
  __int64 v9; // rdx
  HRESULT DocContext; // eax
  unsigned __int64 v11; // r9
  PCRYPT_XML_SIGNATURE *rgpSignature; // rax
  PCRYPT_XML_SIGNATURE v13; // rsi
  const struct _CRYPT_XML_KEY_INFO *pKeyInfo; // rcx
  int v15; // eax
  LPCWSTR wszNamedCurve; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v18; // r9
  const CERT_CONTEXT *v19; // rbx
  int v20; // eax
  const char *v21; // r9
  HRESULT v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  HRESULT Signature; // eax
  HRESULT Reference; // eax
  LPCWSTR wszUri; // rcx
  __int64 v28; // rax
  HRESULT Status; // eax
  int v31; // [rsp+30h] [rbp-79h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+38h] [rbp-71h] BYREF
  HCERTSTORE hAdditionalStore; // [rsp+40h] [rbp-69h] BYREF
  HCRYPTXML hCryptXml; // [rsp+48h] [rbp-61h] BYREF
  CRYPT_XML_DOC_CTXT *ppStruct; // [rsp+50h] [rbp-59h] BYREF
  CRYPT_XML_SIGNATURE *v36; // [rsp+58h] [rbp-51h] BYREF
  CRYPT_XML_REFERENCE *v37; // [rsp+60h] [rbp-49h] BYREF
  const CERT_CONTEXT *v38; // [rsp+68h] [rbp-41h] BYREF
  CRYPT_XML_BLOB pEncoded; // [rsp+70h] [rbp-39h] BYREF
  CRYPT_XML_PROPERTY rgProperty; // [rsp+80h] [rbp-29h] BYREF
  _QWORD v41[2]; // [rsp+98h] [rbp-11h] BYREF
  char v42; // [rsp+A8h] [rbp-1h]
  CRYPT_XML_STATUS pStatus; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  rgProperty.dwPropId = CRYPT_XML_PROPERTY_MAX_SIGNATURES;
  rgProperty.pvValue = &v31;
  pEncoded.cbData = *(_DWORD *)(a1 + 8) - *(_DWORD *)a1;
  pEncoded.pbData = *(BYTE **)a1;
  v31 = 1;
  rgProperty.cbValue = 4;
  pEncoded.dwCharset = CRYPT_XML_CHARSET_AUTO;
  hCryptXml = 0LL;
  v3 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CryptXmlClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>>(
         (__int64)v41,
         (__int64)&hCryptXml);
  v4 = CryptXmlOpenToDecode(0LL, 0x10000000u, &rgProperty, 1u, &pEncoded, (HCRYPTXML *)(v3 + 8));
  if ( v42 )
  {
    v5 = (_QWORD *)v41[0];
    v6 = v41[1];
    v7 = *(void **)v41[0];
    if ( *(_QWORD *)v41[0] )
    {
      LastError = GetLastError();
      CryptXmlClose(v7);
      SetLastError(LastError);
    }
    *v5 = v6;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    v9 = 247LL;
LABEL_16:
    v11 = v4;
    goto LABEL_17;
  }
  DocContext = CryptXmlGetDocContext(hCryptXml, (const CRYPT_XML_DOC_CTXT **)&ppStruct);
  v4 = DocContext;
  if ( DocContext >= 0 )
  {
    if ( ppStruct->cSignature != 1 )
    {
      v9 = 251LL;
LABEL_15:
      v4 = -2147024883;
      goto LABEL_16;
    }
    rgpSignature = ppStruct->rgpSignature;
    v13 = *rgpSignature;
    pKeyInfo = (*rgpSignature)->pKeyInfo;
    if ( !pKeyInfo )
    {
      v9 = 254LL;
      goto LABEL_15;
    }
    if ( !pKeyInfo->cKeyInfo )
    {
      v9 = 255LL;
      goto LABEL_15;
    }
    hAdditionalStore = 0LL;
    v15 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(
            pKeyInfo,
            &hAdditionalStore);
    v4 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x103,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v15);
LABEL_52:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CertCloseStoreNoParam(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&hAdditionalStore);
      goto LABEL_53;
    }
    wszNamedCurve = v13->pKeyInfo->rgKeyInfo[1].KeyValue.ECDSAKeyValue.wszNamedCurve;
    CertificateContext = CertCreateCertificateContext(
                           1u,
                           *((const BYTE **)wszNamedCurve + 2),
                           *((_DWORD *)wszNamedCurve + 2));
    v38 = CertificateContext;
    v19 = CertificateContext;
    if ( !CertificateContext )
    {
      v4 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x10A,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             v18);
LABEL_51:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,0,std::nullptr_t>>>(&v38);
      goto LABEL_52;
    }
    v20 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
            CertificateContext,
            hAdditionalStore,
            a2);
    v4 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_51;
    }
    phKey = 0LL;
    if ( !CryptImportPublicKeyInfoEx2(1u, &v19->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &phKey) )
    {
      v4 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x114,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             v21);
LABEL_50:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long BCryptDestroyKey(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&phKey);
      goto LABEL_51;
    }
    v22 = CryptXmlVerifySignature(v13->hSignature, phKey, 0x10000000u);
    v4 = v22;
    if ( v22 < 0 )
    {
      v23 = (unsigned int)v22;
      v24 = 278LL;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)v23);
      goto LABEL_50;
    }
    Signature = CryptXmlGetSignature(v13->hSignature, (const CRYPT_XML_SIGNATURE **)&v36);
    v4 = Signature;
    if ( Signature < 0 )
    {
      v23 = (unsigned int)Signature;
      v24 = 282LL;
      goto LABEL_48;
    }
    if ( v36->SignedInfo.cReference == 1 )
    {
      Reference = CryptXmlGetReference((*v36->SignedInfo.rgpReference)->hReference, (const CRYPT_XML_REFERENCE **)&v37);
      v4 = Reference;
      if ( Reference < 0 )
      {
        v23 = (unsigned int)Reference;
        v24 = 288LL;
        goto LABEL_48;
      }
      wszUri = v37->wszUri;
      if ( !wszUri )
        goto LABEL_39;
      v28 = -1LL;
      do
        ++v28;
      while ( wszUri[v28] );
      if ( v28 )
      {
        v24 = 291LL;
      }
      else
      {
LABEL_39:
        Status = CryptXmlGetStatus(v13->hSignature, &pStatus);
        v4 = Status;
        if ( Status < 0 )
        {
          v23 = (unsigned int)Status;
          v24 = 295LL;
          goto LABEL_48;
        }
        if ( !pStatus.dwErrorStatus )
        {
          v4 = 0;
          goto LABEL_50;
        }
        if ( (pStatus.dwErrorStatus & 2) == 0 && (pStatus.dwErrorStatus & 1) == 0 )
        {
          v4 = -2147467259;
          v24 = 305LL;
LABEL_47:
          v23 = v4;
          goto LABEL_48;
        }
        v24 = 302LL;
      }
    }
    else
    {
      v24 = 283LL;
    }
    v4 = -2147023106;
    goto LABEL_47;
  }
  v11 = (unsigned int)DocContext;
  v9 = 250LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v11);
LABEL_53:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CryptXmlClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CryptXmlClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&hCryptXml);
  return v4;
}
