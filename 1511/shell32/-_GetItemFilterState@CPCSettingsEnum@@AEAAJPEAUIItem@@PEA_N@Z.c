/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x180020EE8
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x180021284 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D00 (-InternalRelease@-$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x180020E30 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x1800213FC (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1800C57B0 (-Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int ClassicConditionFromItem; // edi
  GUID v7; // rax
  __int64 v8; // rcx
  GUID v9; // xmm0
  CPCSettingsEnum *v10; // rcx
  bool v11; // r14
  bool IsClassicItemGroupPolicyAllowed; // al
  CPCSettingsEnum *v13; // rcx
  int (*v14)(CTaskCondition *__hidden, enum tagCACHEDTASKCONDITION *, int, int *); // r12
  int v15; // eax
  int v16; // ecx
  char v18; // cl
  int v19; // r12d
  __int64 *v20; // r14
  struct IShellItem2 *v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  char v25[4]; // [rsp+20h] [rbp-50h] BYREF
  int v26; // [rsp+24h] [rbp-4Ch] BYREF
  struct IShellItem2 *v27; // [rsp+28h] [rbp-48h] BYREF
  struct _GUID v28; // [rsp+30h] [rbp-40h] BYREF
  __int64 v29; // [rsp+40h] [rbp-30h]
  DWORD Status[4]; // [rsp+50h] [rbp-20h] BYREF

  *a3 = 0;
  ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               0LL,
                               0LL);
  if ( ClassicConditionFromItem >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
    ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL))(
                                 a2,
                                 &IHID_ShellItem,
                                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                 &v27);
    if ( ClassicConditionFromItem < 0 )
      goto LABEL_32;
    ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, DWORD *))v27->lpVtbl->GetCLSID)(
                                 v27,
                                 &PKEY_Setting_HostID,
                                 Status);
    if ( ClassicConditionFromItem < 0 )
      goto LABEL_32;
    v7 = *(GUID *)Status;
    v8 = *(_QWORD *)Status - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)Status == *(_QWORD *)&GUID_NULL.Data1 )
      v8 = *(_QWORD *)&Status[2] - *(_QWORD *)GUID_NULL.Data4;
    if ( v8 )
    {
      v9 = *(GUID *)Status;
    }
    else
    {
      v9 = PCSetting::HostID::PCSettings;
      *(GUID *)Status = PCSetting::HostID::PCSettings;
      v7 = PCSetting::HostID::PCSettings;
    }
    v10 = (CPCSettingsEnum *)(*(_QWORD *)&v7.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1);
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
      v10 = (CPCSettingsEnum *)(*(_QWORD *)v7.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4);
    if ( !v10 )
      goto LABEL_34;
    v10 = (CPCSettingsEnum *)(*(_QWORD *)&v7.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1);
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
      v10 = (CPCSettingsEnum *)(*(_QWORD *)v7.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4);
    v11 = 0;
    if ( !v10 )
LABEL_34:
      v11 = 1;
    if ( *((_DWORD *)this + 14) == 1 )
    {
      *a3 = v11;
    }
    else if ( v11 )
    {
      v28 = v9;
      IsClassicItemGroupPolicyAllowed = CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v10, &v28, v27);
      *a3 = !IsClassicItemGroupPolicyAllowed;
      if ( IsClassicItemGroupPolicyAllowed )
      {
        *(_QWORD *)&v28.Data1 = 0LL;
        Microsoft::WRL::ComPtr<ITaskCondition>::InternalRelease((CTaskCondition **)&v28);
        ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                     v13,
                                     v27,
                                     (struct ITaskCondition **)&v28);
        if ( ClassicConditionFromItem == -2147023728 )
          ClassicConditionFromItem = 0;
        if ( ClassicConditionFromItem >= 0 && *(_QWORD *)&v28.Data1 )
        {
          v14 = *(int (**)(CTaskCondition *__hidden, enum tagCACHEDTASKCONDITION *, int, int *))(**(_QWORD **)&v28.Data1
                                                                                               + 24LL);
          if ( v14 == CTaskCondition::Eval )
            v15 = CTaskCondition::Eval(*(CTaskCondition **)&v28.Data1, 0LL, 0, &v26);
          else
            v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, int *))v14)(*(_QWORD *)&v28.Data1, 0LL, 0LL, &v26);
          v16 = v26;
          if ( v15 < 0 )
            v16 = 0;
          *a3 = v16 == 0;
        }
        Microsoft::WRL::ComPtr<ITaskCondition>::InternalRelease((CTaskCondition **)&v28);
      }
      v7 = *(GUID *)Status;
    }
    if ( ClassicConditionFromItem < 0 )
      goto LABEL_32;
    if ( !v11 )
    {
      v18 = 1;
      if ( *((_QWORD *)this + 8) )
      {
        if ( *((_BYTE *)this + 60) )
          goto LABEL_37;
        v24 = *(_QWORD *)&v7.Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
        if ( !v24 )
          v24 = *(_QWORD *)v7.Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
        v18 = 0;
        if ( v24 )
LABEL_37:
          v18 = 1;
        v25[0] = v18;
        if ( (`CPCSettingsEnum::_GetItemFilterState'::`36'::`local static guard' & 1) == 0 )
        {
          `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
          `CPCSettingsEnum::_GetItemFilterState'::`36'::`local static guard' |= 1u;
          qword_18070ABD0 = (__int64)&PKEY_Setting_GroupID;
          qword_18070ABD8 = (__int64)&PKEY_Setting_SettingID;
        }
        v19 = 0;
        v20 = &`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
        do
        {
          if ( !v18 || (unsigned __int64)v19 >= 3 )
            break;
          v21 = v27;
          *(_QWORD *)&v28.Data1 = 0LL;
          *(_QWORD *)v28.Data4 = 0LL;
          v29 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
          *(_QWORD *)v28.Data4 = -1LL;
          v29 = -1LL;
          ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))v21->lpVtbl->GetString)(
                                       v21,
                                       *v20,
                                       &v28);
          if ( ClassicConditionFromItem < 0 )
            goto LABEL_64;
          if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(
                                  &v28,
                                  v22,
                                  v23) )
          {
            ClassicConditionFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 8) + 56LL))(
                                         *((_QWORD *)this + 8),
                                         *(_QWORD *)&v28.Data1,
                                         v25);
            if ( ClassicConditionFromItem == -2147319765 )
            {
              v25[0] = 1;
              ClassicConditionFromItem = 0;
            }
          }
          else
          {
LABEL_64:
            if ( ClassicConditionFromItem == -2147023728 )
              ClassicConditionFromItem = (unsigned int)operator==(*v20, &PKEY_Setting_PageID) != 0 ? 0x80070490 : 0;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
          v18 = v25[0];
          ++v19;
          ++v20;
        }
        while ( ClassicConditionFromItem >= 0 );
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_32;
      *a3 = v18 == 0;
    }
    if ( !*a3 && *((_DWORD *)this + 14) == 2 )
    {
      ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, const PROPERTYKEY *, int *))v27->lpVtbl->GetInt32)(
                                   v27,
                                   &PKEY_Search_Rank,
                                   &v26);
      if ( ClassicConditionFromItem >= 0 && v26 > 0 )
        *a3 = (unsigned int)v26 < 0x384;
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
  }
  return (unsigned int)ClassicConditionFromItem;
}
