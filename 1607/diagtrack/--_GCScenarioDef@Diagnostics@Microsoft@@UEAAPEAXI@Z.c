/*
 * XREFs of ??_GCScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D22C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D2124 (--1CScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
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
