/*
 * XREFs of ??_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800D0C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D0A60 (--1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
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
