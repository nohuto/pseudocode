/*
 * XREFs of ??_ECAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B27D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B2668 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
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
