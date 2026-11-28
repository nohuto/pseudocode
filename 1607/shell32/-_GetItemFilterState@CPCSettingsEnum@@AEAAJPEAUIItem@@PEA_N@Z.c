/*
 * XREFs of ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x18000A440
 * Callers:
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18000A698 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x18000A3B0 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x18000A804 (-_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ @ 0x180014CE0 (-InternalRelease@-$ComPtr@UITaskCondition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1800C6FC0 (-Eval@CTaskCondition@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetItemFilterState(CPCSettingsEnum *this, struct IItem *a2, bool *a3)
{
  signed int ClassicConditionFromItem; // ebx
  int v7; // eax
  GUID v8; // rax
  __int64 v9; // rcx
  GUID v10; // xmm0
  CPCSettingsEnum *v11; // rcx
  bool v12; // si
  bool IsClassicItemGroupPolicyAllowed; // al
  CPCSettingsEnum *v14; // rcx
  int (*v16)(CTaskCondition *__hidden, enum tagCACHEDTASKCONDITION *, int, int *); // rax
  int v17; // eax
  int v18; // ecx
  char v19; // cl
  __int64 v20; // rax
  int v21; // r15d
  __int64 *v22; // rsi
  struct IShellItem2 *v23; // rbx
  __int64 v24; // rdx
  char v25[4]; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+34h] [rbp-4Ch] BYREF
  struct IShellItem2 *v27; // [rsp+38h] [rbp-48h] BYREF
  struct _GUID v28; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h]
  GUID v30; // [rsp+60h] [rbp-20h] BYREF

  *a3 = 0;
  ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, _QWORD, _QWORD))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               0LL,
                               0LL);
  if ( ClassicConditionFromItem >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v27);
    ClassicConditionFromItem = (*(__int64 (__fastcall **)(struct IItem *, GUID *, GUID *, struct IShellItem2 **))(*(_QWORD *)a2 + 72LL))(
                                 a2,
                                 &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                 &v27);
    if ( ClassicConditionFromItem >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, GUID *))v27->lpVtbl->GetCLSID)(
             v27,
             &PKEY_Setting_HostID,
             &v30);
      ClassicConditionFromItem = v7;
      if ( v7 == -2147023728 )
        goto LABEL_37;
      if ( v7 < 0 )
        goto LABEL_29;
      v8 = v30;
      v9 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v9 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v9 )
      {
LABEL_37:
        v10 = PCSetting::HostID::PCSettings;
        ClassicConditionFromItem = 0;
        v30 = PCSetting::HostID::PCSettings;
        v8 = PCSetting::HostID::PCSettings;
      }
      else
      {
        v10 = v30;
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_29;
      v11 = (CPCSettingsEnum *)(*(_QWORD *)&v8.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1);
      if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
        v11 = (CPCSettingsEnum *)(*(_QWORD *)v8.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4);
      if ( !v11 )
        goto LABEL_36;
      v11 = (CPCSettingsEnum *)(*(_QWORD *)&v8.Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1);
      if ( *(_QWORD *)&v8.Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
        v11 = (CPCSettingsEnum *)(*(_QWORD *)v8.Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4);
      v12 = 0;
      if ( !v11 )
LABEL_36:
        v12 = 1;
      if ( *((_DWORD *)this + 14) == 1 )
      {
        *a3 = v12;
      }
      else if ( v12 )
      {
        v28 = v10;
        IsClassicItemGroupPolicyAllowed = CPCSettingsEnum::_IsClassicItemGroupPolicyAllowed(v11, &v28, v27);
        *a3 = !IsClassicItemGroupPolicyAllowed;
        if ( IsClassicItemGroupPolicyAllowed )
        {
          *(_QWORD *)&v28.Data1 = 0LL;
          Microsoft::WRL::ComPtr<ITaskCondition>::InternalRelease(&v28);
          ClassicConditionFromItem = CPCSettingsEnum::_GetClassicConditionFromItem(
                                       v14,
                                       v27,
                                       (struct ITaskCondition **)&v28);
          if ( ClassicConditionFromItem == -2147023728 )
            ClassicConditionFromItem = 0;
          if ( ClassicConditionFromItem >= 0 && *(_QWORD *)&v28.Data1 )
          {
            v16 = *(int (**)(CTaskCondition *__hidden, enum tagCACHEDTASKCONDITION *, int, int *))(**(_QWORD **)&v28.Data1
                                                                                                 + 24LL);
            if ( v16 == CTaskCondition::Eval )
              v17 = CTaskCondition::Eval(*(CTaskCondition **)&v28.Data1, 0LL, 0, &v26);
            else
              v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, int *))v16)(*(_QWORD *)&v28.Data1, 0LL, 0LL, &v26);
            v18 = v26;
            if ( v17 < 0 )
              v18 = 0;
            *a3 = v18 == 0;
          }
          Microsoft::WRL::ComPtr<ITaskCondition>::InternalRelease(&v28);
        }
        v8 = v30;
      }
      if ( ClassicConditionFromItem < 0 )
        goto LABEL_29;
      if ( !v12 )
      {
        v19 = 1;
        if ( *((_QWORD *)this + 8) )
        {
          if ( *((_BYTE *)this + 60) )
            goto LABEL_45;
          v20 = *(_QWORD *)&v8.Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
          if ( !v20 )
            v20 = *(_QWORD *)v8.Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
          v19 = 0;
          if ( v20 )
LABEL_45:
            v19 = 1;
          v25[0] = v19;
          if ( (`CPCSettingsEnum::_GetItemFilterState'::`36'::`local static guard' & 1) == 0 )
          {
            `CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys = (__int64)&PKEY_Setting_PageID;
            `CPCSettingsEnum::_GetItemFilterState'::`36'::`local static guard' |= 1u;
            qword_1806C0E80 = (__int64)&PKEY_Setting_GroupID;
            qword_1806C0E88 = (__int64)&PKEY_Setting_SettingID;
          }
          v21 = 0;
          v22 = &`CPCSettingsEnum::_GetItemFilterState'::`36'::rgSettingKeys;
          do
          {
            if ( !v19 || (unsigned __int64)v21 >= 3 )
              break;
            v23 = v27;
            *(_QWORD *)&v28.Data1 = 0LL;
            *(_QWORD *)v28.Data4 = 0LL;
            v29 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
            v24 = *v22;
            *(_QWORD *)v28.Data4 = -1LL;
            v29 = -1LL;
            ClassicConditionFromItem = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, struct _GUID *))v23->lpVtbl->GetString)(
                                         v23,
                                         v24,
                                         &v28);
            if ( ClassicConditionFromItem < 0 )
              goto LABEL_65;
            if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v28) )
            {
              ClassicConditionFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 8)
                                                                                           + 56LL))(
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
LABEL_65:
              if ( ClassicConditionFromItem == -2147023728 )
                ClassicConditionFromItem = (unsigned int)operator==(*v22, &PKEY_Setting_PageID) != 0 ? 0x80070490 : 0;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v28);
            v19 = v25[0];
            ++v21;
            ++v22;
          }
          while ( ClassicConditionFromItem >= 0 );
        }
        if ( ClassicConditionFromItem < 0 )
          goto LABEL_29;
        *a3 = v19 == 0;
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
    }
LABEL_29:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v27);
  }
  return (unsigned int)ClassicConditionFromItem;
}
