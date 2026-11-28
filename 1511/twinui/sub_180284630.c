/*
 * XREFs of sub_180284630 @ 0x180284630
 * Callers:
 *     sub_18028438C @ 0x18028438C (sub_18028438C.c)
 *     sub_180284570 @ 0x180284570 (sub_180284570.c)
 *     sub_180284674 @ 0x180284674 (sub_180284674.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180284630(__int64 a1)
{
  HWINEVENTHOOK *v1; // rbx
  HWINEVENTHOOK *v2; // rdi
  BOOL result; // eax

  v1 = (HWINEVENTHOOK *)(a1 + 192);
  v2 = (HWINEVENTHOOK *)(a1 + 216);
  while ( v1 != v2 )
  {
    if ( *v1 )
    {
      result = UnhookWinEvent(*v1);
      *v1 = 0LL;
    }
    ++v1;
  }
  return result;
}
