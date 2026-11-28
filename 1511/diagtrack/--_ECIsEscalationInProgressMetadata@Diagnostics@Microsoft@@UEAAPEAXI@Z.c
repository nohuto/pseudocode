/*
 * XREFs of ??_ECIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800839C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::CIsEscalationInProgressMetadata *__fastcall Microsoft::Diagnostics::CIsEscalationInProgressMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CIsEscalationInProgressMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
