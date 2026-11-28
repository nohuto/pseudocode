/*
 * XREFs of ??_ECIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180083A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083A74 (--1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata *__fastcall Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
