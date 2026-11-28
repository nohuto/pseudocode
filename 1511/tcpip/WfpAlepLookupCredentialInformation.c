/*
 * XREFs of WfpAlepLookupCredentialInformation @ 0x1C0057E34
 * Callers:
 *     WfpAleInsertCredentialInformation @ 0x1C005486C (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpHashtableFind @ 0x1C0057F5C (WfpHashtableFind.c)
 */

__int64 __fastcall WfpAlepLookupCredentialInformation(
        void *Source1,
        SIZE_T Length,
        void *a3,
        SIZE_T a4,
        void *Source1a,
        SIZE_T Lengtha,
        _QWORD *a7,
        const void ***a8)
{
  __int64 v11; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  const void **p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0LL;
  for ( i = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)WfpHashtableFind(&gAleMasterHashTable, *a7, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Blink = (const void **)&i[-3].Linkage.Blink;
    if ( Length == LOWORD(i[-3].Signature)
      && Length == RtlCompareMemory(Source1, p_Blink[2], Length)
      && a4 == *((unsigned __int16 *)p_Blink + 12)
      && a4 == RtlCompareMemory(a3, p_Blink[4], a4)
      && Lengtha == *((unsigned __int16 *)p_Blink + 20)
      && Lengtha == RtlCompareMemory(Source1a, p_Blink[6], Lengtha) )
    {
      *a8 = p_Blink;
      return v11;
    }
  }
  v15 = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepLookupCredentialInformation", -1073741275);
  v11 = v15;
  if ( v15 )
    WfpReportError(v15, (int)"WfpAlepLookupCredentialInformation");
  return v11;
}
