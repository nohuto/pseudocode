/*
 * XREFs of ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x180077EB0
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180029B8C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180077B88 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<FSIconOverlay>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(560, a2);
  *a1 = v3;
  return v3 != 0LL;
}
