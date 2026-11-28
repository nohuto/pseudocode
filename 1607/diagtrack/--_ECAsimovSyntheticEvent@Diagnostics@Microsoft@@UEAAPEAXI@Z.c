/*
 * XREFs of ??_ECAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18001AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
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
