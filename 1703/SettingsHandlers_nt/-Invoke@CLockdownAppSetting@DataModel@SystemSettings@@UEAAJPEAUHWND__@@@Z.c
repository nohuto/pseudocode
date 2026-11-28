/*
 * XREFs of ?Invoke@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CBF20
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801CB5F0 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z.c)
 *     ?UpdateUI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CC3F4 (-UpdateUI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::Invoke(
        SystemSettings::DataModel::CLockdownAppSetting *this,
        SystemSettings::DataModel *a2)
{
  float v2; // xmm0_4
  float v3; // xmm1_4
  int v4; // r11d
  const unsigned __int16 *v6; // r8
  __int64 v8; // [rsp+30h] [rbp-18h]

  v2 = *((float *)this + 47) + 10.0;
  v3 = *((float *)this + 45) - 5.0;
  v4 = (int)*((float *)this + 46);
  v8 = *((_QWORD *)this + 38);
  v6 = (const unsigned __int16 *)(unsigned int)(int)*((float *)this + 44);
  *((float *)this + 45) = v3;
  *((float *)this + 47) = v2;
  SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (HWND)&stru_18036E728, v6, (int)v3, v4, (int)v2, v8);
  SystemSettings::DataModel::CLockdownAppSetting::UpdateUI(this);
  return 0LL;
}
