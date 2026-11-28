/*
 * XREFs of ??_GCLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B5390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F5C4 (--1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CLastUnlockTimeMetadata *__fastcall Microsoft::Diagnostics::CLastUnlockTimeMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::CLastUnlockTimeMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
