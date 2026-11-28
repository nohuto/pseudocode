/*
 * XREFs of sub_18005D358 @ 0x18005D358
 * Callers:
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 */

double __fastcall sub_18005D358(double *a1)
{
  if ( (unsigned int)sub_18005E6E0() )
    return a1[1];
  else
    return *a1;
}
