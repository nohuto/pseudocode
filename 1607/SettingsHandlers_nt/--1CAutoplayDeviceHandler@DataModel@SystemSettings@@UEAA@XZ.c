/*
 * XREFs of ??1CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x1800813F8
 * Callers:
 *     ??_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180081470 (--_ECAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800814B0 (--_GCAutoplayDxpDeviceHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::~CAutoplayDeviceHandler(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
