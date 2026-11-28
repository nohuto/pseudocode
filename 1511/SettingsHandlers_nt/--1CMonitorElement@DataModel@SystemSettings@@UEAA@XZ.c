/*
 * XREFs of ??1CMonitorElement@DataModel@SystemSettings@@UEAA@XZ @ 0x1800DB3D4
 * Callers:
 *     ??_GCMonitorElement@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BDF70 (--_GCMonitorElement@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CMonitorElement::~CMonitorElement(
        SystemSettings::DataModel::CMonitorElement *this)
{
  HWND v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CMonitorElement::`vftable';
  v2 = (HWND)*((_QWORD *)this + 2);
  if ( v2 && IsWindow(v2) )
    DestroyWindow(*((HWND *)this + 2));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
