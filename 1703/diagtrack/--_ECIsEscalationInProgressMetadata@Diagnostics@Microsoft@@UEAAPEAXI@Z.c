/*
 * XREFs of ??_ECIsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180107350
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
