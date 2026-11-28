/*
 * XREFs of ?s_TimeDateEvalCallback@CDateTimeStatusSetting@DataModel@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800F5700
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

void __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::s_TimeDateEvalCallback(
        PTP_CALLBACK_INSTANCE a1,
        RTL_SRWLOCK *a2,
        PTP_TIMER a3)
{
  _TP_TIMER *Ptr; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  SystemSettings::DataModel::CSettingBase::OnValueChanged(a2, (const WCHAR *)&stru_180290068);
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  GetLocalTime(&SystemTime);
  Ptr = (_TP_TIMER *)a2[27].Ptr;
  pftDueTime = (_FILETIME)(-10000000LL * (60 - SystemTime.wSecond));
  SetThreadpoolTimer(Ptr, &pftDueTime, 0, 0);
}
