/*
 * XREFs of ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180124D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012475C (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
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
