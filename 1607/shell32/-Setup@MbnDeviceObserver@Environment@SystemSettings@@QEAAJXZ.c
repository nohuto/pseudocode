/*
 * XREFs of ?Setup@MbnDeviceObserver@Environment@SystemSettings@@QEAAJXZ @ 0x18006F074
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800331E0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall SystemSettings::Environment::MbnDeviceObserver::Setup(
        SystemSettings::Environment::MbnDeviceObserver *this)
{
  unsigned int v1; // edx

  v1 = 0;
  SystemSettings::Environment::MbnDeviceObserver::s_fIsMbnDevicePresent = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    if ( (dword_1806BCB9C & 1) == 0 )
    {
      dword_1806BAB74 = 0;
      dword_1806BCB9C |= 1u;
      *(DEVPROPKEY *)byte_1806BAB60 = DEVPKEY_DeviceInterface_ClassGuid;
      qword_1806BAB88 = (__int64)&GUID_MOBILEBROADBAND_DEVICEINTERFACE_CLASS;
      *(DEVPROPKEY *)byte_1806BAB98 = DEVPKEY_DeviceInterface_Enabled;
      qword_1806BABC0 = (__int64)&unk_1805F91DC;
      qword_1806BAB78 = 0LL;
      dword_1806BAB80 = 13;
      dword_1806BAB84 = 16;
      dword_1806BAB90 = 2;
      dword_1806BABAC = 0;
      qword_1806BABB0 = 0LL;
      dword_1806BABB8 = 17;
      dword_1806BABBC = 1;
      dword_1806BABC8 = 0x200000;
      memset_0(&unk_1806BABD0, 0, 0x30uLL);
    }
    return (unsigned int)DevCreateObjectQuery(1LL, 3LL, 0LL);
  }
  return v1;
}
