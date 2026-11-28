/*
 * XREFs of EQoSpCleanupUrlScratch @ 0x1C01E340C
 * Callers:
 *     EQoSpCleanupScratchTable @ 0x1C01E32EC (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C01E3888 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1C01480F0 (EQoSPolicyFreeCookedUrl.c)
 *     EQoSDissociateQoSProfile @ 0x1C014C59C (EQoSDissociateQoSProfile.c)
 */

void __fastcall EQoSpCleanupUrlScratch(_QWORD *a1)
{
  void *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (void *)a1[3];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x73505145u);
  v3 = (_QWORD *)a1[13];
  if ( v3 )
    EQoSDissociateQoSProfile(v3);
  EQoSPolicyFreeCookedUrl(a1 + 4);
  ExFreePoolWithTag(a1, 0x73505145u);
}
