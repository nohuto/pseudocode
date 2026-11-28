/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017EDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18007F57C (-IsPPIEdition@@YA_NXZ.c)
 *     LUAGetUACPromptPolicy @ 0x180241D7C (LUAGetUACPromptPolicy.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::GetProperty(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v5; // bl
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  char v9; // cl
  struct IInspectable **v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  char v22; // di
  int v23; // eax
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  const wchar_t *v28; // rcx
  struct IInspectable **v29; // rdx
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // r8
  int v34; // [rsp+50h] [rbp+18h] BYREF
  char v35; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329F70, (const unsigned __int16 *)a3) )
  {
    v9 = *((_BYTE *)this + 320);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329F60, v8) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           a3,
                           v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329EC8, (const unsigned __int16 *)v11) )
  {
    v9 = *((_BYTE *)this + 321);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329EA8, v12) )
  {
    v9 = *((_BYTE *)this + 322);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329E78, v13) )
  {
    v9 = *((_BYTE *)this + 323);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329E48, v14) )
  {
    v9 = *((_BYTE *)this + 324);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329E20, v15) )
  {
    v9 = *((_BYTE *)this + 328);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A138, v16) )
  {
    v9 = *((_BYTE *)this + 325);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A110, v17) )
  {
    v9 = *((_BYTE *)this + 326);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A0F0, v18) )
  {
    if ( *((_BYTE *)this + 329) || *((_BYTE *)this + 331) || *((_BYTE *)this + 330) )
      v5 = 1;
    v9 = v5;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A0C8, v19) )
  {
    v9 = *((_BYTE *)this + 339);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329DA8, v20) )
  {
    v22 = 1;
    if ( IsPPIEdition() )
    {
      v23 = 1;
    }
    else
    {
      if ( (int)LUAGetUACPromptPolicy(&v34, &v35) < 0 )
        return SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v23 = v34;
    }
    if ( !*((_BYTE *)this + 327) || !v23 )
      v22 = 0;
    v9 = v22;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A0A8, v21) )
  {
    v9 = *((_BYTE *)this + 332);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A078, v25) )
  {
    v9 = *((_BYTE *)this + 333);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A030, v26) )
  {
    if ( *((_BYTE *)this + 334) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoDiscoveryError";
    }
    else if ( *((_BYTE *)this + 335) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoEmailAddressError";
    }
    else if ( *((_BYTE *)this + 336) )
    {
      v28 = L"CorpDeviceManagementEmailDialogInvalidEmailAddressError";
    }
    else
    {
      if ( !*((_BYTE *)this + 337) )
      {
        v29 = a3;
        if ( *((_BYTE *)this + 338) )
          v28 = L"CorpDeviceManagementEmailDialogWebAuthError";
        else
          v28 = (const wchar_t *)&PreviousValue;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, v29);
      }
      v28 = L"CorpDeviceManagementEmailDialogNoPasswordError";
    }
LABEL_61:
    v29 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, v29);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329D68, v27)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329D20, v30)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329CD0, v31)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180329C70, v32) )
  {
    v28 = (const wchar_t *)&PreviousValue;
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18032A260, v33) )
  {
    v28 = (const wchar_t *)*((_QWORD *)this + 54);
    goto LABEL_61;
  }
  return v7;
}
