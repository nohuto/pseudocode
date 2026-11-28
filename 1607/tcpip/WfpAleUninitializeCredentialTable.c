/*
 * XREFs of WfpAleUninitializeCredentialTable @ 0x1C01502E8
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     <none>
 */

__int64 WfpAleUninitializeCredentialTable()
{
  return PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
}
