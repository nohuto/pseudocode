/*
 * XREFs of ??0CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C606C
 * Callers:
 *     ??0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C5F94 (--0CTrayIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800CB6E4 (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::NotificationsDataModel::CTrayIconListHelper *__fastcall SystemSettings::NotificationsDataModel::CTrayIconListHelper::CTrayIconListHelper(
        SystemSettings::NotificationsDataModel::CTrayIconListHelper *this)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::`vftable';
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((_QWORD *)this + 2);
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 48), 0, 0);
  *((_DWORD *)this + 22) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 96), 0, 0);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>((_QWORD *)this + 17);
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = -2147418113;
  *((_QWORD *)this + 4) = (char *)this + 24;
  *((_QWORD *)this + 3) = (char *)this + 24;
  *((_QWORD *)this + 21) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 23) = (char *)this + 176;
  *((_QWORD *)this + 22) = (char *)this + 176;
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::CTrayAppInfo *>'};
  *((_QWORD *)this + 21) = &SystemSettings::NotificationsDataModel::CTrayIconListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<int>::CCallback'};
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton);
  return this;
}
