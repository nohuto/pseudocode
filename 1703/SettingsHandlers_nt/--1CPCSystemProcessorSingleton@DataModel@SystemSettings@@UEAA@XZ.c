/*
 * XREFs of ??1CPCSystemProcessorSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18001946C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PCSystemProcessorSingleton__ @ 0x18004AE00 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PCSystemProcessorSingleton__.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::~CPCSystemProcessorSingleton(HSTRING *this)
{
  WindowsDeleteString(this[23]);
  this[23] = 0LL;
  WindowsDeleteString(this[22]);
  this[22] = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
