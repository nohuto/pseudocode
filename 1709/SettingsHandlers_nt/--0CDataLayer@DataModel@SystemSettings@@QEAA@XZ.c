/*
 * XREFs of ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x18000C6B8
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_Datalayer__ @ 0x180002A20 (SystemSettings--DataModel--_dynamic_initializer_for__g_Datalayer__.c)
 * Callees:
 *     ??0CDataLayerBase@@QEAA@XZ @ 0x18000A7A0 (--0CDataLayerBase@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::DataModel::CDataLayer::CDataLayer(SystemSettings::DataModel::CDataLayer *this)
{
  void *result; // rax

  CDataLayerBase::CDataLayerBase(this);
  dword_1803BCA58 = 0;
  qword_1803BCA60 = 0LL;
  word_1803BCA78 = 0;
  qword_1803BCA50 = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned int>::`vftable';
  byte_1803BCA7A = 0;
  InitializeCriticalSectionEx(&stru_1803BCA80, 0, 0);
  dword_1803BCAA8 = 0;
  InitializeCriticalSectionEx(&stru_1803BCAB0, 0, 0);
  qword_1803BCAD8 = 0LL;
  qword_1803BCAE8 = 0LL;
  result = &SystemSettings::DataModel::g_Datalayer;
  qword_1803BCA70 = (__int64)&qword_1803BCA68;
  qword_1803BCA68 = (__int64)&qword_1803BCA68;
  SystemSettings::DataModel::g_Datalayer = &SystemSettings::DataModel::CDataLayer::`vftable'{for `CDataLayerBase'};
  qword_1803BCA50 = (__int64)&SystemSettings::DataModel::CDataLayer::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned int>'};
  byte_1803BCAE0 = 0;
  dword_1803BCAF0 = -2147418113;
  return result;
}
