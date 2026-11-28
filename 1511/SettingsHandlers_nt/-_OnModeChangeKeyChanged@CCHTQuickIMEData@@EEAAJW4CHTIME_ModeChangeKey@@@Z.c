/*
 * XREFs of ?_OnModeChangeKeyChanged@CCHTQuickIMEData@@EEAAJW4CHTIME_ModeChangeKey@@@Z @ 0x180114A20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??$_Notify@V_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@Z @ 0x1801073E0 (--$_Notify@V_lambda_7b9a7b4e62647ac3e7d9642800add1d9_@@@-$CSingletonHelper@UIMENotification@@@Da.c)
 */

__int64 __fastcall CCHTQuickIMEData::_OnModeChangeKeyChanged(__int64 a1, int a2)
{
  __int64 *v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF
  __int64 v5; // [rsp+2Ch] [rbp-1Ch]

  v5 = 0LL;
  v4 = 13;
  v3 = (__int64 *)&v4;
  if ( a2 != 3 )
    v4 = 12;
  SystemSettings::DataModel::CSingletonHelper<IMENotification>::_Notify<_lambda_7b9a7b4e62647ac3e7d9642800add1d9_>(
    (RTL_SRWLOCK *)&g_CHTQuickIMELogicSingleton,
    &v3);
  return 0LL;
}
