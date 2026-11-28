/*
 * XREFs of ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180008CC4
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180008750 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 * Callees:
 *     ?GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z @ 0x180019224 (-GetPCSettingsFormatString@@YAPEBGW4PCSettingsValueType@PCSetting@@W4PCSettingsFormatType@2@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPCSettingsCommandStringFromItem(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // si
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v19; // rax
  __int64 PCSettingsFormatString; // rax
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-59h] BYREF
  __int64 v24; // [rsp+28h] [rbp-51h]
  __int64 v25; // [rsp+30h] [rbp-49h]
  __int64 v26; // [rsp+38h] [rbp-41h] BYREF
  __int64 v27; // [rsp+40h] [rbp-39h]
  __int64 v28; // [rsp+48h] [rbp-31h]
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h]
  __int64 v31; // [rsp+60h] [rbp-19h]
  __int64 v32; // [rsp+68h] [rbp-11h] BYREF
  __int64 v33; // [rsp+70h] [rbp-9h]
  __int64 v34; // [rsp+78h] [rbp-1h]
  GUID v35; // [rsp+80h] [rbp+7h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, GUID *))(*a2 + 112))(a2, &PKEY_Setting_HostID, &v35);
  if ( v5 == -2147023728 )
  {
    v5 = 0;
    v35 = PCSetting::HostID::PCSettings;
  }
  if ( v5 >= 0 )
  {
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
    v6 = *a2;
    v27 = -1LL;
    v28 = -1LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v6 + 136))(a2, &PKEY_Setting_PageID, &v26);
    if ( v5 < 0 )
    {
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v26);
      return (unsigned int)v5;
    }
    v23 = 0LL;
    v7 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
    v24 = 0LL;
    v25 = 0LL;
    if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v7 = *(_QWORD *)v35.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
    if ( !v7 )
      goto LABEL_22;
    v8 = *(_QWORD *)&v35.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
    if ( *(_QWORD *)&v35.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v8 = *(_QWORD *)v35.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
    v9 = 0;
    if ( !v8 )
LABEL_22:
      v9 = 1;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
    v10 = *a2;
    v30 = -1LL;
    v31 = -1LL;
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v10 + 136))(a2, &PKEY_Setting_SettingID, &v29);
    v5 = v11;
    if ( v9 )
    {
      if ( v11 == -2147023728 )
      {
        PCSettingsFormatString = GetPCSettingsFormatString(v12, 0LL);
        v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v23,
                PCSettingsFormatString,
                v26);
LABEL_29:
        v5 = v21;
LABEL_17:
        if ( v5 >= 0 )
        {
          *a3 = v23;
          v23 = 0LL;
          v25 = 0LL;
          v24 = 0LL;
        }
        goto LABEL_19;
      }
    }
    else if ( v11 == -2147023728 )
    {
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
      v13 = *a2;
      v33 = -1LL;
      v34 = -1LL;
      v14 = (*(__int64 (__fastcall **)(__int64 *, const struct _tagpropertykey *, __int64 *))(v13 + 136))(
              a2,
              &PKEY_Setting_GroupID,
              &v32);
      v5 = v14;
      if ( v14 == -2147023728 )
      {
        v16 = GetPCSettingsFormatString(v15, 0LL);
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v23,
                v16,
                v26);
      }
      else
      {
        if ( v14 < 0 )
          goto LABEL_16;
        v19 = GetPCSettingsFormatString(v15, 1LL);
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v23,
                v19,
                v26);
      }
      v5 = v17;
LABEL_16:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v32);
      goto LABEL_17;
    }
    if ( v11 < 0 )
    {
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v29);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
      goto LABEL_20;
    }
    v22 = GetPCSettingsFormatString(v12, 2LL);
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &v23,
            v22,
            v26);
    goto LABEL_29;
  }
  return (unsigned int)v5;
}
