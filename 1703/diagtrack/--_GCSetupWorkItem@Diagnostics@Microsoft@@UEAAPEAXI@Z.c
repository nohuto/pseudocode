/*
 * XREFs of ??_GCSetupWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18011B220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x18011B0FC (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSetupWorkItem *__fastcall Microsoft::Diagnostics::CSetupWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSetupWorkItem *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Diagnostics::CWorkItem::~CWorkItem(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
