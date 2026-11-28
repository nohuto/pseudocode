/*
 * XREFs of ?DoGetValueAsyncWork@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F6210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternetTime_IsManualPeerListOn@@YAHXZ @ 0x180222568 (-InternetTime_IsManualPeerListOn@@YAHXZ.c)
 *     InternetTime_DoesTimeComeFromDC @ 0x18022263C (InternetTime_DoesTimeComeFromDC.c)
 *     InternetTime_IsTimeSyncScheduled @ 0x1802226DC (InternetTime_IsTimeSyncScheduled.c)
 *     InternetTime_IsW32TimeServiceRunning @ 0x180222868 (InternetTime_IsW32TimeServiceRunning.c)
 */

void __fastcall SystemSettings::DataModel::CInternetTimeNotificationSingleton::DoGetValueAsyncWork(
        SystemSettings::DataModel::CInternetTimeNotificationSingleton *this)
{
  bool v2; // di
  int DoesTimeComeFromDC; // eax

  v2 = 0;
  if ( (unsigned int)InternetTime_IsManualPeerListOn() )
  {
    if ( (unsigned int)InternetTime_IsW32TimeServiceRunning() )
      v2 = 1;
    else
      v2 = (unsigned int)InternetTime_IsTimeSyncScheduled() != 0;
  }
  *((_BYTE *)this + 208) = v2;
  DoesTimeComeFromDC = InternetTime_DoesTimeComeFromDC();
  *((_BYTE *)this + 210) = 1;
  *((_BYTE *)this + 209) = DoesTimeComeFromDC != 0;
  SystemSettings::DataModel::CSingletonHelper<bool>::_Notify<_lambda_f7650de44a4b38e930d7ae1fcbaefc5f_>((RTL_SRWLOCK *)this + 5);
}
