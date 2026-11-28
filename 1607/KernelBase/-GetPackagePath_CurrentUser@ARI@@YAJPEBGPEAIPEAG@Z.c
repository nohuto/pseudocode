/*
 * XREFs of ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000CC88
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000CD20 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     RegOpenCurrentUser @ 0x180011180 (RegOpenCurrentUser.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x1800203E8 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

LSTATUS __fastcall ARI::GetPackagePath_CurrentUser(
        PCWSTR SourceString,
        HKEY a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  LSTATUS result; // eax
  int v8; // ebx
  unsigned __int16 *v9; // r9
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  result = RegOpenCurrentUser(0x20019u, &phkResult);
  if ( !result )
  {
    v8 = RegOpenKeyExInternalW(phkResult, SourceString, (__int64)hKey, 0LL);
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
