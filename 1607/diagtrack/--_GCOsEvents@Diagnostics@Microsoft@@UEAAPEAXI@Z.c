/*
 * XREFs of ??_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18009B840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009B7C8 (--1COsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

_TP_TIMER **__fastcall Microsoft::Diagnostics::COsEvents::`scalar deleting destructor'(_TP_TIMER **this, char a2)
{
  Microsoft::Diagnostics::COsEvents::~COsEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
