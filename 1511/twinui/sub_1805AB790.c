/*
 * XREFs of sub_1805AB790 @ 0x1805AB790
 * Callers:
 *     sub_1805AA3F0 @ 0x1805AA3F0 (sub_1805AA3F0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805AB790(__int64 a1, const WCHAR *a2, unsigned int *a3, unsigned int *a4)
{
  char v7; // bl
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-10h] BYREF
  __int64 dwDisposition; // [rsp+70h] [rbp+8h] BYREF

  dwDisposition = a1;
  v7 = 0;
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    if ( *a4 || a4[1] )
    {
      return *a3 + ((unsigned __int64)a3[1] << 32) - ((unsigned __int64)a4[1] << 32) - *a4 >= 0xC92A69C000LL;
    }
    else if ( (int)SHCreateSessionKey(131078LL, &hKey) >= 0 )
    {
      if ( !RegCreateKeyExW(hKey, a2, 0, 0LL, 1u, 0x20006u, 0LL, &phkResult, (LPDWORD)&dwDisposition) )
      {
        if ( (_DWORD)dwDisposition == 1 )
          v7 = 1;
        else
          *(_QWORD *)a4 = *(_QWORD *)a3;
        RegCloseKey(phkResult);
      }
      RegCloseKey(hKey);
    }
  }
  return v7;
}
