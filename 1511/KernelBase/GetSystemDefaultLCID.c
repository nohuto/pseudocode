/*
 * XREFs of GetSystemDefaultLCID @ 0x18005FD00
 * Callers:
 *     GetUserDefaultLCID @ 0x18000F2E0 (GetUserDefaultLCID.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetSystemDefaultLCID()
{
  LCID *v0; // rax

  v0 = (LCID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    v0 = (LCID *)gpSysLocHashN;
  }
  return *v0;
}
