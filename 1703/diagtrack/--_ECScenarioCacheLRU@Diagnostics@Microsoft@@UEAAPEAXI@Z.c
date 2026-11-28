/*
 * XREFs of ??_ECScenarioCacheLRU@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180122630
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012247C (--1CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::`vector deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::CScenarioCacheLRU::~CScenarioCacheLRU(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
