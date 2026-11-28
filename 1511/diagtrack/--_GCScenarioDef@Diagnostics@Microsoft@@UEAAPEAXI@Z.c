/*
 * XREFs of ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18005C260
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCScenarioDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18005C220 (-_Destroy@-$_Ref_count_obj@VCScenarioDef@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005C2A0 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioDef *__fastcall Microsoft::Diagnostics::CScenarioDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CScenarioDef *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioDef::~CScenarioDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
