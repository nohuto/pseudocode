/*
 * XREFs of ?HashPathToGUID@@YAHPEBGPEAU_GUID@@@Z @ 0x180195958
 * Callers:
 *     ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x18005B5A0 (-GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall HashPathToGUID(BYTE *pbData, BYTE *a2)
{
  unsigned int HashParam; // ebx
  __int64 v5; // rax
  DWORD pdwDataLen; // [rsp+30h] [rbp-38h] BYREF
  HCRYPTHASH phHash; // [rsp+38h] [rbp-30h] BYREF
  HCRYPTPROV phProv; // [rsp+40h] [rbp-28h] BYREF

  HashParam = CryptAcquireContextW(&phProv, 0LL, 0LL, 1u, 0xF0000000);
  if ( HashParam )
  {
    HashParam = CryptCreateHash(phProv, 0x8003u, 0LL, 0, &phHash);
    if ( HashParam )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( *(_WORD *)&pbData[2 * v5] );
      HashParam = CryptHashData(phHash, pbData, 2 * v5, 0);
      if ( HashParam )
      {
        pdwDataLen = 16;
        HashParam = CryptGetHashParam(phHash, 2u, a2, &pdwDataLen, 0);
      }
      CryptDestroyHash(phHash);
    }
    CryptReleaseContext(phProv, 0);
  }
  return HashParam;
}
