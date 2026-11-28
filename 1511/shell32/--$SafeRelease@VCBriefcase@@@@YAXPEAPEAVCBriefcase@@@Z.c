/*
 * XREFs of ??$SafeRelease@VCBriefcase@@@@YAXPEAPEAVCBriefcase@@@Z @ 0x1802F75AC
 * Callers:
 *     ??_GCBriefcasePropertyStore@@AEAAPEAXI@Z @ 0x1802F7BE8 (--_GCBriefcasePropertyStore@@AEAAPEAXI@Z.c)
 *     ?Release@CBriefcasePropertyStoreFactory@@UEAAKXZ @ 0x1802F9560 (-Release@CBriefcasePropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x180096810 (-Release@CFSFolder@@UEAAKXZ.c)
 */

CFSFolder *__fastcall SafeRelease<CBriefcase>(CFSFolder **a1)
{
  CFSFolder *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CFSFolder *)CFSFolder::Release(result);
  return result;
}
