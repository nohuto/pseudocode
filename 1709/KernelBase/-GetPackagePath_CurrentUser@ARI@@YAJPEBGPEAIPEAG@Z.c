/*
 * XREFs of ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077450
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180077360 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     RegOpenCurrentUser @ 0x18004FCC0 (RegOpenCurrentUser.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x1800774E0 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 */

LSTATUS __fastcall ARI::GetPackagePath_CurrentUser(
        PCWSTR SourceString,
        HKEY a2,
        unsigned int *a3,
        unsigned __int16 *a4)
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
