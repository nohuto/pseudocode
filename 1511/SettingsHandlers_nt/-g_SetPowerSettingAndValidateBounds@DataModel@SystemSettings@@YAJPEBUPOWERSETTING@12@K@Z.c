/*
 * XREFs of ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x18017DC28
 * Callers:
 *     ?SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18017CDF0 (-SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@?$CSingletonHelper@PEAUPOWER_SETTING_CHANGE_REQUEST_NOTIFICATION@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@Z @ 0x18017BE3C (--$_Notify@V_lambda_3f581a31742c9d23551a55a3fab75b1a_@@@-$CSingletonHelper@PEAUPOWER_SETTING_CHA.c)
 *     ?g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z @ 0x18017D9F0 (-g_GetPowerSetting@DataModel@SystemSettings@@YAJPEAU_GUID@@PEBU3@1_NPEAK@Z.c)
 *     ?g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z @ 0x18017DACC (-g_SetPowerSetting@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@PEAU_GUID@@K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::g_SetPowerSettingAndValidateBounds(struct _GUID *this, struct _GUID *a2)
{
  unsigned int v2; // esi
  int v4; // edi
  const struct _GUID *v5; // r9
  const struct _GUID *v6; // r9
  struct _GUID *v7; // rsi
  struct _GUID *v8; // r14
  DWORD (__stdcall *v9)(HKEY, const GUID *, const GUID *, const GUID *, DWORD); // rax
  const struct _GUID *v10; // r9
  RTL_SRWLOCK *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  GUID *ActivePolicyGuid; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID *v16; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+44h] [rbp-Ch]
  struct _GUID **v19; // [rsp+80h] [rbp+30h] BYREF
  struct _GUID ***v20; // [rsp+88h] [rbp+38h] BYREF

  ActivePolicyGuid = 0LL;
  v2 = (unsigned int)a2;
  v4 = -2147467259;
  if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
  {
    v4 = SystemSettings::DataModel::g_SetPowerSetting(this, ActivePolicyGuid, (struct _GUID *)v2, v5);
    if ( v4 < 0 )
      goto LABEL_21;
    v7 = (struct _GUID *)&unk_18039B030;
    v4 = -2147467259;
    v8 = (struct _GUID *)&unk_18039AFE0;
    if ( !LOBYTE(this[2].Data1) )
    {
      v8 = &stru_18039B008;
      v7 = &stru_18039B058;
    }
    v9 = PowerWriteACValueIndex;
    if ( LOBYTE(this[2].Data1) )
      v9 = PowerWriteDCValueIndex;
    LOBYTE(v6) = v8[2].Data1;
    LODWORD(v20) = 0;
    LODWORD(v19) = 0;
    qword_1803A7D00 = (__int64)v9;
    if ( (int)SystemSettings::DataModel::g_GetPowerSetting(ActivePolicyGuid, v8, v8 + 1, v6, &v20) < 0 )
      goto LABEL_21;
    LOBYTE(v10) = v7[2].Data1;
    if ( (int)SystemSettings::DataModel::g_GetPowerSetting(ActivePolicyGuid, v7, v7 + 1, v10, &v19) < 0 )
      goto LABEL_21;
    v4 = 0;
    if ( !(_DWORD)v19 )
      goto LABEL_21;
    v11 = (RTL_SRWLOCK *)(unsigned int)v20;
    if ( !(_DWORD)v20 || (unsigned int)v20 < (unsigned int)v19 )
      goto LABEL_21;
    v12 = *(_QWORD *)&this[1].Data1 - *(_QWORD *)&GUID_VIDEO_POWERDOWN_TIMEOUT.Data1;
    if ( !v12 )
      v12 = *(_QWORD *)this[1].Data4 - *(_QWORD *)GUID_VIDEO_POWERDOWN_TIMEOUT.Data4;
    if ( v12 )
    {
      v13 = *(_QWORD *)&this[1].Data1 - *(_QWORD *)&GUID_STANDBY_TIMEOUT.Data1;
      if ( !v13 )
        v13 = *(_QWORD *)this[1].Data4 - *(_QWORD *)GUID_STANDBY_TIMEOUT.Data4;
      if ( v13 )
        goto LABEL_21;
      v17 = (int)v19;
      v18 = 1;
      v16 = v8;
    }
    else
    {
      v17 = (int)v20;
      v18 = 256;
      v16 = v7;
    }
    v19 = &v16;
    v20 = &v19;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION *>::_Notify<_lambda_3f581a31742c9d23551a55a3fab75b1a_>(
      v11,
      &v20);
LABEL_21:
    LocalFree(ActivePolicyGuid);
  }
  return (unsigned int)v4;
}
