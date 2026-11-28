/*
 * XREFs of ?_StartTimer@CAccountPictureSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CD774
 * Callers:
 *     ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801C7938 (--0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@?QCCallback@?$CSingletonHelper@K@DataModel@SystemSettings@@CAccountPictureSetting@34@UEAAXK@Z @ 0x1801CA2D0 (-HandleNotification@-QCCallback@-$CSingletonHelper@K@DataModel@SystemSettings@@CAccountPictureSe.c)
 *     ?s_TimerCallback@CAccountPictureSetting@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801CDAB0 (-s_TimerCallback@CAccountPictureSetting@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CAccountPictureSetting::_StartTimer(
        SystemSettings::DataModel::CAccountPictureSetting *this)
{
  _TP_TIMER *v1; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_TP_TIMER *)*((_QWORD *)this + 33);
  if ( v1 )
  {
    pftDueTime.dwHighDateTime = -1;
    pftDueTime.dwLowDateTime = -100000000;
    SetThreadpoolTimer(v1, &pftDueTime, 0, 0x1388u);
  }
}
