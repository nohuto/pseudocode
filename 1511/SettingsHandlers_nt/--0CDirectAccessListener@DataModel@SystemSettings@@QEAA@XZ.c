/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180002790
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x1800016E0 (_dynamic_initializer_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccessListen.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803A16B8 = 0;
  qword_1803A16C0 = 0LL;
  word_1803A16D8 = 0;
  byte_1803A16DA = 0;
  InitializeCriticalSectionEx(&stru_1803A16E0, 0, 0);
  dword_1803A1708 = 0;
  InitializeCriticalSectionEx(&stru_1803A1710, 0, 0);
  qword_1803A1738 = 0LL;
  qword_1803A16D0 = (__int64)&qword_1803A16C8;
  qword_1803A16C8 = (__int64)&qword_1803A16C8;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  byte_1803A1740 = 0;
  qword_1803A1748 = 0LL;
  dword_1803A1750 = -2147418113;
  byte_1803A1758 = 0;
  qword_1803A1760 = 0LL;
  qword_1803A1768 = 0LL;
  qword_1803A1770 = 0LL;
  dword_1803A1778 = 0;
  byte_1803A177C = 0;
  dword_1803A1780 = 0;
  word_1803A1784 = 0;
  qword_1803A1788 = 0LL;
  qword_1803A1790 = 0LL;
  qword_1803A1798 = 0LL;
  qword_1803A17A0 = 0LL;
  qword_1803A17A8 = 0LL;
  dword_1803A17B0 = 0;
  qword_1803A17B8 = 0LL;
  qword_1803A17C0 = 0LL;
  qword_1803A17C8 = 0LL;
  xmmword_1803A17D0 = 0LL;
  qword_1803A17E0 = 0LL;
  return result;
}
