/*
 * XREFs of ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180037ACC
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180035118 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegOpenCurrentUser @ 0x18002D0F0 (RegOpenCurrentUser.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x180035060 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 */

LSTATUS __fastcall ARI::GetPackagePath_CurrentUser(PCWSTR SourceString, DWORD *a2, BYTE *a3, unsigned __int16 *a4)
{
  LSTATUS result; // eax
  LSTATUS v8; // ebx
  unsigned __int16 *v9; // r9
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  result = RegOpenCurrentUser(0x20019u, &phkResult);
  if ( !result )
  {
    v8 = RegOpenKeyExInternalW(phkResult, SourceString, 0, 0x20019u, hKey, 0LL);
    RegCloseKey(phkResult);
    if ( !v8 )
    {
      v8 = ARI::GetPackagePath_Read((ARI *)hKey[0], a2, a3, v9);
      RegCloseKey(hKey[0]);
    }
    return v8;
  }
  return result;
}
