/*
 * XREFs of ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18023F2C8
 * Callers:
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x18023E5D8 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x1802E8900 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 *     ?CFSFolder_AdjustStateForProperty@@YAXAEBU_tagpropertykey@@PEAK@Z @ 0x18041E6C8 (-CFSFolder_AdjustStateForProperty@@YAXAEBU_tagpropertykey@@PEAK@Z.c)
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x180452D50 (-GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x18046B8D0 (-RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x180532520 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 IsOS_OS_SERVERADMINUI(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  v0 = 0;
  v3 = 4;
  v2 = 0;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"ServerAdminUI",
          0x18u,
          0LL,
          &v2,
          &v3) )
    return v2 != 0;
  return v0;
}
