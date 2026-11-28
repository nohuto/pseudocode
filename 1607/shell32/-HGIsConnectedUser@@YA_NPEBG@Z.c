/*
 * XREFs of ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x18052EFA4
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x18008A7A0 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x18052EDDC (-GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SH.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x18052FB80 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18003F064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

char __fastcall HGIsConnectedUser(WCHAR *a1)
{
  int v1; // eax
  char v2; // bl
  PWSTR v4; // rax
  ULONG nSize[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  PROPERTYKEY v10; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR NameBuffer[256]; // [rsp+70h] [rbp-90h] BYREF

  v1 = dword_1806C0D24;
  v2 = 0;
  if ( !dword_1806C0D24 )
  {
    nSize[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"SimulateLocalAccountsAsConnected",
      0,
      (int *)nSize);
    if ( nSize[0] )
    {
      dword_1806C0D24 = 1;
      return 1;
    }
    v1 = 2;
    dword_1806C0D24 = 2;
  }
  if ( v1 == 1 )
    return 1;
  if ( !a1 )
  {
    nSize[0] = 256;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) && ResultFromKnownLastError() < 0 )
      return v2;
    v4 = StrRChrW(NameBuffer, 0LL, 0x5Cu);
    a1 = v4 + 1;
    if ( !v4 )
      a1 = NameBuffer;
  }
  if ( CoCreateInstance(&CLSID_UserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, WCHAR *, __int64 *))(*(_QWORD *)ppv + 72LL))(ppv, a1, &v7) >= 0 )
    {
      *(_QWORD *)nSize = v7;
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v10 = PKEY_Identity_DisplayName;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  nSize,
                  (__int128 *)&v10,
                  (unsigned __int16 **)&pv) >= 0 )
      {
        v2 = 1;
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)nSize);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
