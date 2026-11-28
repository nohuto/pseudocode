/*
 * XREFs of ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800B0718
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800ADE68 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x1803A6DA0 (-LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x1804B26A8 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B3DC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetUIStatusAndMemberCountFromRegCache(
        _DWORD *pvData,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  LSTATUS v8; // eax
  bool v9; // sf
  LSTATUS v10; // eax
  signed int v11; // ebx
  LSTATUS ValueW; // eax
  LSTATUS v13; // eax
  unsigned int *pvDataa; // [rsp+28h] [rbp-70h]
  unsigned int *pvDatab; // [rsp+28h] [rbp-70h]
  HKEY hkey; // [rsp+40h] [rbp-58h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-50h] BYREF

  *pvData = 0;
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
         &hkey);
  v9 = v8 < 0;
  if ( v8 > 0 )
    v9 = 1;
  if ( !v9 )
    goto LABEL_11;
  v10 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\UIStatusCache",
          0,
          0x20019u,
          &hkey);
  v11 = v10;
  if ( v10 > 0 )
    v11 = (unsigned __int16)v10 | 0x80070000;
  if ( v11 >= 0 )
  {
LABEL_11:
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"UIStatus", 0x10u, 0LL, pvData, &pcbData);
    v11 = ValueW;
    if ( ValueW > 0 )
      v11 = (unsigned __int16)ValueW | 0x80070000;
    if ( v11 >= 0 )
    {
      pcbData = 4;
      v13 = RegGetValueW(hkey, 0LL, L"OnlyMember", 0x10u, 0LL, a4, &pcbData);
      v11 = v13;
      if ( v13 > 0 )
        v11 = (unsigned __int16)v13 | 0x80070000;
      if ( v11 >= 0 && a2 )
      {
        SHRegAllocData(hkey, 0LL, L"Modifier", 2, (void **)a2, pvDataa);
        SHRegAllocData(hkey, 0LL, L"ModifierSystem", 2, (void **)a3, pvDatab);
      }
    }
    RegCloseKey(hkey);
  }
  return (unsigned int)v11;
}
