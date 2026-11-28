/*
 * XREFs of ?HashStringToGuidString@AsimovSharedPartAState@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800484A8
 * Callers:
 *     ?HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@0_N@Z @ 0x180048734 (-HashWindowsAccount@AsimovSharedPartAState@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::HashStringToGuidString(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  const char *v4; // r9
  const char *v5; // r9
  unsigned int v6; // ebx
  const BYTE *v7; // rdx
  const char *v8; // r9
  unsigned int v9; // ebx
  const char *v10; // r9
  unsigned int LastError; // ebx
  _QWORD *v12; // rax
  DWORD pdwDataLen; // [rsp+30h] [rbp-188h] BYREF
  HCRYPTHASH phHash; // [rsp+38h] [rbp-180h] BYREF
  HCRYPTPROV phProv[3]; // [rsp+40h] [rbp-178h] BYREF
  char v16; // [rsp+58h] [rbp-160h]
  HCRYPTHASH *p_phHash; // [rsp+60h] [rbp-158h]
  char v18; // [rsp+68h] [rbp-150h]
  __int128 v19; // [rsp+70h] [rbp-148h] BYREF
  _QWORD v20[4]; // [rsp+80h] [rbp-138h] BYREF
  BYTE pbData[256]; // [rsp+A0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  phProv[1] = -2LL;
  try
  {
    phProv[0] = 0LL;
    if ( CryptAcquireContextW(phProv, 0LL, L"Microsoft Enhanced RSA and AES Cryptographic Provider", 0x18u, 0xF0000000) )
    {
      phProv[2] = (HCRYPTPROV)phProv;
      v16 = 1;
      phHash = 0LL;
      if ( CryptCreateHash(phProv[0], 0x800Cu, 0LL, 0, &phHash) )
      {
        p_phHash = &phHash;
        v18 = 1;
        v7 = (const BYTE *)a1;
        if ( *(_QWORD *)(a1 + 24) >= 8uLL )
          v7 = *(const BYTE **)a1;
        if ( CryptHashData(phHash, v7, 2 * *(_QWORD *)(a1 + 16), 0) )
        {
          memset(pbData, 0, sizeof(pbData));
          pdwDataLen = 256;
          if ( CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0) )
          {
            v19 = *(_OWORD *)pbData;
            v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v20, (__int64)&v19, 1u);
            std::wstring::operator=((_OWORD *)a1, (__int64)v12);
            std::wstring::_Tidy_deallocate((__int64)v20);
            CryptDestroyHash(phHash);
            CryptReleaseContext(phProv[0], 0);
            result = 0LL;
          }
          else
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x1E4,
                          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                          v10);
            CryptDestroyHash(phHash);
            CryptReleaseContext(phProv[0], 0);
            result = LastError;
          }
        }
        else
        {
          v9 = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x1D6,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                 v8);
          CryptDestroyHash(phHash);
          CryptReleaseContext(phProv[0], 0);
          result = v9;
        }
      }
      else
      {
        v6 = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1CC,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
               v5);
        CryptReleaseContext(phProv[0], 0);
        result = v6;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x1BF,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                 v2);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1ED,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
                           v4);
  }
  return result;
}
