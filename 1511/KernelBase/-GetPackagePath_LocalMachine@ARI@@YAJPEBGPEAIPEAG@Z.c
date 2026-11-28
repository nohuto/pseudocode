/*
 * XREFs of ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006FBA8
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180035118 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x180035060 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 */

LSTATUS __fastcall ARI::GetPackagePath_LocalMachine(PCWSTR SourceString, DWORD *a2, BYTE *a3, unsigned __int16 *a4)
{
  LSTATUS result; // eax
  unsigned __int16 *v7; // r9
  LSTATUS v8; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0x20019u, &hKey, 0LL);
  if ( !result )
  {
    v8 = ARI::GetPackagePath_Read((ARI *)hKey, a2, a3, v7);
    RegCloseKey(hKey);
    return v8;
  }
  return result;
}
