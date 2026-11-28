/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18016B2E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40bfc10d460f36174807784fec3c9338_@@@Z @ 0x18010F49C (--$_Notify@V_lambda_40bfc10d460f36174807784fec3c9338_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 *     ?SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801181D4 (-SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::SetValue(CCHSPinyinIMEData **this, bool a2)
{
  __int64 *v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+2Ch] [rbp-1Ch]

  CCHSPinyinIMEData::SetEUDPEnabled(this[29], a2);
  v4 = 11;
  v5 = 0LL;
  v3 = (__int64 *)&v4;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_40bfc10d460f36174807784fec3c9338_>(
    (RTL_SRWLOCK *)&g_CHSPinyinIMELogicSingleton,
    &v3);
  return 0LL;
}
