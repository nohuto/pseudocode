/*
 * XREFs of sub_1801419E8 @ 0x1801419E8
 * Callers:
 *     sub_180141990 @ 0x180141990 (sub_180141990.c)
 * Callees:
 *     sub_180141A54 @ 0x180141A54 (sub_180141A54.c)
 */

BOOL __fastcall sub_1801419E8(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = hActCtx;
  if ( hActCtx != (HANDLE)-1LL )
    goto LABEL_5;
  if ( qword_18075FBC0 )
  {
    if ( qword_18075FBC0 == hActCtx )
      return 0;
    sub_180141A54();
    v2 = hActCtx;
    if ( hActCtx != (HANDLE)-1LL )
    {
LABEL_5:
      *a1 = 0LL;
      return ActivateActCtx(v2, a1);
    }
  }
  return 1;
}
