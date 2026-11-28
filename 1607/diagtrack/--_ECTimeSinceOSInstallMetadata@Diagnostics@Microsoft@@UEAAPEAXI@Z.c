/*
 * XREFs of ??_ECTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B4650
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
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
