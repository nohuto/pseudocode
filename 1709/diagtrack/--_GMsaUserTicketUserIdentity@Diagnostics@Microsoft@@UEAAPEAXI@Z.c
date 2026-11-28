/*
 * XREFs of ??_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180183F20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x180182F58 (--1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::MsaUserTicketUserIdentity *__fastcall Microsoft::Diagnostics::MsaUserTicketUserIdentity::`scalar deleting destructor'(
        Microsoft::Diagnostics::MsaUserTicketUserIdentity *this,
        char a2)
{
  Microsoft::Diagnostics::WebAccountUserIdentity::~WebAccountUserIdentity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
