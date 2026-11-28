/*
 * XREFs of ??0CMbnEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x18001157C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MbnEventListener__ @ 0x180001EC0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MbnEventListener__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CMbnEventListener::CMbnEventListener(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  void *result; // rax

  dword_1803B8168 = 0;
  qword_1803B8170 = 0LL;
  word_1803B8188 = 0;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_1803B818A = 0;
  InitializeCriticalSectionEx(&stru_1803B8190, 0, 0);
  dword_1803B81B8 = 0;
  InitializeCriticalSectionEx(&stru_1803B81C0, 0, 0);
  qword_1803B81E8 = 0LL;
  qword_1803B81F8 = 0LL;
  qword_1803B8218 = 0LL;
  qword_1803B8220 = 0LL;
  qword_1803B8180 = (__int64)&qword_1803B8178;
  qword_1803B8178 = (__int64)&qword_1803B8178;
  SystemSettings::DataModel::g_MbnEventListener = &SystemSettings::DataModel::CMbnEventListener::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnEventData>'};
  qword_1803B8208 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnInterfaceEvents'};
  qword_1803B8210 = (__int64)&SystemSettings::DataModel::CMbnEventListener::`vftable'{for `IMbnRegistrationEvents'};
  result = &SystemSettings::DataModel::g_MbnEventListener;
  byte_1803B81F0 = 0;
  dword_1803B8200 = -2147418113;
  return result;
}
