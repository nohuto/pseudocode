/*
 * XREFs of ??_GCETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FD3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FCDF4 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CETWConsumer *__fastcall Microsoft::Diagnostics::CETWConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::CETWConsumer *this,
        char a2)
{
  Microsoft::Diagnostics::CETWConsumer::~CETWConsumer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
