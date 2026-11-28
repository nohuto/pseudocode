/*
 * XREFs of ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@EV?$allocator@E@std@@@std@@QEAU_FILETIME@@@Z @ 0x180179190
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x180178D48 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRYPT_XML_KEY_INFO@@PEAPEAX@Z @ 0x180178C14 (-GenerateCertificateStoreFromKeyInfo@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBU_CRY.c)
 *     ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x180178F18 (-LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@QEAXQEAU_FILETIME@@@Z @ 0x180179020 (-ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJQEBU_CERT_CONTEXT@@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature(__int64 *a1, _FILETIME *a2)
{
  const char *v4; // r9
  __int64 v5; // rcx
  int v6; // eax
  const char *v7; // r9
  unsigned int LastError; // esi
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 v11; // rdx
  __int64 *v12; // rax
  __int64 v13; // r14
  const struct _CRYPT_XML_KEY_INFO *v14; // rcx
  int v15; // eax
  HCERTSTORE v16; // rdi
  __int64 v17; // rdx
  const CERT_CONTEXT *CertificateContext; // rax
  const char *v19; // r9
  const CERT_CONTEXT *v20; // rbx
  int v21; // eax
  const char *v22; // r9
  int v23; // eax
  const char *v24; // r9
  __int64 v25; // rdx
  const char *v26; // r9
  __int64 v27; // rdx
  const char *v28; // r9
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v32; // [rsp+48h] [rbp-89h] BYREF
  int v33; // [rsp+50h] [rbp-81h] BYREF
  BCRYPT_KEY_HANDLE hKey; // [rsp+58h] [rbp-79h] BYREF
  HCERTSTORE hCertStore; // [rsp+60h] [rbp-71h] BYREF
  __int64 v36; // [rsp+68h] [rbp-69h] BYREF
  __int64 v37; // [rsp+70h] [rbp-61h] BYREF
  __int64 v38; // [rsp+78h] [rbp-59h] BYREF
  __int128 v39; // [rsp+80h] [rbp-51h]
  int v40[2]; // [rsp+90h] [rbp-41h] BYREF
  __int64 v41; // [rsp+98h] [rbp-39h]
  int v42; // [rsp+A0h] [rbp-31h] BYREF
  int *v43; // [rsp+A8h] [rbp-29h]
  int v44; // [rsp+B0h] [rbp-21h]
  __int64 v45; // [rsp+B8h] [rbp-19h]
  __int128 v46; // [rsp+C0h] [rbp-11h]
  char v47; // [rsp+D0h] [rbp-1h]
  _BYTE v48[4]; // [rsp+D8h] [rbp+7h] BYREF
  int v49; // [rsp+DCh] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v45 = -2LL;
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_18026E978);
  if ( !xmmword_18026EA48 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_18026E978);
  if ( !*(&xmmword_18026EA48 + 1) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_18026E978);
  if ( !xmmword_18026EA58 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_18026E978);
  if ( !*(&xmmword_18026EA58 + 1) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_18026E978);
  if ( !xmmword_18026EA68 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_18026E978);
  if ( !*(&xmmword_18026EA68 + 1) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml((Microsoft::Diagnostics::OptionalApiHelper *)&unk_18026E978);
  if ( !qword_18026EA78 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xD5,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
             (const char *)0x7F);
  v33 = 1;
  v42 = 3;
  v43 = &v33;
  v44 = 4;
  v40[0] = 0;
  v5 = *a1;
  v40[1] = *((_DWORD *)a1 + 2) - *(_DWORD *)a1;
  v41 = v5;
  v32 = 0LL;
  *(_QWORD *)&v39 = &v32;
  *((_QWORD *)&v39 + 1) = &unk_18026E978;
  v46 = v39;
  v47 = 1;
  if ( !*(&xmmword_18026EA48 + 1) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      110LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
      v4);
    __debugbreak();
  }
  v6 = ((__int64 (__fastcall *)(_QWORD, __int64, int *, __int64, int *, __int64 *))*(&xmmword_18026EA48 + 1))(
         0LL,
         0x10000000LL,
         &v42,
         1LL,
         v40,
         &v32);
  LastError = v6;
  if ( v6 >= 0 )
  {
    if ( !xmmword_18026EA58 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        128LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        v7);
      __debugbreak();
    }
    v6 = xmmword_18026EA58(v32, &v36);
    LastError = v6;
    if ( v6 < 0 )
    {
      v9 = 246LL;
      goto LABEL_16;
    }
    if ( *(_DWORD *)(v36 + 24) != 1 )
    {
      v11 = 247LL;
LABEL_23:
      LastError = -2147024883;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)0x8007000DLL);
      goto LABEL_70;
    }
    v12 = *(__int64 **)(v36 + 32);
    v13 = *v12;
    v14 = *(const struct _CRYPT_XML_KEY_INFO **)(*v12 + 152);
    if ( !v14 )
    {
      v11 = 250LL;
      goto LABEL_23;
    }
    if ( !v14->cKeyInfo )
    {
      v11 = 251LL;
      goto LABEL_23;
    }
    hCertStore = 0LL;
    v15 = Microsoft::Diagnostics::XmlFileSignatureVerifier::GenerateCertificateStoreFromKeyInfo(v14, &hCertStore);
    LastError = v15;
    v16 = hCertStore;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xFF,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v15);
LABEL_68:
      if ( v16 )
        CertCloseStore(v16, 0);
      goto LABEL_70;
    }
    v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 152) + 24LL) + 144LL);
    CertificateContext = CertCreateCertificateContext(1u, *(const BYTE **)(v17 + 16), *(_DWORD *)(v17 + 8));
    v20 = CertificateContext;
    *(_QWORD *)&v39 = CertificateContext;
    if ( !CertificateContext )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x106,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                    v19);
      goto LABEL_66;
    }
    v21 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(CertificateContext, v16, a2);
    LastError = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x107,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v21);
LABEL_66:
      if ( v20 )
        CertFreeCertificateContext(v20);
      goto LABEL_68;
    }
    hKey = 0LL;
    if ( !CryptImportPublicKeyInfoEx2(1u, &v20->pCertInfo->SubjectPublicKeyInfo, 0x80000000, 0LL, &hKey) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x110,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                    v22);
      goto LABEL_64;
    }
    if ( !*(&xmmword_18026EA58 + 1) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        147LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        v22);
      __debugbreak();
    }
    v23 = ((__int64 (__fastcall *)(_QWORD, BCRYPT_KEY_HANDLE, __int64))*(&xmmword_18026EA58 + 1))(
            *(_QWORD *)(v13 + 8),
            hKey,
            0x10000000LL);
    LastError = v23;
    if ( v23 < 0 )
    {
      v25 = 274LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v25,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_64;
    }
    if ( !xmmword_18026EA68 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        165LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        v24);
      __debugbreak();
    }
    v23 = xmmword_18026EA68(*(_QWORD *)(v13 + 8), &v37);
    LastError = v23;
    if ( v23 < 0 )
    {
      v25 = 278LL;
      goto LABEL_55;
    }
    if ( *(_DWORD *)(v37 + 104) == 1 )
    {
      if ( !*(&xmmword_18026EA68 + 1) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          183LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
          v26);
        __debugbreak();
      }
      v23 = (*(&xmmword_18026EA68 + 1))(*(_QWORD *)(**(_QWORD **)(v37 + 112) + 8LL), &v38);
      LastError = v23;
      if ( v23 < 0 )
      {
        v25 = 286LL;
        goto LABEL_55;
      }
      v29 = *(_QWORD *)(v38 + 24);
      if ( !v29 )
        goto LABEL_51;
      v30 = -1LL;
      do
        ++v30;
      while ( *(_WORD *)(v29 + 2 * v30) );
      if ( v30 )
      {
        v27 = 289LL;
      }
      else
      {
LABEL_51:
        if ( !qword_18026EA78 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            201LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
            v28);
          __debugbreak();
        }
        v23 = qword_18026EA78(*(_QWORD *)(v13 + 8), v48);
        LastError = v23;
        if ( v23 < 0 )
        {
          v25 = 293LL;
          goto LABEL_55;
        }
        if ( !v49 )
        {
          LastError = 0;
LABEL_64:
          if ( hKey )
            BCryptDestroyKey(hKey);
          goto LABEL_66;
        }
        if ( (v49 & 2) == 0 && (v49 & 1) == 0 )
        {
          LastError = -2147467259;
          v27 = 303LL;
LABEL_62:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v27,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
            (const char *)LastError);
          goto LABEL_64;
        }
        v27 = 300LL;
      }
    }
    else
    {
      v27 = 279LL;
    }
    LastError = -2147023106;
    goto LABEL_62;
  }
  v9 = 243LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)(unsigned int)v6);
LABEL_70:
  if ( v32 )
  {
    if ( !xmmword_18026EA48 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        88LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
        v10);
      __debugbreak();
    }
    xmmword_18026EA48();
  }
  return LastError;
}
