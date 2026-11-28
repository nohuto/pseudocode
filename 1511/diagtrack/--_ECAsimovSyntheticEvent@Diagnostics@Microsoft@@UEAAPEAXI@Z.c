/*
 * XREFs of ??_ECAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180084160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::`vector deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
