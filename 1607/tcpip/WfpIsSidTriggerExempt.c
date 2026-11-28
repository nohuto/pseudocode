/*
 * XREFs of WfpIsSidTriggerExempt @ 0x1C014B65C
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C001CC44 (WfpLookupSidTableAndUpdateCount.c)
 * Callees:
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

char __fastcall WfpIsSidTriggerExempt(unsigned int *a1)
{
  unsigned int v1; // esi
  wchar_t **v2; // rbx
  int v4; // edi
  unsigned int v5; // edx

  v1 = *a1;
  v2 = &sidTriggerExemptEntries;
  v4 = 0;
  while ( 1 )
  {
    v5 = *((_DWORD *)v2 + 2);
    if ( v1 >= v5 && !memcmp((const void *)(*((_QWORD *)a1 + 1) + v1 - v5), *v2, v5) )
      break;
    ++v4;
    v2 += 2;
    if ( v4 )
      return 0;
  }
  return 1;
}
