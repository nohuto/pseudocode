/*
 * XREFs of ?InternalRelease@?$ComPtr@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E0F3C
 * Callers:
 *     ??$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWND__@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@AEAPEAUHWND__@@AEAH@Z @ 0x1800E08D4 (--$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWN.c)
 *     ??1?$ComPtr@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800E0A2C (--1-$ComPtr@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z @ 0x1800E13C0 (-_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIRadioManagerNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E12A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIRadioManagerNotifySink@@VNil@Details@WRL@Microsoft@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider>::InternalRelease(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIRadioManagerNotifySink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
  }
  return result;
}
