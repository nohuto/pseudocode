/*
 * XREFs of ?Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ @ 0x1800468F0
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x180047A00 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Environment::MbnDeviceObserver::Setup(
        SystemSettings::Environment::MbnDeviceObserver *this)
{
  unsigned int v1; // edx

  v1 = 0;
  SystemSettings::Environment::MbnDeviceObserver::s_fIsMbnDevicePresent = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    if ( (dword_18070ABE4 & 1) == 0 )
    {
      dword_180706244 = 0;
      dword_18070ABE4 |= 1u;
      *(DEVPROPKEY *)byte_180706230 = DEVPKEY_DeviceInterface_ClassGuid;
      qword_180706258 = (__int64)&GUID_MOBILEBROADBAND_DEVICEINTERFACE_CLASS;
      *(DEVPROPKEY *)byte_180706268 = DEVPKEY_DeviceInterface_Enabled;
      qword_180706290 = (__int64)&unk_180619478;
      qword_180706248 = 0LL;
      dword_180706250 = 13;
      dword_180706254 = 16;
      dword_180706260 = 2;
      dword_18070627C = 0;
      qword_180706280 = 0LL;
      dword_180706288 = 17;
      dword_18070628C = 1;
      dword_180706298 = 0x200000;
      dword_1807062A0 = 0;
      memset_0(&unk_1807062A4, 0, 0x2CuLL);
    }
    return (unsigned int)DevCreateObjectQuery(1LL, 3LL, 0LL);
  }
  return v1;
}
