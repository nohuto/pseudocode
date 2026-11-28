/*
 * XREFs of ??_ECAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180008CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CAsimovSyntheticEvent *__fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::`vector deleting destructor'(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this,
        char a2)
{
  Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
