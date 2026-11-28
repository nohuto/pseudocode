/*
 * XREFs of ??_GITrigger@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FFD60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1ITrigger@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007CC70 (--1ITrigger@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ITrigger *__fastcall Microsoft::Diagnostics::ITrigger::`scalar deleting destructor'(
        Microsoft::Diagnostics::ITrigger *this,
        char a2)
{
  Microsoft::Diagnostics::ITrigger::~ITrigger(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
