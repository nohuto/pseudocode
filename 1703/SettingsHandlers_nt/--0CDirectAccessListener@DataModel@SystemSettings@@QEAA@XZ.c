/*
 * XREFs of ??0CDirectAccessListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180012424
 * Callers:
 *     _dynamic_initializer_for__SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener__ @ 0x180001AA0 (_dynamic_initializer_for__SystemSettings--DataModel--CDirectAccessListener--s_directAccessListen.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CDirectAccessListener::CDirectAccessListener(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *result; // rax

  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1804049C8 = 0;
  qword_1804049D0 = 0LL;
  word_1804049E8 = 0;
  byte_1804049EA = 0;
  InitializeCriticalSectionEx(&stru_1804049F0, 0, 0);
  dword_180404A18 = 0;
  InitializeCriticalSectionEx(&stru_180404A20, 0, 0);
  qword_180404A48 = 0LL;
  qword_1804049E0 = (__int64)&qword_1804049D8;
  qword_1804049D8 = (__int64)&qword_1804049D8;
  SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener = &SystemSettings::DataModel::CDirectAccessListener::`vftable';
  result = &SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener;
  byte_180404A50 = 0;
  qword_180404A58 = 0LL;
  dword_180404A60 = -2147418113;
  byte_180404A68 = 0;
  qword_180404A70 = 0LL;
  qword_180404A78 = 0LL;
  qword_180404A80 = 0LL;
  dword_180404A88 = 0;
  byte_180404A8C = 0;
  dword_180404A90 = 0;
  word_180404A94 = 0;
  qword_180404A98 = 0LL;
  qword_180404AA0 = 0LL;
  qword_180404AA8 = 0LL;
  qword_180404AB0 = 0LL;
  qword_180404AB8 = 0LL;
  dword_180404AC0 = 0;
  qword_180404AC8 = 0LL;
  qword_180404AD0 = 0LL;
  qword_180404AD8 = 0LL;
  xmmword_180404AE0 = 0LL;
  qword_180404AF0 = 0LL;
  return result;
}
