/*
 * XREFs of ?FapSha256Truncate32@@YAJPEBGPEAE_K@Z @ 0x180100ED8
 * Callers:
 *     ?FapGetBuildFlightIdCustom@@YAJAEA_K@Z @ 0x180005F10 (-FapGetBuildFlightIdCustom@@YAJAEA_K@Z.c)
 * Callees:
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall FapSha256Truncate32(BYTE *pbData, unsigned __int8 *a2)
{
  const char *v4; // r9
  unsigned int LastErrorPreRelease; // ebx
  const char *v7; // r9
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // rdx
  HCRYPTHASH phHash; // [rsp+30h] [rbp-40h] BYREF
  DWORD pdwDataLen; // [rsp+38h] [rbp-38h] BYREF
  HCRYPTPROV phProv; // [rsp+40h] [rbp-30h] BYREF
  BYTE pbDataa[32]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  LastErrorPreRelease = 0;
  if ( !CryptAcquireContextW(&phProv, 0LL, L"Microsoft Enhanced RSA and AES Cryptographic Provider", 0x18u, 0xF0000000) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xE8,
             (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
             v4);
  phHash = 0LL;
  if ( CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&pbData[2 * v8] );
    if ( CryptHashData(phHash, pbData, 2 * v8, 0) )
    {
      pdwDataLen = 32;
      if ( CryptGetHashParam(phHash, 2u, pbDataa, &pdwDataLen, 0) )
      {
        *(_DWORD *)a2 = *(_DWORD *)pbDataa;
        goto LABEL_13;
      }
      v10 = 256LL;
    }
    else
    {
      v10 = 249LL;
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v10,
                            (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
                            v9);
LABEL_13:
    CryptDestroyHash(phHash);
    goto LABEL_14;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0xF0,
                          (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
                          v7);
LABEL_14:
  CryptReleaseContext(phProv, 0);
  return LastErrorPreRelease;
}
