/*
 * XREFs of ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000B378
 * Callers:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000CD20 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z @ 0x1800203E8 (-GetPackagePath_Read@ARI@@YAJPEAUHKEY__@@PEAIPEAG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

__int64 __fastcall ARI::GetPackagePath_LocalMachine(
        PCWSTR SourceString,
        HKEY a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned __int16 *v7; // r9
  unsigned int v8; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)&hKey, 0LL);
  if ( !(_DWORD)result )
  {
    v8 = ARI::GetPackagePath_Read((ARI *)hKey, a2, a3, v7);
    RegCloseKey(hKey);
    return v8;
  }
  return result;
}
