/*
 * XREFs of ??1?$ComPtr@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800E0A2C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider_SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider_HWND_______ptr64_&___ptr64_int_&___ptr64__::_1_::dtor$0 @ 0x1800E098F (_Microsoft--WRL--Details--MakeAndInitialize_SystemSettings--DataModel--MonitorIdentifyWindowUIAP.c)
 *     _SystemSettings::DataModel::CMonitorElement::_FlashText_::_1_::dtor$0 @ 0x1800E16EC (_SystemSettings--DataModel--CMonitorElement--_FlashText_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider>::~ComPtr<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider>::InternalRelease(a1);
}
