/*
 * XREFs of ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_FILETIME@@@Z @ 0x18010DFA0
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x18010E3A4 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(_QWORD *pszString, _QWORD *a2)
{
  bool v3; // cf
  _QWORD *v4; // rsi
  void *v5; // rdi
  unsigned int v6; // ebx
  const WCHAR *v7; // rcx
  HCRYPTMSG v8; // r10
  _DWORD *v9; // rbx
  unsigned int v10; // r14d
  __int64 v12; // r8
  DWORD cbData; // [rsp+40h] [rbp-30h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-2Ch] BYREF
  DWORD pcbStructInfo[2]; // [rsp+48h] [rbp-28h] BYREF
  HCRYPTMSG hCryptMsg; // [rsp+50h] [rbp-20h] BYREF
  HCRYPTMSG *v17; // [rsp+58h] [rbp-18h] BYREF
  char v18; // [rsp+60h] [rbp-10h]
  __int64 pvStructInfo; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v3 = pszString[3] < 8uLL;
  v4 = pszString;
  cbData = 0;
  if ( !v3 )
    pszString = (_QWORD *)*pszString;
  if ( !CryptStringToBinaryW((LPCWSTR)pszString, *((_DWORD *)v4 + 4), 1u, 0LL, &cbData, 0LL, 0LL) )
    goto LABEL_24;
  v5 = CoTaskMemAlloc(cbData);
  if ( v5 )
  {
    if ( v4[3] < 8uLL )
      v7 = (const WCHAR *)v4;
    else
      v7 = (const WCHAR *)*v4;
    if ( CryptStringToBinaryW(v7, *((_DWORD *)v4 + 4), 1u, (BYTE *)v5, &cbData, 0LL, 0LL) )
    {
      hCryptMsg = CryptMsgOpenToDecode(0x10000u, 0, 0, 0LL, 0LL, 0LL);
      if ( hCryptMsg )
      {
        *(_QWORD *)pcbStructInfo = &hCryptMsg;
        wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v17, pcbStructInfo);
        if ( CryptMsgUpdate(v8, (const BYTE *)v5, cbData, 1) )
        {
          pcbData = 0;
          if ( CryptMsgGetParam(hCryptMsg, 6u, 0, 0LL, &pcbData) )
          {
            v9 = CoTaskMemAlloc(pcbData);
            if ( !v9 )
            {
              v6 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x75,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                (const char *)0x8007000ELL);
              if ( v18 )
                CryptMsgClose(*v17);
LABEL_30:
              CoTaskMemFree(v5);
              goto LABEL_25;
            }
            if ( CryptMsgGetParam(hCryptMsg, 6u, 0, v9, &pcbData) )
            {
              v10 = 0;
              if ( v9[26] )
              {
                while ( lstrcmpA("1.2.840.113549.1.9.5", *(LPCSTR *)(*((_QWORD *)v9 + 14) + 24LL * v10)) )
                {
                  if ( ++v10 >= v9[26] )
                    goto LABEL_20;
                }
                pcbStructInfo[0] = 8;
                v12 = *(_QWORD *)(*((_QWORD *)v9 + 14) + 24LL * v10 + 16);
                if ( CryptDecodeObject(
                       0x10001u,
                       "1.2.840.113549.1.9.5",
                       *(const BYTE **)(v12 + 8),
                       *(_DWORD *)v12,
                       0,
                       &pvStructInfo,
                       pcbStructInfo) )
                {
                  *a2 = pvStructInfo;
                  CoTaskMemFree(v9);
                  if ( v18 )
                    CryptMsgClose(*v17);
                  v6 = 0;
                  goto LABEL_30;
                }
              }
            }
LABEL_20:
            CoTaskMemFree(v9);
          }
        }
        if ( v18 )
          CryptMsgClose(*v17);
      }
    }
    CoTaskMemFree(v5);
LABEL_24:
    v6 = -2147418113;
    goto LABEL_25;
  }
  v6 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)0x8007000ELL);
LABEL_25:
  std::wstring::_Tidy(v4, 1, 0LL);
  return v6;
}
