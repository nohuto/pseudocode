/*
 * XREFs of ??_ECTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801070F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *__fastcall Microsoft::Diagnostics::CTimeSinceOSInstallMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CTimeSinceOSInstallMetadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::CMetadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
