/*
 * XREFs of ??_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180006DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006E28 (--1COsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::COsEvents *__fastcall Microsoft::Diagnostics::COsEvents::`scalar deleting destructor'(
        Microsoft::Diagnostics::COsEvents *this,
        char a2)
{
  Microsoft::Diagnostics::COsEvents::~COsEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
