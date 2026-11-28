/*
 * XREFs of ?GetNamedValue@CRadioAirplaneMode@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180198A70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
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
