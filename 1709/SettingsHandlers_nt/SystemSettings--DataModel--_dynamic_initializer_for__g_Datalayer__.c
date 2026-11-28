/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_Datalayer__ @ 0x180002A20
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x18000C6B8 (--0CDataLayer@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_Datalayer__(
        SystemSettings::DataModel::CDataLayer *a1)
{
  SystemSettings::DataModel::CDataLayer::CDataLayer(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_Datalayer__);
}
