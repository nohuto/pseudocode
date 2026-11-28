/*
 * XREFs of sub_1805D6F78 @ 0x1805D6F78
 * Callers:
 *     sub_180592EAC @ 0x180592EAC (sub_180592EAC.c)
 * Callees:
 *     sub_1800432E0 @ 0x1800432E0 (sub_1800432E0.c)
 *     LocalFree @ 0x18014BE9E (LocalFree.c)
 *     sub_1805D6C88 @ 0x1805D6C88 (sub_1805D6C88.c)
 *     sub_1805D6E78 @ 0x1805D6E78 (sub_1805D6E78.c)
 */

__int64 __fastcall sub_1805D6F78(HKEY hKey, __int64 a2, const WCHAR *a3, int a4)
{
  unsigned __int32 Key; // ebx
  LSTATUS v8; // eax
  BOOL v9; // edi
  DWORD cValues; // [rsp+68h] [rbp+17h] BYREF
  HKEY hKeya; // [rsp+70h] [rbp+1Fh] BYREF
  HKEY phkResult[2]; // [rsp+78h] [rbp+27h] BYREF
  __int128 v14; // [rsp+88h] [rbp+37h]
  __int64 cSubKeys; // [rsp+C0h] [rbp+6Fh] BYREF

  cSubKeys = a2;
  *(_OWORD *)phkResult = 0LL;
  v14 = 0LL;
  if ( (int)sub_1800432E0(hKey, a2, (DWORD)a3, phkResult) >= 0 )
  {
    Key = RegCreateKeyExW(hKey, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, &phkResult[1], 0LL);
    if ( !Key )
    {
      sub_1805D6E78((__int64)phkResult);
      v8 = SHDeleteValueW(hKey, L"UserChoice", a3);
      v9 = 1;
      Key = v8;
      if ( !a4 || RegOpenKeyExW(hKey, L"UserChoice", 0, 1u, &hKeya) )
        goto LABEL_11;
      if ( !RegQueryInfoKeyW(hKeya, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL)
        && !(_DWORD)cSubKeys
        && !cValues )
      {
        v9 = RegDeleteKeyExW(hKey, L"UserChoice", 0, 0) != 0;
      }
      RegCloseKey(hKeya);
      if ( v9 )
LABEL_11:
        sub_1805D6C88((__int64)phkResult);
    }
  }
  else
  {
    Key = 8;
  }
  if ( phkResult[1] )
    RegCloseKey(phkResult[1]);
  LocalFree(phkResult[0]);
  LocalFree(*((HLOCAL *)&v14 + 1));
  return Key;
}
