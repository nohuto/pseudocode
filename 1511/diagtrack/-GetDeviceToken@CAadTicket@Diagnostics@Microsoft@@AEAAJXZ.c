/*
 * XREFs of ?GetDeviceToken@CAadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x180107138
 * Callers:
 *     ?GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107010 (-GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@details@0@$$QEAV_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@Z @ 0x180013BFC (--$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_435d3.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001FAB4 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B855C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsNetApi32GetAadPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180107564 (-IsNetApi32GetAadPresent@COptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAadTicket::GetDeviceToken(Microsoft::Diagnostics::CAadTicket *this)
{
  wil *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r8
  const CERT_CONTEXT *v8; // rcx
  const char *v9; // r9
  void (__fastcall *v10)(_QWORD); // rbx
  BYTE *v11; // rdx
  __int64 v12; // rax
  const char *v13; // r9
  unsigned int v14; // edi
  const char *v15; // r9
  void (__fastcall *v16)(_QWORD); // rbx
  BYTE *v17; // rbx
  const char *v18; // r9
  unsigned int LastErrorPreRelease; // edi
  const char *v20; // r9
  void (__fastcall *v21)(_QWORD); // rbx
  const char *v22; // r9
  void (__fastcall *v23)(_QWORD); // rbx
  __int64 v24; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD *v25; // [rsp+48h] [rbp-E0h]
  char v26; // [rsp+50h] [rbp-D8h]
  BYTE *rgpbToBeSigned; // [rsp+58h] [rbp-D0h] BYREF
  __int128 v28; // [rsp+60h] [rbp-C8h] BYREF
  _CRYPT_SIGN_MESSAGE_PARA pSignPara; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  DWORD pcbSignedBlob; // [rsp+130h] [rbp+8h] BYREF
  DWORD rgcbToBeSigned; // [rsp+138h] [rbp+10h] BYREF
  __int64 v34; // [rsp+140h] [rbp+18h] BYREF
  BYTE *pbSignedBlob; // [rsp+148h] [rbp+20h] BYREF

  v30 = -2LL;
  try
  {
    *(_DWORD *)this = 0;
    v34 = 0LL;
    if ( Microsoft::Diagnostics::COptionalApiHelper::IsNetApi32GetAadPresent((Microsoft::Diagnostics::COptionalApiHelper *)&unk_180176BE0) )
    {
      if ( !qword_180176C18 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          60LL,
          (__int64)"base\\diagnosis\\diagtrack\\include\\OptionalApiHelper.h",
          v3);
        __debugbreak();
      }
      v5 = qword_180176C18(0LL, &v34);
      v6 = v5;
      if ( v5 >= 0 )
      {
        if ( v34 )
        {
          *(_QWORD *)&v28 = &unk_180176BE0;
          *((_QWORD *)&v28 + 1) = &v34;
          wil::ScopeExit<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>((__int64)&v24, &v28);
          *(_QWORD *)&v28 = 0LL;
          v8 = *(const CERT_CONTEXT **)(v7 + 8);
          *(_QWORD *)&v28 = v8;
          if ( v8 )
          {
            v11 = *(BYTE **)(v7 + 32);
            rgpbToBeSigned = v11;
            v12 = -1LL;
            do
              ++v12;
            while ( *(_WORD *)&v11[2 * v12] );
            rgcbToBeSigned = 2 * v12 + 2;
            pSignPara.cbSize = 120;
            pSignPara.dwMsgEncodingType = 65537;
            pSignPara.pSigningCert = v8;
            pSignPara.HashAlgorithm.pszObjId = "1.2.840.113549.1.1.11";
            pSignPara.HashAlgorithm.Parameters.cbData = 0;
            pSignPara.cMsgCert = 1;
            pSignPara.rgpMsgCert = (PCCERT_CONTEXT *)&v28;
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
              nstd::make_unique<unsigned char [0]>(&pbSignedBlob, pcbSignedBlob);
              v17 = pbSignedBlob;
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
                std::unique_ptr<unsigned char [0]>::operator=((__int64 *)this + 1, (__int64 *)&pbSignedBlob);
                operator delete[](pbSignedBlob);
                if ( v26 )
                {
                  v23 = *(void (__fastcall **)(_QWORD))(v24 + 64);
                  if ( !v23 )
                  {
                    wil::details::in1diag3::_FailFast_Unexpected(
                      retaddr,
                      78LL,
                      (__int64)"base\\diagnosis\\diagtrack\\include\\OptionalApiHelper.h",
                      v22);
                    __debugbreak();
                  }
                  v23(*v25);
                }
                result = 0LL;
              }
              else
              {
                LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                        retaddr,
                                        (void *)0x70,
                                        (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
                                        v18);
                operator delete[](v17);
                if ( v26 )
                {
                  v21 = *(void (__fastcall **)(_QWORD))(v24 + 64);
                  if ( !v21 )
                  {
                    wil::details::in1diag3::_FailFast_Unexpected(
                      retaddr,
                      78LL,
                      (__int64)"base\\diagnosis\\diagtrack\\include\\OptionalApiHelper.h",
                      v20);
                    __debugbreak();
                  }
                  v21(*v25);
                }
                result = LastErrorPreRelease;
              }
            }
            else
            {
              v14 = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                      retaddr,
                      (void *)0x63,
                      (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
                      v13);
              if ( v26 )
              {
                v16 = *(void (__fastcall **)(_QWORD))(v24 + 64);
                if ( !v16 )
                {
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    78LL,
                    (__int64)"base\\diagnosis\\diagtrack\\include\\OptionalApiHelper.h",
                    v15);
                  __debugbreak();
                }
                v16(*v25);
              }
              result = v14;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x38,
              (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
              (const char *)0x800B0108LL);
            if ( v26 )
            {
              v10 = *(void (__fastcall **)(_QWORD))(v24 + 64);
              if ( !v10 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  78LL,
                  (__int64)"base\\diagnosis\\diagtrack\\include\\OptionalApiHelper.h",
                  v9);
                __debugbreak();
              }
              v10(*v25);
            }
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
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x27,
          (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
          (const char *)(unsigned int)v5);
        result = v6;
      }
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    pcbSignedBlob = wil::ResultFromCaughtException(v2);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
      (const char *)pcbSignedBlob);
    return pcbSignedBlob;
  }
  return result;
}
