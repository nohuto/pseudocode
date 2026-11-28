/*
 * XREFs of ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x180014104
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_Datalayer__ @ 0x180002620 (SystemSettings--DataModel--_dynamic_initializer_for__g_Datalayer__.c)
 * Callees:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x1800141D0 (--0CDataLayerBase@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CDataLayer::CDataLayer(SystemSettings::DataModel::CDataLayer *this)
{
  void *result; // rax

  CDataLayerBase::CDataLayerBase(this);
  dword_180409CA8 = 0;
  qword_180409CB0 = 0LL;
  word_180409CC8 = 0;
  qword_180409CA0 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  byte_180409CCA = 0;
  InitializeCriticalSectionEx(&stru_180409CD0, 0, 0);
  dword_180409CF8 = 0;
  InitializeCriticalSectionEx(&stru_180409D00, 0, 0);
  qword_180409D28 = 0LL;
  qword_180409D38 = 0LL;
  result = &SystemSettings::DataModel::g_Datalayer;
  qword_180409CC0 = (__int64)&qword_180409CB8;
  qword_180409CB8 = (__int64)&qword_180409CB8;
  SystemSettings::DataModel::g_Datalayer = &SystemSettings::DataModel::CDataLayer::`vftable'{for `CDataLayerBase'};
  qword_180409CA0 = (__int64)&SystemSettings::DataModel::CDataLayer::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned int>'};
  byte_180409D30 = 0;
  dword_180409D40 = -2147418113;
  return result;
}
