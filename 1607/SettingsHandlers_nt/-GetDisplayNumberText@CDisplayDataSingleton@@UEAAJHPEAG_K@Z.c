/*
 * XREFs of ?GetDisplayNumberText@CDisplayDataSingleton@@UEAAJHPEAG_K@Z @ 0x1800BCFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_KPEAH@Z @ 0x1800E1700 (-_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_KPEAH@Z.c)
 */

int __fastcall CDisplayDataSingleton::GetDisplayNumberText(
        SystemSettings::DataModel **this,
        struct IDisplayData *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int *v5; // [rsp+28h] [rbp-10h]

  return SystemSettings::DataModel::_GetDisplayNumberText(this[31], a2, (int)a3, a4, 0LL, v5);
}
