/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180185F2C
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x180234078 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18007FAA0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180103F18 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180103F78 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x180186310 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x180234350 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int ClassicConditionFromItem; // ebx
  int v7; // eax
  CPCSettingsEnum *v8; // rcx
  CPCSettingsEnum *v9; // rdx
  char *v10; // rax
  GUID v11; // xmm0
  char *v12; // rax
  char *v13; // rax
  bool v14; // di
  bool v15; // al
  CPCSettingsEnum *v16; // rcx
  int v17; // eax
  int v18; // ecx
  char *v19; // rcx
  unsigned int v20; // r14d
  __int64 *v21; // rdi
  struct IShellItem2 *v22; // rbx
  char v23; // al
  char v25[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem2 *v26; // [rsp+38h] [rbp-31h] BYREF
  _DWORD v27[4]; // [rsp+40h] [rbp-29h] BYREF
  CPCSettingsEnum *v28[2]; // [rsp+50h] [rbp-19h] BYREF
  struct _GUID v29; // [rsp+60h] [rbp-9h] BYREF
  __int64 v30; // [rsp+70h] [rbp+7h]

  *a3 = 0;
  ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               0LL,
                               0LL);
  if ( ClassicConditionFromItem >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, GUID *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL))(
                                 a2,
                                 &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                 &v26);
    if ( ClassicConditionFromItem >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, CPCSettingsEnum **))v26->lpVtbl->GetCLSID)(
             v26,
             &PKEY_Setting_HostID,
             v28);
      ClassicConditionFromItem = v7;
      if ( v7 == -2147023728 )
        goto LABEL_9;
      if ( v7 < 0 )
        goto LABEL_62;
      v8 = v28[0];
      v9 = v28[1];
      v10 = (char *)v28[0] - *(_QWORD *)&GUID_NULL.Data1;
      if ( v28[0] == *(CPCSettingsEnum **)&GUID_NULL.Data1 )
        v10 = (char *)v28[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v10 )
      {
LABEL_9:
        v11 = PCSetting::HostID::PCSettings;
        ClassicConditionFromItem = 0;
        *(GUID *)v28 = PCSetting::HostID::PCSettings;
        v9 = *(CPCSettingsEnum **)PCSetting::HostID::PCSettings.Data4;
        v8 = *(CPCSettingsEnum **)&PCSetting::HostID::PCSettings.Data1;
      }
      else
      {
        v11 = *(GUID *)v28;
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_62;
      v12 = (char *)v8 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
      if ( v8 == *(CPCSettingsEnum **)&PCSetting::HostID::ClassicCPL.Data1 )
        v12 = (char *)v9 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
      if ( !v12 )
        goto LABEL_17;
      v13 = (char *)v8 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
      if ( v8 == *(CPCSettingsEnum **)&PCSetting::HostID::ClassicCPLName.Data1 )
        v13 = (char *)v9 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
      v14 = 0;
      if ( !v13 )
LABEL_17:
        v14 = 1;
      if ( *((_DWORD *)this + 16) == 1 )
      {
        *a3 = v14;
      }
      else if ( v14 )
      {
        v29 = v11;
        v15 = !CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v8, &v29, v26);
        *a3 = v15;
        if ( !v15 )
        {
          *(_QWORD *)&v29.Data1 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
          ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                       v16,
                                       v26,
                                       (struct ITaskCondition **)&v29);
          if ( ClassicConditionFromItem == -2147023728 )
            ClassicConditionFromItem = 0;
          if ( ClassicConditionFromItem >= 0 && *(_QWORD *)&v29.Data1 )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD *))(**(_QWORD **)&v29.Data1 + 24LL))(
                    *(_QWORD *)&v29.Data1,
                    0LL,
                    0LL,
                    v27);
            v18 = v27[0];
            if ( v17 < 0 )
              v18 = 0;
            *a3 = v18 == 0;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v29);
        }
        v8 = v28[0];
        v9 = v28[1];
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_62;
      if ( !v14 )
      {
        v25[0] = 1;
        if ( *((_QWORD *)this + 9) )
        {
          if ( *((_BYTE *)this + 68) )
            goto LABEL_38;
          v19 = (char *)v8 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
          if ( !v19 )
            v19 = (char *)v9 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
          v25[0] = 0;
          if ( v19 )
LABEL_38:
            v25[0] = 1;
          if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
          {
            Init_thread_header(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
            if ( __TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA == -1 )
            {
              `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
              qword_1805F5578 = (__int64)&PKEY_Setting_GroupID;
              qword_1805F5580 = (__int64)&PKEY_Setting_SettingID;
              Init_thread_footer(&__TSS0__CE____GetItemFilterState_CPCSettingsEnum__AEAAJPEAUIItem__PEA_N_Z_4HA);
            }
          }
          v20 = 0;
          v21 = &`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
          do
          {
            if ( !v25[0] || v20 >= 3 )
              break;
            v22 = v26;
            *(_QWORD *)&v29.Data1 = 0LL;
            *(_QWORD *)v29.Data4 = 0LL;
            v30 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
            *(_QWORD *)v29.Data4 = -1LL;
            v30 = -1LL;
            ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))v22->lpVtbl->GetString)(
                                         v22,
                                         *v21,
                                         &v29);
            if ( ClassicConditionFromItem < 0 )
              goto LABEL_66;
            if ( !*(_QWORD *)&v29.Data1 || (v23 = 1, !**(_WORD **)&v29.Data1) )
              v23 = 0;
            if ( v23 )
            {
              ClassicConditionFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 9)
                                                                                           + 56LL))(
                                           *((_QWORD *)this + 9),
                                           *(_QWORD *)&v29.Data1,
                                           v25);
              if ( ClassicConditionFromItem == -2147319765 )
              {
                v25[0] = 1;
                ClassicConditionFromItem = 0;
              }
            }
            else
            {
LABEL_66:
              if ( ClassicConditionFromItem == -2147023728 )
                ClassicConditionFromItem = (unsigned int)operator==(*v21, (__int64)&PKEY_Setting_PageID) != 0
                                         ? 0x80070490
                                         : 0;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
            ++v20;
            ++v21;
          }
          while ( ClassicConditionFromItem >= 0 );
        }
        if ( ClassicConditionFromItem < 0 )
          goto LABEL_62;
        *a3 = v25[0] == 0;
      }
      if ( !*a3 && *((_DWORD *)this + 16) == 2 )
      {
        ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, _DWORD *))v26->lpVtbl->GetInt32)(
                                     v26,
                                     &PKEY_Search_Rank,
                                     v27);
        if ( ClassicConditionFromItem >= 0 && v27[0] > 0 )
          *a3 = v27[0] < 0x384u;
      }
    }
LABEL_62:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
  }
  return (unsigned int)ClassicConditionFromItem;
}
