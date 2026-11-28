/*
 * XREFs of ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801BC3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800735B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___ @ 0x1801ABCCC (SystemSettings--DataModel--CSingletonHelper_SystemSettings--PenSettings--PenGestureActionChanged.c)
 *     ??$FindResourceTagFromEnum@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@PenSettings@SystemSettings@@YAPEBGW4PenClickOverride@@PEBV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801B9820 (--$FindResourceTagFromEnum@W4PenClickOverride@@UPenActionTypeResourceMapping_@PenSettings@System.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801BB7AC (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClickType@@PEAPEBG1PEAPEAV?$vector@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@V?$allocator@UPenActionTypeResourceMapping_@PenSettings@SystemSettings@@@std@@@std@@@Z @ 0x1801BBFE4 (-GetPrimitiveSpecificParameters@ActionTypeOptionManager@PenSettings@SystemSettings@@SAXW4PenClic.c)
 *     ?IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ @ 0x1801BD1A0 (-IsOneNoteInstalled@ActionTypeOptionManager@PenSettings@SystemSettings@@SA_NXZ.c)
 *     ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x1801C128C (-UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z.c)
 *     SHRegSubKeyExistsW @ 0x1802297B4 (SHRegSubKeyExistsW.c)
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
    *((_DWORD *)this + 50),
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
      (void *)0x206,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
LABEL_10:
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v7, a2, v6);
  v9 = ResourceStringValue;
  if ( ResourceStringValue >= 0 )
  {
    if ( !*((_BYTE *)this + 208) )
    {
      LODWORD(v14) = *((_DWORD *)this + 50);
      *((_DWORD *)this + 51) = v5;
      HIDWORD(v14) = v5;
      Instance = SystemSettings::PenSettings::PenButtonCustomizationSingleton::GetInstance();
      v15 = &v14;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::PenSettings::PenGestureActionChangedEventArgs_::_Notify__lambda_6640fc61c1b66f34ece762adb396642f___(
        (__int64)Instance,
        &v15);
      *((_BYTE *)this + 208) = 1;
    }
    SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(*((unsigned int *)this + 50), v13);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x207,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return v9;
  }
}
