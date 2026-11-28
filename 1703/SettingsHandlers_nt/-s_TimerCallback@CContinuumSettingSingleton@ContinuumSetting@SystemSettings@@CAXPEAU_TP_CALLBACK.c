/*
 * XREFs of ?s_TimerCallback@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801E5E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x1801DE470 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 *     ??$As@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@?$ComPtr@UIMiracastReceiver@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E06E8 (--$As@UIWiFiStatus@Miracast@Streaming@Media@Windows@@@-$ComPtr@UIMiracastReceiver@Miracast@Strea.c)
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ @ 0x1801E5A20 (-_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_TIMER a3)
{
  unsigned int *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF
  __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<Windows::Media::Streaming::Miracast::IMiracastReceiver>::As<Windows::Media::Streaming::Miracast::IWiFiStatus>(
              (_QWORD *)a2 + 21,
              &v6) >= 0 )
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, a2 + 176);
  if ( *((_DWORD *)a2 + 44) )
  {
    v5 = 0;
    v4 = (unsigned int *)&v5;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
      (__int64)a2,
      &v4);
    SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer((SystemSettings::ContinuumSetting::CContinuumSettingSingleton *)a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
