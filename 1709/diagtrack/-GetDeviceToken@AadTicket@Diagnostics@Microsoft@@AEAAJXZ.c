/*
 * XREFs of ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009BAB8
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18009B98C (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180063C74 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x18009BF2C (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AadTicket::GetDeviceToken(
        void **this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  HMODULE Library; // rax
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // ebx
  const char *v10; // r9
  BYTE *v11; // rdx
  __int64 v12; // rax
  CHAR *v13; // rax
  const char *v14; // r9
  unsigned int v15; // ebx
  const char *v16; // r9
  BYTE *v17; // rbx
  const char *v18; // r9
  unsigned int LastError; // edi
  const char *v20; // r9
  const char *v21; // r9
  DWORD pcbSignedBlob; // [rsp+40h] [rbp-108h] BYREF
  DWORD rgcbToBeSigned; // [rsp+44h] [rbp-104h] BYREF
  __int64 v24; // [rsp+48h] [rbp-100h] BYREF
  const CERT_CONTEXT *v25; // [rsp+50h] [rbp-F8h] BYREF
  BYTE *pbSignedBlob[2]; // [rsp+58h] [rbp-F0h] BYREF
  BYTE *rgpbToBeSigned; // [rsp+68h] [rbp-E0h] BYREF
  _CRYPT_SIGN_MESSAGE_PARA pSignPara; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-58h]
  __int128 v30; // [rsp+F8h] [rbp-50h]
  char v31; // [rsp+108h] [rbp-40h]
  _QWORD v32[4]; // [rsp+110h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v29 = -2LL;
  try
  {
    *(_DWORD *)this = 0;
    v24 = 0LL;
    if ( !byte_18026E9D0 )
    {
      Library = LoadLibraryExW(L"Netapi32.dll", 0LL, 0x800u);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        &hModule,
        Library);
      if ( hModule )
      {
        xmmword_18026E9D8 = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddress(hModule, "NetGetAadJoinInformation");
        *(&xmmword_18026E9D8 + 1) = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddress(
                                                                              hModule,
                                                                              "NetFreeAadJoinInformation");
      }
      byte_18026E9D0 = 1;
    }
    result = (__int64)xmmword_18026E9D8;
    if ( xmmword_18026E9D8 )
    {
      v7 = xmmword_18026E9D8(0LL, &v24);
      v9 = v7;
      if ( v7 >= 0 )
      {
        if ( v24 )
        {
          pbSignedBlob[0] = (BYTE *)&unk_18026E978;
          pbSignedBlob[1] = (BYTE *)&v24;
          v30 = *(_OWORD *)pbSignedBlob;
          v31 = 1;
          v25 = 0LL;
          v25 = *(const CERT_CONTEXT **)(v24 + 8);
          if ( v25 )
          {
            v11 = *(BYTE **)(v24 + 32);
            rgpbToBeSigned = v11;
            v12 = -1LL;
            do
              ++v12;
            while ( *(_WORD *)&v11[2 * v12] );
            rgcbToBeSigned = 2 * v12 + 2;
            std::string::string(v32, "1.2.840.113549.1.1.11", v8);
            pSignPara.cbSize = 120;
            pSignPara.dwMsgEncodingType = 65537;
            pSignPara.pSigningCert = v25;
            v13 = (CHAR *)v32;
            if ( v32[3] >= 0x10uLL )
              v13 = (CHAR *)v32[0];
            pSignPara.HashAlgorithm.pszObjId = v13;
            pSignPara.HashAlgorithm.Parameters.cbData = 0;
            pSignPara.cMsgCert = 1;
            pSignPara.rgpMsgCert = &v25;
            pSignPara.cAuthAttr = 0;
            *(_QWORD *)&pSignPara.dwFlags = 0LL;
            pSignPara.cMsgCrl = 0;
            pSignPara.cUnauthAttr = 0;
            pSignPara.pvHashAuxInfo = 0LL;
            pSignPara.rgAuthAttr = 0LL;
            pcbSignedBlob = 0;
            if ( CryptSignMessage(
                   &pSignPara,
                   0,
                   1u,
                   (const BYTE **)&rgpbToBeSigned,
                   &rgcbToBeSigned,
                   0LL,
                   &pcbSignedBlob) )
            {
              std::make_unique<unsigned char [0],void>(pbSignedBlob, pcbSignedBlob);
              v17 = pbSignedBlob[0];
              if ( CryptSignMessage(
                     &pSignPara,
                     0,
                     1u,
                     (const BYTE **)&rgpbToBeSigned,
                     &rgcbToBeSigned,
                     pbSignedBlob[0],
                     &pcbSignedBlob) )
              {
                *(_DWORD *)this = pcbSignedBlob;
                std::unique_ptr<unsigned char [0]>::operator=(this + 1, (void **)pbSignedBlob);
                if ( pbSignedBlob[0] )
                  operator delete(pbSignedBlob[0]);
                std::string::_Tidy_deallocate((__int64)v32);
                if ( !*(&xmmword_18026E9D8 + 1) )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    68LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                    v21);
                  __debugbreak();
                }
                ((void (__fastcall *)(__int64))*(&xmmword_18026E9D8 + 1))(v24);
                result = 0LL;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x63,
                              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                              v18);
                if ( v17 )
                  operator delete(v17);
                std::string::_Tidy_deallocate((__int64)v32);
                if ( !*(&xmmword_18026E9D8 + 1) )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    68LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                    v20);
                  __debugbreak();
                }
                ((void (__fastcall *)(__int64))*(&xmmword_18026E9D8 + 1))(v24);
                result = LastError;
              }
            }
            else
            {
              v15 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x56,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                      v14);
              std::string::_Tidy_deallocate((__int64)v32);
              if ( !*(&xmmword_18026E9D8 + 1) )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  68LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                  v16);
                __debugbreak();
              }
              ((void (__fastcall *)(__int64))*(&xmmword_18026E9D8 + 1))(v24);
              result = v15;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x29,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
              (const char *)0x800B0108LL);
            if ( !*(&xmmword_18026E9D8 + 1) )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                68LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                v10);
              __debugbreak();
            }
            ((void (__fastcall *)(__int64))*(&xmmword_18026E9D8 + 1))(v24);
            result = 2148204808LL;
          }
        }
        else
        {
          result = 2147500033LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x18,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
          (const char *)(unsigned int)v7);
        result = v9;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           a4);
  }
  return result;
}
