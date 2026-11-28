/*
 * XREFs of ??_ELastBootTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B7AA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::LastBootTimeMetadata *__fastcall Microsoft::Diagnostics::LastBootTimeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::LastBootTimeMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
