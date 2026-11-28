/*
 * XREFs of ??$SafeRelease@VCBriefcase@@@@YAXPEAPEAVCBriefcase@@@Z @ 0x1803DC7CC
 * Callers:
 *     ??_GCBriefcasePropertyStore@@AEAAPEAXI@Z @ 0x1803DCCE8 (--_GCBriefcasePropertyStore@@AEAAPEAXI@Z.c)
 *     ?Release@CBriefcasePropertyStoreFactory@@UEAAKXZ @ 0x1803DE1A0 (-Release@CBriefcasePropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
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
