/*
 * XREFs of ?GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003E2F0
 * Callers:
 *     ?GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003E37C (-GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadNetApi32@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F4A4 (-LoadNetApi32@COptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007BF90 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18007E8A4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAadTicket::GetDeviceToken(Microsoft::Diagnostics::CAadTicket *this)
{
  const char *v2; // r9
  __int64 result; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  const CERT_CONTEXT *v7; // rcx
  void (__fastcall *v8)(_QWORD); // rax
  BYTE *v9; // rdx
  __int64 v10; // rax
  const char *v11; // r9
  unsigned int v12; // ebx
  void (__fastcall *v13)(_QWORD); // rax
  BYTE *v14; // rbx
  const char *v15; // r9
  unsigned int LastError; // edi
  void (__fastcall *v17)(_QWORD); // rax
  void (__fastcall *v18)(_QWORD); // rax
  __int64 v19; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD *v20; // [rsp+48h] [rbp-E0h]
  char v21; // [rsp+50h] [rbp-D8h]
  __int128 v22; // [rsp+58h] [rbp-D0h] BYREF
  BYTE *rgpbToBeSigned; // [rsp+68h] [rbp-C0h] BYREF
  _CRYPT_SIGN_MESSAGE_PARA pSignPara; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  DWORD pcbSignedBlob; // [rsp+130h] [rbp+8h] BYREF
  DWORD rgcbToBeSigned; // [rsp+138h] [rbp+10h] BYREF
  __int64 v29; // [rsp+140h] [rbp+18h] BYREF
  BYTE *pbSignedBlob; // [rsp+148h] [rbp+20h] BYREF

  v25 = -2LL;
  try
  {
    *(_DWORD *)this = 0;
    v29 = 0LL;
    Microsoft::Diagnostics::COptionalApiHelper::LoadNetApi32((Microsoft::Diagnostics::COptionalApiHelper *)&unk_1801CEE40);
    result = (__int64)qword_1801CEF80;
    if ( qword_1801CEF80 )
    {
      v4 = qword_1801CEF80(0LL, &v29);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x27,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
          (const char *)(unsigned int)v4);
        result = v5;
      }
      else if ( v29 )
      {
        *(_QWORD *)&v22 = &unk_1801CEE40;
        *((_QWORD *)&v22 + 1) = &v29;
        wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)&v19, &v22);
        *(_QWORD *)&v22 = 0LL;
        v7 = *(const CERT_CONTEXT **)(v6 + 8);
        *(_QWORD *)&v22 = v7;
        if ( v7 )
        {
          v9 = *(BYTE **)(v6 + 32);
          rgpbToBeSigned = v9;
          v10 = -1LL;
          do
            ++v10;
          while ( *(_WORD *)&v9[2 * v10] );
          rgcbToBeSigned = 2 * v10 + 2;
          pSignPara.cbSize = 120;
          pSignPara.dwMsgEncodingType = 65537;
          pSignPara.pSigningCert = v7;
          pSignPara.HashAlgorithm.pszObjId = "1.2.840.113549.1.1.11";
          pSignPara.HashAlgorithm.Parameters.cbData = 0;
          pSignPara.cMsgCert = 1;
          pSignPara.rgpMsgCert = (PCCERT_CONTEXT *)&v22;
          pSignPara.cAuthAttr = 0;
          *(_QWORD *)&pSignPara.dwFlags = 0LL;
          pSignPara.cMsgCrl = 0;
          pSignPara.cUnauthAttr = 0;
          pSignPara.pvHashAuxInfo = 0LL;
          pSignPara.rgAuthAttr = 0LL;
          pcbSignedBlob = 0;
          if ( CryptSignMessage(&pSignPara, 0, 1u, (const BYTE **)&rgpbToBeSigned, &rgcbToBeSigned, 0LL, &pcbSignedBlob) )
          {
            std::make_unique<unsigned char [0]>(&pbSignedBlob, pcbSignedBlob);
            v14 = pbSignedBlob;
            if ( CryptSignMessage(
                   &pSignPara,
                   0,
                   1u,
                   (const BYTE **)&rgpbToBeSigned,
                   &rgcbToBeSigned,
                   pbSignedBlob,
                   &pcbSignedBlob) )
            {
              *(_DWORD *)this = pcbSignedBlob;
              std::unique_ptr<unsigned char [0]>::operator=((char *)this + 8, &pbSignedBlob);
              if ( pbSignedBlob )
                operator delete(pbSignedBlob);
              if ( v21 )
              {
                v18 = *(void (__fastcall **)(_QWORD))(v19 + 328);
                if ( !v18 )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    (void *)0xA0,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                    v2);
                  __debugbreak();
                }
                v18(*v20);
              }
              result = 0LL;
            }
            else
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            (void *)0x70,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                            v15);
              if ( v14 )
                operator delete(v14);
              if ( v21 )
              {
                v17 = *(void (__fastcall **)(_QWORD))(v19 + 328);
                if ( !v17 )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    (void *)0xA0,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                    v2);
                  __debugbreak();
                }
                v17(*v20);
              }
              result = LastError;
            }
          }
          else
          {
            v12 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x63,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                    v11);
            if ( v21 )
            {
              v13 = *(void (__fastcall **)(_QWORD))(v19 + 328);
              if ( !v13 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0xA0,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                  v2);
                __debugbreak();
              }
              v13(*v20);
            }
            result = v12;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
            (const char *)0x800B0108LL);
          if ( v21 )
          {
            v8 = *(void (__fastcall **)(_QWORD))(v19 + 328);
            if ( !v8 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0xA0,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OptionalApiHelper.h",
                v2);
              __debugbreak();
            }
            v8(*v20);
          }
          result = 2148204808LL;
        }
      }
      else
      {
        result = 2147500033LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x77,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           v2);
  }
  return result;
}
