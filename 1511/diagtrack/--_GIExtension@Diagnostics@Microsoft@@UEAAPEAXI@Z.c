/*
 * XREFs of ??_GIExtension@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B9680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::IExtension *__fastcall Microsoft::Diagnostics::IExtension::`scalar deleting destructor'(
        Microsoft::Diagnostics::IExtension *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IExtension::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
