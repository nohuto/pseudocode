/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ @ 0x18000AE9C
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180001E80 (_dynamic_initializer_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccessListen.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803B7E18 = 0;
  qword_1803B7E20 = 0LL;
  word_1803B7E38 = 0;
  byte_1803B7E3A = 0;
  InitializeCriticalSectionEx(&stru_1803B7E40, 0, 0);
  dword_1803B7E68 = 0;
  InitializeCriticalSectionEx(&stru_1803B7E70, 0, 0);
  qword_1803B7E98 = 0LL;
  qword_1803B7E30 = (__int64)&qword_1803B7E28;
  qword_1803B7E28 = (__int64)&qword_1803B7E28;
  byte_1803B7EA0 = 0;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  qword_1803B7EA8 = 0LL;
  dword_1803B7EB0 = -2147418113;
  byte_1803B7EB8 = 0;
  xmmword_1803B7EC0 = 0LL;
  qword_1803B7ED0 = 0LL;
  dword_1803B7ED8 = 0;
  byte_1803B7EDC = 0;
  dword_1803B7EE0 = 0;
  word_1803B7EE4 = 0;
  qword_1803B7EE8 = 0LL;
  xmmword_1803B7EF0 = 0LL;
  xmmword_1803B7F00 = 0LL;
  dword_1803B7F10 = 0;
  qword_1803B7F18 = 0LL;
  xmmword_1803B7F20 = 0LL;
  xmmword_1803B7F30 = 0LL;
  qword_1803B7F40 = 0LL;
  return result;
}
