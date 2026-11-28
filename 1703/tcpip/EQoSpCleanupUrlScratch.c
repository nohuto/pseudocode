/*
 * XREFs of EQoSpCleanupUrlScratch @ 0x1C0209C50
 * Callers:
 *     EQoSpCleanupScratchTable @ 0x1C0209B2C (EQoSpCleanupScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C020A0DC (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     EQoSPolicyFreeCookedUrl @ 0x1C0152864 (EQoSPolicyFreeCookedUrl.c)
 *     EQoSDissociateQoSProfile @ 0x1C0158C84 (EQoSDissociateQoSProfile.c)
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
  EQoSPolicyFreeCookedUrl((__int64)(a1 + 4));
  ExFreePoolWithTag(a1, 0x73505145u);
}
