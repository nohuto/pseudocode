/*
 * XREFs of ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z @ 0x180021A98
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180021D70 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsFolder::s_GetItemRank(struct IShellItem2 *a1, unsigned int *a2)
{
  int v4; // ebx
  GUID v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // si
  int v10; // eax
  bool v11; // di
  unsigned int v12; // ecx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-50h] BYREF
  GUID v19; // [rsp+28h] [rbp-48h] BYREF
  _WORD *v20; // [rsp+38h] [rbp-38h] BYREF
  __int64 v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  _WORD *v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h]
  __int64 v25; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_Setting_HostID,
         &v19);
  if ( v4 >= 0 )
  {
    v5 = v19;
    v6 = *(_QWORD *)&v19.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v19.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v6 = *(_QWORD *)v19.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( !v6 )
    {
      v19 = PCSetting::HostID::PCSettings;
      v5 = PCSetting::HostID::PCSettings;
    }
    v7 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v7 = *(_QWORD *)v5.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v7 )
      goto LABEL_32;
    v8 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( !v8 )
      v8 = *(_QWORD *)v5.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v9 = 0;
    if ( !v8 )
LABEL_32:
      v9 = 1;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
    v24 = -1LL;
    v25 = -1LL;
    v10 = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, _WORD **))a1->lpVtbl->GetString)(
            a1,
            &PKEY_Setting_SettingID,
            &v23);
    v4 = v10;
    v11 = v10 == -2147023728 || v10 >= 0 && (!v23 || !*v23);
    if ( v10 == -2147023728 )
      v4 = 0;
    if ( v4 >= 0 )
    {
      if ( !v9 && v11 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
        v21 = -1LL;
        v22 = -1LL;
        v17 = ((__int64 (__fastcall *)(struct IShellItem2 *, void *, _WORD **))a1->lpVtbl->GetString)(
                a1,
                &PKEY_Setting_GroupID,
                &v20);
        v4 = v17;
        v11 = v17 == -2147023728 || v17 >= 0 && (!v20 || !*v20);
        if ( v17 == -2147023728 )
          v4 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
      }
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned int *))a1->lpVtbl->GetInt32)(
               a1,
               &PKEY_Search_Rank,
               &v18);
        if ( v4 >= 0 && (v18 & 0x80000000) == 0 )
        {
          if ( v18 < 0x384 )
            v12 = v18 >= 0x320;
          else
            v12 = 2;
          v13 = 1000LL * (v11 + (v9 != 0 ? 1 : 3));
          if ( v13 > 0xFFFFFFFF
            || (v14 = 5000LL * v12, v14 > 0xFFFFFFFF)
            || (int)v14 + (int)v13 < (unsigned int)v13
            || (v15 = v18 + v14 + v13, v15 < v18) )
          {
            v4 = -2147024362;
          }
          else
          {
            v4 = 0;
            *a2 = v15;
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
  }
  return (unsigned int)v4;
}
