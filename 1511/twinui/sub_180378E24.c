/*
 * XREFs of sub_180378E24 @ 0x180378E24
 * Callers:
 *     sub_18005134C @ 0x18005134C (sub_18005134C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1805533B0 @ 0x1805533B0 (sub_1805533B0.c)
 */

bool __fastcall sub_180378E24(__int64 a1)
{
  char v2; // di
  int v3; // edx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  memset(pszPath, 0, 0x208uLL);
  sub_1805533B0((unsigned int)pszPath, v3, (unsigned int)&rfid, 1, a1);
  if ( PathIsPrefixW(L"{F1B32785-6FBA-4FCF-9D55-7B8E7F157091}\\Temp", pszPath) )
    return !PathIsPrefixW(L"{F1B32785-6FBA-4FCF-9D55-7B8E7F157091}\\Temp\\Microsoft", pszPath);
  return v2;
}
