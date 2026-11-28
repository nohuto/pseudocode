/*
 * XREFs of ?s_GetItemRank@CPCSettingsFolder@@SAJPEAUIShellItem2@@PEAH@Z @ 0x18018864C
 * Callers:
 *     ?s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802338B8 (-s_CreatePCSettingsPidl@CPCSettingsFolder@@SAJPEAUIItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsFolder::s_GetItemRank(struct IShellItem2 *a1, int *a2)
{
  int v4; // eax
  signed int v5; // ebx
  GUID v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // si
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v12; // eax
  bool v13; // di
  struct IShellItem2Vtbl *v14; // rax
  int v15; // eax
  int v16; // edx
  int v17; // r9d
  unsigned __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v21; // [rsp+20h] [rbp-50h] BYREF
  GUID v22; // [rsp+28h] [rbp-48h] BYREF
  _WORD *v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  _WORD *v26; // [rsp+50h] [rbp-20h] BYREF
  __int64 v27; // [rsp+58h] [rbp-18h]
  __int64 v28; // [rsp+60h] [rbp-10h]

  *a2 = 0;
  v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))a1->lpVtbl->GetCLSID)(
         a1,
         &PKEY_Setting_HostID,
         &v22);
  v5 = v4;
  if ( v4 == -2147023728 )
    goto LABEL_6;
  if ( v4 < 0 )
    return (unsigned int)v5;
  v6 = v22;
  v7 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)v22.Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( !v7 )
  {
LABEL_6:
    v5 = 0;
    v22 = PCSetting::HostID::PCSettings;
    v6 = PCSetting::HostID::PCSettings;
  }
  if ( v5 >= 0 )
  {
    v8 = *(_QWORD *)&v6.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    if ( *(_QWORD *)&v6.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v8 = *(_QWORD *)v6.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v8 )
      goto LABEL_14;
    v9 = *(_QWORD *)&v6.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( !v9 )
      v9 = *(_QWORD *)v6.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v10 = 0;
    if ( !v9 )
LABEL_14:
      v10 = 1;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    lpVtbl = a1->lpVtbl;
    v27 = -1LL;
    v28 = -1LL;
    v12 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, _WORD **))lpVtbl->GetString)(
            a1,
            &PKEY_Setting_SettingID,
            &v26);
    v5 = v12;
    v13 = v12 == -2147023728 || v12 >= 0 && (!v26 || !*v26);
    if ( v12 == -2147023728 )
      v5 = 0;
    if ( v5 < 0 )
      goto LABEL_48;
    if ( !v10 && v13 )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v14 = a1->lpVtbl;
      v24 = -1LL;
      v25 = -1LL;
      v15 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, _WORD **))v14->GetString)(
              a1,
              &PKEY_Setting_GroupID,
              &v23);
      v5 = v15;
      v13 = v15 == -2147023728 || v15 >= 0 && (!v23 || !*v23);
      if ( v15 == -2147023728 )
        v5 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
    if ( v5 < 0 )
      goto LABEL_48;
    v5 = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, unsigned int *))a1->lpVtbl->GetInt32)(
           a1,
           &PKEY_Search_Rank,
           &v21);
    if ( v5 < 0 || (v21 & 0x80000000) != 0 )
      goto LABEL_48;
    if ( v21 < 0x384 )
      v16 = v21 >= 0x320 ? 0x1388 : 0;
    else
      v16 = 10000;
    v17 = -1;
    v18 = (v13 ? 0x3E8 : 0) + (-(__int64)(v10 != 0) & 0xFFFFFFFFFFFFF830uLL) + 3000;
    if ( v18 > 0xFFFFFFFF )
      goto LABEL_47;
    v19 = v16 + v18;
    if ( v16 + (int)v18 >= (unsigned int)v18 )
      v17 = v16 + v18;
    v5 = v19 < (unsigned int)v18 ? 0x80070216 : 0;
    if ( v19 < (unsigned int)v18 )
      goto LABEL_48;
    if ( v17 + v21 < v21 )
    {
LABEL_47:
      v5 = -2147024362;
    }
    else
    {
      v5 = 0;
      *a2 = v17 + v21;
    }
LABEL_48:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  }
  return (unsigned int)v5;
}
