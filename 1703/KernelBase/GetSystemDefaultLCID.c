/*
 * XREFs of GetSystemDefaultLCID @ 0x1800113E0
 * Callers:
 *     GetUserDefaultLCID @ 0x180056190 (GetUserDefaultLCID.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x1800106A8 (SetupSystemLocaleHashNode.c)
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
