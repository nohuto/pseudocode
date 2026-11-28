/*
 * XREFs of ?HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008B054
 * Callers:
 *     ?LookupWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18008B2DC (-LookupWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_string@G.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString(__int64 a1, BYTE *a2)
{
  const char *v3; // r9
  const char *v5; // r9
  unsigned int LastError; // ebx
  const BYTE *v7; // rdx
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 *v10; // rax
  HCRYPTHASH phHash; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pdwDataLen[2]; // [rsp+40h] [rbp-C8h] BYREF
  HCRYPTPROV phProv; // [rsp+48h] [rbp-C0h] BYREF
  HCRYPTHASH *v14; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-B0h]
  HCRYPTPROV *v16; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _QWORD v18[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v19[4]; // [rsp+88h] [rbp-80h] BYREF
  BYTE pbData[256]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v18[0] = -2LL;
  phProv = 0LL;
  if ( !CryptAcquireContextW(&phProv, 0LL, L"Microsoft Enhanced RSA and AES Cryptographic Provider", 0x18u, 0xF0000000) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x145,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
             v3);
  phHash = (HCRYPTHASH)&phProv;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v16, &phHash);
  phHash = 0LL;
  if ( CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
  {
    v18[1] = &phHash;
    wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v14, &v18[1]);
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v7 = a2;
    else
      v7 = *(const BYTE **)a2;
    if ( CryptHashData(phHash, v7, 2 * *((_QWORD *)a2 + 2), 0) )
    {
      memset(pbData, 0, sizeof(pbData));
      pdwDataLen[0] = 256;
      if ( CryptGetHashParam(phHash, 2u, pbData, pdwDataLen, 0) )
      {
        *(_OWORD *)&v18[1] = *(_OWORD *)pbData;
        v10 = Microsoft::Diagnostics::Utils::StringFromGUID(v19, (__int64)&v18[1], 1);
        std::wstring::operator=(a2, v10);
        std::wstring::_Tidy(v19, 1, 0LL);
        LastError = 0;
LABEL_14:
        if ( (_BYTE)v15 )
          CryptDestroyHash(*v14);
        goto LABEL_16;
      }
      v9 = 362LL;
    }
    else
    {
      v9 = 348LL;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                  v8);
    goto LABEL_14;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x152,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                v5);
LABEL_16:
  if ( (_BYTE)v17 )
    CryptReleaseContext(*v16, 0);
  return LastError;
}
