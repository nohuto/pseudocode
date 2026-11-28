/*
 * XREFs of GetSystemDefaultLCID @ 0x18001C2C0
 * Callers:
 *     GetUserDefaultLCID @ 0x18003FC40 (GetUserDefaultLCID.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18001C2F0 (SetupSystemLocaleHashNode.c)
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
