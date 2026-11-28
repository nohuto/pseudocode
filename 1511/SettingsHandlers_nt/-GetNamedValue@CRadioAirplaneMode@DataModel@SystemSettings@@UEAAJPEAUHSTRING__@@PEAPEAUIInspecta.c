/*
 * XREFs of ?GetNamedValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A1900
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioAirplaneMode::GetNamedValue(
        SystemSettings::DataModel::CRadioAirplaneMode *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // r8
  char v8; // cl

  *a3 = 0LL;
  v6 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionNextValue", (const unsigned __int16 *)a3) )
  {
    v8 = (*(unsigned __int8 (__fastcall **)(SystemSettings::DataModel::CRadioAirplaneMode *))(*(_QWORD *)this + 256LL))(this) == 0;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"QuickActionIsActive", v7) )
  {
    v8 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CRadioAirplaneMode *))(*(_QWORD *)this + 256LL))(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v8, a3);
  }
  return v6;
}
