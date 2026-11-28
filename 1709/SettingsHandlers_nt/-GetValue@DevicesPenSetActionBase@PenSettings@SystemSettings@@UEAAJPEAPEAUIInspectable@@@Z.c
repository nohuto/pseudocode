/*
 * XREFs of ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$FindResourceTagFromEnum@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YAPEBGW4PenClickOverride@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801918FC (--$FindResourceTagFromEnum@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@System.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x180193938 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801949BC (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019637C (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x18019652C (-UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z.c)
 *     SHRegSubKeyExistsW @ 0x1801E6824 (SHRegSubKeyExistsW.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___ @ 0x18021D97C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--StorageSenseHandlers--AppEnumNotific.c)
 */

__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionBase::GetValue(
        SystemSettings::PenSettings::DevicesPenSetActionBase *this,
        struct IInspectable **a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  struct IInspectable **v6; // r8
  SystemSettings::DataModel *v7; // rax
  int ResourceStringValue; // eax
  unsigned int v9; // esi
  struct SystemSettings::PenSettings::PenButtonCustomizationSingleton *Instance; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  unsigned int v13; // [rsp+50h] [rbp+30h] BYREF
  unsigned __int16 *v14; // [rsp+58h] [rbp+38h] BYREF
  unsigned __int16 **v15; // [rsp+60h] [rbp+40h] BYREF
  wchar_t *v16; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  SystemSettings::PenSettings::ActionTypeOptionManager::GetPrimitiveSpecificParameters(
    *((_DWORD *)this + 54),
    &v14,
    &v15,
    (const wchar_t **)&v16);
  v13 = -1;
  SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v14, (const WCHAR *)L"Override", &v13);
  v5 = v13;
  if ( v13 == -1 )
  {
    v5 = 5;
  }
  else
  {
    if ( v13 == 4 )
      v5 = 0;
    if ( v5 == 6 )
    {
      if ( SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled() )
        goto LABEL_13;
      v5 = 0;
    }
    if ( !v5 && (unsigned int)SHRegSubKeyExistsW(v4, v15) )
    {
      v7 = (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_ButtonCustomization_ActionType_DeviceDefault";
      goto LABEL_10;
    }
  }
LABEL_13:
  v7 = (SystemSettings::DataModel *)SystemSettings::PenSettings::FindResourceTagFromEnum<enum PenClickOverride,SystemSettings::PenSettings::PenActionTypeResourceMapping_>(
                                      v5,
                                      (__int64 *)v16);
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
LABEL_10:
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v7, a2, v6);
  v9 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    if ( !*((_BYTE *)this + 224) )
    {
      LODWORD(v14) = *((_DWORD *)this + 54);
      *((_DWORD *)this + 55) = v5;
      HIDWORD(v14) = v5;
      Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
      v15 = &v14;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::StorageSenseHandlers::AppEnumNotification_____ptr64_::_Notify__lambda_9f92fee3653201d4170fdcd481e78715___(
        Instance,
        &v15);
      *((_BYTE *)this + 224) = 1;
    }
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(*((unsigned int *)this + 54), v13);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x21F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return v9;
  }
}
