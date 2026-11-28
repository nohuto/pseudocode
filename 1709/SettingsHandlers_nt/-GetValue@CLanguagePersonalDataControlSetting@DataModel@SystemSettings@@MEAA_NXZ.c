/*
 * XREFs of ?GetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800DAD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1PEA_NPEAK@Z @ 0x1800DAE24 (-_ReadRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PE.c)
 */

char __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::GetValue(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this)
{
  char v1; // di
  SystemSettings::DataModel::CLanguagePersonalDataControlSetting *v2; // rcx
  const unsigned __int16 *v3; // r8
  const unsigned __int16 *v4; // r9
  SystemSettings::DataModel::CLanguagePersonalDataControlSetting *v5; // rcx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r9
  bool v9; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(*((_QWORD *)this + 12) + 16LL);
  if ( (unsigned int)CeipIsOptedIn() != 1 )
    return 0;
  v10 = 0;
  v9 = 0;
  if ( SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
         v2,
         HKEY_CURRENT_USER,
         v3,
         v4,
         &v9,
         &v10) >= 0
    && (v9
     || SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_ReadRegistry(
          v5,
          HKEY_LOCAL_MACHINE,
          v6,
          v7,
          &v9,
          &v10) >= 0
     && v9) )
  {
    return v10 != 0;
  }
  return v1;
}
