/*
 * XREFs of WfpAlepLookupPeerInformation @ 0x1C007A17C
 * Callers:
 *     WfpAleAcquirePeerInformation @ 0x1C007A044 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C014F8A0 (WfpAleInsertPeerInformation.c)
 *     WfpAleLookupPeerInformation @ 0x1C014FB88 (WfpAleLookupPeerInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableFind @ 0x1C0083678 (WfpHashtableFind.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 */

__int64 __fastcall WfpAlepLookupPeerInformation(
        _LIST_ENTRY *a1,
        __int16 a2,
        const void *a3,
        __int16 a4,
        _QWORD *a5,
        const void ***a6)
{
  __int64 v10; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v12; // rcx
  const void **p_Signature; // rbx
  size_t v14; // r8
  __int64 v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0LL;
  if ( (unsigned int)EvaluateCurrentState(&g_Feature_158569786_62456540_FeatureDescriptorDetails) )
    *a6 = 0LL;
  for ( i = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)WfpHashtableFind(&gAleMasterHashTable, *a5, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Signature = (const void **)&i[-4].Signature;
    if ( i[-2].Linkage.Flink == a1 && *((_WORD *)p_Signature + 20) == a2 && *((_WORD *)p_Signature + 28) == a4 )
    {
      v14 = 4LL;
      if ( a2 == 23 )
        v14 = 16LL;
      if ( !memcmp(a3, p_Signature[6], v14) )
      {
        *a6 = p_Signature;
        return v10;
      }
    }
  }
  v15 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAlepLookupPeerInformation", -1073741275);
  v10 = v15;
  if ( v15 )
    WfpReportError(v15, "WfpAlepLookupPeerInformation");
  return v10;
}
