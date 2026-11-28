/*
 * XREFs of ?HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BD28
 * Callers:
 *     ?HashWindowsAccount@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@0_N@Z @ 0x18005B17C (-HashWindowsAccount@CAsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString(BYTE *a1)
{
  const char *v2; // r9
  const char *v3; // r9
  const BYTE *v4; // rdx
  const char *v5; // r9
  const char *v6; // r9
  void **v7; // rax
  const char *v8; // r9
  __int64 result; // rax
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int LastError; // ebx
  DWORD pdwDataLen; // [rsp+30h] [rbp-188h] BYREF
  HCRYPTHASH phHash; // [rsp+38h] [rbp-180h] BYREF
  HCRYPTPROV *v15; // [rsp+40h] [rbp-178h] BYREF
  char v16; // [rsp+48h] [rbp-170h]
  HCRYPTPROV phProv; // [rsp+50h] [rbp-168h] BYREF
  HCRYPTHASH *v18; // [rsp+58h] [rbp-160h] BYREF
  char v19; // [rsp+60h] [rbp-158h]
  __int64 v20; // [rsp+68h] [rbp-150h]
  __int128 v21; // [rsp+70h] [rbp-148h] BYREF
  _QWORD v22[4]; // [rsp+80h] [rbp-138h] BYREF
  BYTE pbData[256]; // [rsp+A0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v20 = -2LL;
  try
  {
    phProv = 0LL;
    if ( CryptAcquireContextW(&phProv, 0LL, L"Microsoft Enhanced RSA and AES Cryptographic Provider", 0x18u, 0xF0000000) )
    {
      phHash = (HCRYPTHASH)&phProv;
      wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v15, &phHash);
      phHash = 0LL;
      if ( CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
      {
        *(_QWORD *)&v21 = &phHash;
        wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v18, &v21);
        if ( *((_QWORD *)a1 + 3) < 8uLL )
          v4 = a1;
        else
          v4 = *(const BYTE **)a1;
        if ( CryptHashData(phHash, v4, 2 * *((_QWORD *)a1 + 2), 0) )
        {
          memset(pbData, 0, sizeof(pbData));
          pdwDataLen = 256;
          if ( CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0) )
          {
            v21 = *(_OWORD *)pbData;
            v7 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGUID(v22, (__int64)&v21, 1);
            std::wstring::operator=((void **)a1, v7);
            std::wstring::_Tidy_deallocate_only((__int64)v22);
            if ( v19 )
              CryptDestroyHash(*v18);
            if ( v16 )
              CryptReleaseContext(*v15, 0);
            result = 0LL;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x1F1,
                          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                          v6);
            if ( v19 )
              CryptDestroyHash(*v18);
            if ( v16 )
              CryptReleaseContext(*v15, 0);
            result = LastError;
          }
        }
        else
        {
          v11 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1E3,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                  v5);
          if ( v19 )
            CryptDestroyHash(*v18);
          if ( v16 )
            CryptReleaseContext(*v15, 0);
          result = v11;
        }
      }
      else
      {
        v10 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x1D9,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                v3);
        if ( v16 )
          CryptReleaseContext(*v15, 0);
        result = v10;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x1CC,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                 v2);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1FA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                           v8);
  }
  return result;
}
