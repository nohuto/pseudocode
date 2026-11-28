/*
 * XREFs of ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x180562DD4
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800D5C00 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SHARING_STATES@@@Z @ 0x180562C0C (-GetSharingPreferences@@YAJAEBU_GUID@@PEBGPEAUHOMEGROUP_SHARING_SETTINGS@@PEAW4HOMEGROUP_USER_SH.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x180563A78 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

char __fastcall HGIsConnectedUser(WCHAR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  char v5; // si
  PWSTR v7; // rax
  ULONG nSize[2]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  PROPERTYKEY v13; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR NameBuffer[256]; // [rsp+70h] [rbp-90h] BYREF

  v4 = dword_18070F7FC;
  v5 = 0;
  if ( !dword_18070F7FC )
  {
    nSize[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"SimulateLocalAccountsAsConnected",
      a4,
      nSize);
    if ( nSize[0] )
    {
      dword_18070F7FC = 1;
      return 1;
    }
    v4 = 2;
    dword_18070F7FC = 2;
  }
  if ( v4 == 1 )
    return 1;
  if ( !a1 )
  {
    nSize[0] = 256;
    if ( !GetUserNameExW(NameSamCompatible, NameBuffer, nSize) && ResultFromKnownLastError() < 0 )
      return v5;
    v7 = StrRChrW(NameBuffer, 0LL, 0x5Cu);
    a1 = v7 + 1;
    if ( !v7 )
      a1 = NameBuffer;
  }
  if ( CoCreateInstance(&CLSID_UserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, (LPVOID *)SecuritySet) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, WCHAR *, __int64 *))(**(_QWORD **)SecuritySet + 72LL))(
           *(_QWORD *)SecuritySet,
           a1,
           &v11) >= 0 )
    {
      *(_QWORD *)nSize = v11;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      v13 = PKEY_Identity_DisplayName;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  nSize,
                  (__int128 *)&v13,
                  (unsigned __int16 **)&pv) >= 0 )
      {
        v5 = 1;
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(nSize);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return v5;
}
