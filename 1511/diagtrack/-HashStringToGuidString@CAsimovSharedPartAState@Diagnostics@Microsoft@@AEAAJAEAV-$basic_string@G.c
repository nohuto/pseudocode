/*
 * XREFs of ?HashStringToGuidString@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D5BA4
 * Callers:
 *     ?GetWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800D58DC (-GetWindowsAccountHash@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::HashStringToGuidString(__int64 a1, __int64 a2)
{
  const char *v3; // r9
  const char *v5; // r9
  unsigned int LastErrorPreRelease; // ebx
  const BYTE *v7; // rdx
  const char *v8; // r9
  __int64 v9; // rdx
  void **v10; // rax
  HCRYPTHASH phHash; // [rsp+38h] [rbp-D0h] BYREF
  HCRYPTPROV phProv; // [rsp+40h] [rbp-C8h] BYREF
  DWORD pdwDataLen[2]; // [rsp+48h] [rbp-C0h] BYREF
  HCRYPTPROV *v14; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-B0h]
  HCRYPTHASH *v16; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v17; // [rsp+68h] [rbp-A0h]
  _QWORD v18[3]; // [rsp+70h] [rbp-98h] BYREF
  void *Src[4]; // [rsp+88h] [rbp-80h] BYREF
  BYTE pbData[256]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v18[0] = -2LL;
  phProv = 0LL;
  if ( !CryptAcquireContextW(&phProv, 0LL, L"Microsoft Enhanced RSA and AES Cryptographic Provider", 0x18u, 0xF0000000) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x150,
             (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovsharedpartastate.cpp",
             v3);
  phHash = (HCRYPTHASH)&phProv;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v14, &phHash);
  phHash = 0LL;
  if ( CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
  {
    v18[1] = &phHash;
    wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v16, &v18[1]);
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v7 = (const BYTE *)a2;
    else
      v7 = *(const BYTE **)a2;
    if ( CryptHashData(phHash, v7, 2 * *(_QWORD *)(a2 + 16), 0) )
    {
      pbData[0] = 0;
      memset_0(&pbData[1], 0, 0xFFuLL);
      pdwDataLen[0] = 256;
      if ( CryptGetHashParam(phHash, 2u, pbData, pdwDataLen, 0) )
      {
        *(_OWORD *)&v18[1] = *(_OWORD *)pbData;
        v10 = (void **)Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)&v18[1], 1);
        std::wstring::operator=((void **)a2, v10);
        std::wstring::_Tidy(Src, 1, 0LL);
        LastErrorPreRelease = 0;
LABEL_14:
        if ( (_BYTE)v17 )
          CryptDestroyHash(*v16);
        goto LABEL_16;
      }
      v9 = 373LL;
    }
    else
    {
      v9 = 359LL;
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v9,
                            (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovsharedpartastate.cpp",
                            v8);
    goto LABEL_14;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0x15D,
                          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovsharedpartastate.cpp",
                          v5);
LABEL_16:
  if ( (_BYTE)v15 )
    CryptReleaseContext(*v14, 0);
  return LastErrorPreRelease;
}
