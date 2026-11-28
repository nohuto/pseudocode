/*
 * XREFs of ??0SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C9FA4
 * Callers:
 *     ??0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800C9ECC (--0SystemIconList@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

SystemSettings::NotificationsDataModel::SystemIconListHelper *__fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::SystemIconListHelper(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  SystemSettings::NotificationsDataModel::SystemIconListHelper *result; // rax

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
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::SystemIconListHelper::`vftable';
  result = this;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  return result;
}
