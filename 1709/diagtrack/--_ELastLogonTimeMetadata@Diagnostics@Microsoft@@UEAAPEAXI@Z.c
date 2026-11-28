/*
 * XREFs of ??_ELastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B8830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0D4C (--1EventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::LastLogonTimeMetadata *__fastcall Microsoft::Diagnostics::LastLogonTimeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::LastLogonTimeMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::EventBasedMetadata::~EventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
