/*
 * XREFs of GetSystemDefaultLangID @ 0x18006F8C0
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FC44 (SetupSystemLocaleHashNode.c)
 */

LANGID __stdcall GetSystemDefaultLangID()
{
  LANGID *v0; // rax

  v0 = (LANGID *)gpSysLocHashN;
  if ( !gpSysLocHashN )
  {
    SetupSystemLocaleHashNode(0);
    v0 = (LANGID *)gpSysLocHashN;
  }
  return *v0;
}
