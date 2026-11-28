/*
 * XREFs of ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180182BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x1800431C8 (-IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ.c)
 *     LUAGetUACPromptPolicy @ 0x1802751E4 (LUAGetUACPromptPolicy.c)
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
  SystemSettings::DataModel *v21; // rcx
  const unsigned __int16 *v22; // r8
  char v23; // di
  int v24; // eax
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // r8
  const wchar_t *v29; // rcx
  struct IInspectable **v30; // rdx
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  int v35; // [rsp+50h] [rbp+18h] BYREF
  char v36; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  *a3 = 0LL;
  v7 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E5F0, (const unsigned __int16 *)a3) )
  {
    v9 = *((_BYTE *)this + 288);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302C68, v8) )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_EnableButtonText",
                           a3,
                           v11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E6D0, (const unsigned __int16 *)v11) )
  {
    v9 = *((_BYTE *)this + 289);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E6E8, v12) )
  {
    v9 = *((_BYTE *)this + 290);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E8C8, v13) )
  {
    v9 = *((_BYTE *)this + 291);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E8F8, v14) )
  {
    v9 = *((_BYTE *)this + 292);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E928, v15) )
  {
    v9 = *((_BYTE *)this + 296);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E950, v16) )
  {
    v9 = *((_BYTE *)this + 293);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E838, v17) )
  {
    v9 = *((_BYTE *)this + 294);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E860, v18) )
  {
    if ( *((_BYTE *)this + 297) || *((_BYTE *)this + 299) || *((_BYTE *)this + 298) )
      v5 = 1;
    v9 = v5;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E880, v19) )
  {
    v9 = *((_BYTE *)this + 307);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E450, v20) )
  {
    v23 = 1;
    if ( SystemSettings::DataModel::IsPPIEditionInline(v21) )
    {
      v24 = 1;
    }
    else
    {
      if ( (int)LUAGetUACPromptPolicy(&v35, &v36) < 0 )
        return SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v24 = v35;
    }
    if ( !*((_BYTE *)this + 295) || !v24 )
      v23 = 0;
    v9 = v23;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E8A8, v22) )
  {
    v9 = *((_BYTE *)this + 300);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031EAF0, v26) )
  {
    v9 = *((_BYTE *)this + 301);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031EB20, v27) )
  {
    if ( *((_BYTE *)this + 302) )
    {
      v29 = L"CorpDeviceManagementEmailDialogNoDiscoveryError";
    }
    else if ( *((_BYTE *)this + 303) )
    {
      v29 = L"CorpDeviceManagementEmailDialogNoEmailAddressError";
    }
    else if ( *((_BYTE *)this + 304) )
    {
      v29 = L"CorpDeviceManagementEmailDialogInvalidEmailAddressError";
    }
    else
    {
      if ( !*((_BYTE *)this + 305) )
      {
        v30 = a3;
        if ( *((_BYTE *)this + 306) )
          v29 = L"CorpDeviceManagementEmailDialogWebAuthError";
        else
          v29 = (const wchar_t *)&pszDefault;
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v29, v30);
      }
      v29 = L"CorpDeviceManagementEmailDialogNoPasswordError";
    }
LABEL_61:
    v30 = a3;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v29, v30);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E470, v28)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E4B0, v31)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E710, v32)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031E760, v33) )
  {
    v29 = (const wchar_t *)&pszDefault;
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18031EAB0, v34) )
  {
    v29 = (const wchar_t *)*((_QWORD *)this + 50);
    goto LABEL_61;
  }
  return v7;
}
