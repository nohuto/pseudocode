/*
 * XREFs of sub_180100A14 @ 0x180100A14
 * Callers:
 *     sub_180100AC0 @ 0x180100AC0 (sub_180100AC0.c)
 *     sub_18055D670 @ 0x18055D670 (sub_18055D670.c)
 * Callees:
 *     <none>
 */

signed int __fastcall sub_180100A14(__int64 a1)
{
  HKEY *phkResult; // rdi
  signed int result; // eax
  const WCHAR *v4; // rdx
  bool v5; // sf

  if ( (*(_BYTE *)(a1 + 88) & 1) == 0 )
    goto LABEL_3;
  phkResult = (HKEY *)(a1 + 32);
  if ( RegQueryInfoKeyW(*(HKEY *)(a1 + 32), 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) != 1018 )
    goto LABEL_3;
  RegCloseKey(*phkResult);
  v4 = *(const WCHAR **)(a1 + 80);
  *phkResult = 0LL;
  result = RegCreateKeyExW(HKEY_CURRENT_USER, v4, 0, 0LL, 0, 0x20019u, 0LL, phkResult, 0LL);
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
  {
LABEL_3:
    result = RegNotifyChangeKeyValue(
               *(HKEY *)(a1 + 32),
               (unsigned __int8)(*(_BYTE *)(a1 + 88) & 2) >> 1,
               ((unsigned __int8)(*(_BYTE *)(a1 + 88) & 4) >> 2) | 4,
               *(HANDLE *)(a1 + 24),
               1);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
