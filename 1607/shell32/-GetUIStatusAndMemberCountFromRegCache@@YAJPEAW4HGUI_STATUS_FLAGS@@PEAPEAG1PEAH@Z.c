/*
 * XREFs of ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800A08EC
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18009E130 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x180434110 (-LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x18052FB40 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall GetUIStatusAndMemberCountFromRegCache(
        enum HGUI_STATUS_FLAGS *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  LSTATUS v8; // eax
  bool v9; // sf
  LSTATUS v10; // eax
  signed int DWORD; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)a1 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  *a4 = 1;
  v8 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks\\UIStatusCacheDebugOverride",
         0,
         0x20019u,
         &hKey);
  v9 = v8 < 0;
  if ( v8 > 0 )
    v9 = 1;
  if ( !v9 )
    goto LABEL_12;
  v10 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\UIStatusCache",
          0,
          0x20019u,
          &hKey);
  DWORD = v10;
  if ( v10 > 0 )
    DWORD = (unsigned __int16)v10 | 0x80070000;
  if ( DWORD >= 0 )
  {
LABEL_12:
    DWORD = SHRegGetDWORD(hKey, 0LL, L"UIStatus", (unsigned int *)a1);
    if ( DWORD >= 0 )
    {
      DWORD = SHRegGetDWORD(hKey, 0LL, L"OnlyMember", a4);
      if ( DWORD >= 0 )
      {
        if ( a2 )
        {
          SHRegAllocData(hKey, 0LL, L"Modifier", 2u, (void **)a2, 0LL);
          SHRegAllocData(hKey, 0LL, L"ModifierSystem", 2u, (void **)a3, 0LL);
        }
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)DWORD;
}
