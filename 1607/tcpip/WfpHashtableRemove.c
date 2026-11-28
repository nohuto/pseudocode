/*
 * XREFs of WfpHashtableRemove @ 0x1C0157B9C
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C0082F88 (WfpAleReleaseCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 *     IPSecDeleteFromHashTable @ 0x1C020B400 (IPSecDeleteFromHashTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C020D264 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020D45C (IPsecDeleteFwdStateEntry.c)
 *     IdpDeleteStateEntry @ 0x1C0215D04 (IdpDeleteStateEntry.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 *     IdpQosDeleteFlow @ 0x1C0216560 (IdpQosDeleteFlow.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableRemove(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  return RtlRemoveEntryHashTable(a1, a2, 0LL);
}
