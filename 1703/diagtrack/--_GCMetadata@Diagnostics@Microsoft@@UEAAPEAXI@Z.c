/*
 * XREFs of ??_GCMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DE860
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CMetadata *__fastcall Microsoft::Diagnostics::CMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::CMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
