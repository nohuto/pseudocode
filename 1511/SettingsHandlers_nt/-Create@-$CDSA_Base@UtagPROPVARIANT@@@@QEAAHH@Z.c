/*
 * XREFs of ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z @ 0x1802758E4
 * Callers:
 *     PropVariantToPropVariantDSA @ 0x180275B88 (PropVariantToPropVariantDSA.c)
 * Callees:
 *     DSA_Create @ 0x18021D6D0 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<tagPROPVARIANT>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
