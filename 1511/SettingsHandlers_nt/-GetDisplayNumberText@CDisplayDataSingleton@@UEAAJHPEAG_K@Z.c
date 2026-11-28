/*
 * XREFs of ?GetDisplayNumberText@CDisplayDataSingleton@@UEAAJHPEAG_K@Z @ 0x1800BFF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDisplayDataSingleton::GetDisplayNumberText(
        SystemSettings::DataModel **this,
        struct IDisplayData *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  return SystemSettings::DataModel::_GetDisplayNumberText(this[31], a2, (int)a3, a4, a5);
}
