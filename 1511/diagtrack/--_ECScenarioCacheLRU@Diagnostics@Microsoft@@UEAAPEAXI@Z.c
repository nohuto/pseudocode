/*
 * XREFs of ??_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180002300
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x180002338 (--1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioCacheLRU *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::`vector deleting destructor'(
        Microsoft::Diagnostics::CScenarioCacheLRU *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioCacheLRU::~CScenarioCacheLRU(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
