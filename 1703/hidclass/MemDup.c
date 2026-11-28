/*
 * XREFs of MemDup @ 0x1C0006740
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C0026540 (HidpQueryIdForClientPdo.c)
 *     CopyDeviceRelations @ 0x1C0027B5C (CopyDeviceRelations.c)
 * Callees:
 *     memmove @ 0x1C0008B40 (memmove.c)
 *     memset @ 0x1C0008E80 (memset.c)
 */

PVOID __fastcall MemDup(__int64 a1, const void *a2, unsigned int a3)
{
  PVOID result; // rax
  void *v6; // rbx

  result = ExAllocatePoolWithTag(PagedPool, a3, 0x43646948u);
  v6 = result;
  if ( result )
  {
    memset(result, 0, a3);
    memmove(v6, a2, a3);
    return v6;
  }
  return result;
}
