/*
 * XREFs of ??_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180083560
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083594 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CAppIdMetadata *__fastcall Microsoft::Diagnostics::CAppIdMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CAppIdMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::CAppIdMetadata::~CAppIdMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
