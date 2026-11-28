/*
 * XREFs of ??_ECProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008FBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F5F8 (--1CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CProcessStateEventBasedMetadata *__fastcall Microsoft::Diagnostics::CProcessStateEventBasedMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::CProcessStateEventBasedMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::CProcessStateEventBasedMetadata::~CProcessStateEventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
