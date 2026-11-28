/*
 * XREFs of EQoSpCleanupUrlScratch @ 0x1C01F448C
 * Callers:
 *     EQoSpCleanupScratchTable @ 0x1C01F436C (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C01F4904 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1C01521AC (EQoSPolicyFreeCookedUrl.c)
 *     EQoSDissociateQoSProfile @ 0x1C0156528 (EQoSDissociateQoSProfile.c)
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
