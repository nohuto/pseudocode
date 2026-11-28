/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A8EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18007297C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18008A568 (-IsPPIEdition@@YA_NXZ.c)
 *     LUAGetUACPromptPolicy @ 0x180292770 (LUAGetUACPromptPolicy.c)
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368EE0, (const unsigned __int16 *)a3) )
  {
    v9 = *((_BYTE *)this + 304);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368E08, v8) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           a3,
                           v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368DD0, (const unsigned __int16 *)v11) )
  {
    v9 = *((_BYTE *)this + 305);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368DE8, v12) )
  {
    v9 = *((_BYTE *)this + 306);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368D70, v13) )
  {
    v9 = *((_BYTE *)this + 307);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368DA0, v14) )
  {
    v9 = *((_BYTE *)this + 308);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180369048, v15) )
  {
    v9 = *((_BYTE *)this + 312);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180369070, v16) )
  {
    v9 = *((_BYTE *)this + 309);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180369000, v17) )
  {
    v9 = *((_BYTE *)this + 310);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180369028, v18) )
  {
    if ( *((_BYTE *)this + 313) || *((_BYTE *)this + 315) || *((_BYTE *)this + 314) )
      v5 = 1;
    v9 = v5;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368FB8, v19) )
  {
    v9 = *((_BYTE *)this + 323);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368C70, v20) )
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
    if ( !*((_BYTE *)this + 311) || !v23 )
      v22 = 0;
    v9 = v22;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368FE0, v21) )
  {
    v9 = *((_BYTE *)this + 316);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368F38, v25) )
  {
    v9 = *((_BYTE *)this + 317);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368F70, v26) )
  {
    if ( *((_BYTE *)this + 318) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoDiscoveryError";
    }
    else if ( *((_BYTE *)this + 319) )
    {
      v28 = L"CorpDeviceManagementEmailDialogNoEmailAddressError";
    }
    else if ( *((_BYTE *)this + 320) )
    {
      v28 = L"CorpDeviceManagementEmailDialogInvalidEmailAddressError";
    }
    else
    {
      if ( !*((_BYTE *)this + 321) )
      {
        v29 = a3;
        if ( *((_BYTE *)this + 322) )
          v28 = L"CorpDeviceManagementEmailDialogWebAuthError";
        else
          v28 = (const wchar_t *)&pszDefault;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, v29);
      }
      v28 = L"CorpDeviceManagementEmailDialogNoPasswordError";
    }
LABEL_61:
    v29 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v28, v29);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368C90, v27)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368BD0, v30)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368C20, v31)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180368B30, v32) )
  {
    v28 = (const wchar_t *)&pszDefault;
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180369180, v33) )
  {
    v28 = (const wchar_t *)*((_QWORD *)this + 52);
    goto LABEL_61;
  }
  return v7;
}
