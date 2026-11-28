/*
 * XREFs of GetSystemDefaultLCID @ 0x18006F590
 * Callers:
 *     GetUserDefaultLCID @ 0x18005D0A0 (GetUserDefaultLCID.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 */

LCID __stdcall GetSystemDefaultLCID()
{
  LCID *v0; // rax

  v0 = (LCID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0LL);
    v0 = (LCID *)gpSysLocHashN;
  }
  return *v0;
}
