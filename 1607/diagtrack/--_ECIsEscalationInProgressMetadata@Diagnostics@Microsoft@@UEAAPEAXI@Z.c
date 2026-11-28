/*
 * XREFs of ??_ECIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B40B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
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
