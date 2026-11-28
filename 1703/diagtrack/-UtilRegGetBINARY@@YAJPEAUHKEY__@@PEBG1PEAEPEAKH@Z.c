/*
 * XREFs of ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEBG1PEAEPEAKH@Z @ 0x18016713C
 * Callers:
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1801679FC (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall UtilRegGetBINARY(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned int *pcbData)
{
  LSTATUS ValueW; // eax
  unsigned int v7; // ebx
  HKEY hkey; // [rsp+60h] [rbp+18h] BYREF

  hkey = HKEY_LOCAL_MACHINE;
  ValueW = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
             0,
             0x101u,
             &hkey);
  if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, L"EndTimeStamp", 8u, 0LL, a4, pcbData)) != 0 )
    v7 = ERROR_HR_FROM_WIN32(ValueW);
  else
    v7 = 0;
  if ( hkey && hkey != HKEY_LOCAL_MACHINE )
    RegCloseKey(hkey);
  return v7;
}
