/*
 * XREFs of GetPackageInstallTime @ 0x1800CA500
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CA2F8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

LONG __fastcall GetPackageInstallTime(const WCHAR *a1, _DWORD *a2, HKEY *a3)
{
  LONG result; // eax
  LSTATUS v5; // edi
  BYTE Data[4]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+34h] [rbp-14h]
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD Type; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  if ( !a1 || !a2 )
    return 87;
  result = ReservedForLocalUse::OpenPackage(a1, (unsigned __int16 *)&hKey, a3);
  if ( !result )
  {
    cbData = 8;
    v5 = RegQueryValueExW(hKey, L"InstallTime", 0LL, &Type, Data, &cbData);
    RegCloseKey(hKey);
    if ( v5 )
    {
      return v5;
    }
    else if ( Type == 11 )
    {
      *a2 = *(_DWORD *)Data;
      a2[1] = v7;
      return 0;
    }
    else
    {
      return 15701;
    }
  }
  return result;
}
