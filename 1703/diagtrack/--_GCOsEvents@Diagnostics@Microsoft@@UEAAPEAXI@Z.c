/*
 * XREFs of ??_GCOsEvents@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800EB910
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800EB894 (--1COsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

_TP_TIMER **__fastcall Microsoft::Diagnostics::COsEvents::`scalar deleting destructor'(_TP_TIMER **this, char a2)
{
  Microsoft::Diagnostics::COsEvents::~COsEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
