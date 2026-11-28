/*
 * XREFs of ??_ECScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DEB50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DEAA4 (--1CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CScenarioDefCacheWrapper *__fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vector deleting destructor'(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this,
        char a2)
{
  Microsoft::Diagnostics::CScenarioDefCacheWrapper::~CScenarioDefCacheWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
