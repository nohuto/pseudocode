/*
 * XREFs of ??_GCLastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180108130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE0E4 (--1CEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void **__fastcall Microsoft::Diagnostics::CLastUnlockTimeMetadata::`scalar deleting destructor'(void **this, char a2)
{
  Microsoft::Diagnostics::CEventBasedMetadata::~CEventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
