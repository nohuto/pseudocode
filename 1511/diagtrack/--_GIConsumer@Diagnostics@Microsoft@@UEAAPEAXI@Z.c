/*
 * XREFs of ??_GIConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DB2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::IConsumer *__fastcall Microsoft::Diagnostics::IConsumer::`scalar deleting destructor'(
        Microsoft::Diagnostics::IConsumer *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
